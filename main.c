#include <stdio.h>

void inputStudents(int *totvacc, int *totunv,
                   int *over19unvcc);

void calPer(int totvacc, int totunv,
                          int over19unvcc,
                          float *vaccedPer,
                          float *unvaccedPer,
                          float *over19unvccPer);

void displayReport(float vaccedPer, float unvaccedPer,
                   float over19unvccPer);

int main() {

    int totvacc = 0, totunv = 0, over19unvcc = 0;
    float vaccedPer, unvaccedPer, over19unvccPer;


    inputStudents(&totvacc, &totunv, &over19unvcc);


    calPer(totvacc, totunv,
                         over19unvcc,
                         &vaccedPer, &unvaccedPer,
                         &over19unvccPer);


    displayReport(vaccedPer, unvaccedPer,
                  over19unvccPer);

    return 0;
}


void inputStudents(int *totvacc, int *totunv,
                   int *over19unvcc) {

    int id, age, status;
    char name[50];

    for (int i = 1; i <= 5; i++) {
        printf("\nEnter Student %d details:\n", i);

        printf("Registration ID: ");
        scanf("%d", &id);

        printf("Name: ");
        scanf("%s", name);

        printf("Age: ");
        scanf("%d", &age);

        printf("Vaccinated? (1 = Yes, 0 = No): ");
        scanf("%d", &status);

        if (status == 1)
            (*totvacc)++;
        else {
            (*totunv)++;
            if (age > 19)
                (*over19unvcc)++;
        }
    }
}


void calPer(int totvacc, int totunv,
                          int over19unvcc,
                          float *vaccedPer,
                          float *unvaccedPer,
                          float *over19unvccPer) {

    int totalStudents = 5;

    *vaccedPer = (totvacc * 100.0) / totalStudents;
    *unvaccedPer = (totunv * 100.0) / totalStudents;
    *over19unvccPer = (over19unvcc * 100.0) / totalStudents;
}


void displayReport(float vaccedPer, float unvaccedPer,
                   float over19unvccPer) {

    printf("\n\n----- COVID-19 Vaccination Report -----\n");
    printf("Percentage of Vaccinated Students    : %.2f%%\n", vaccedPer);
    printf("Percentage of Unvaccinated Students  : %.2f%%\n", unvaccedPer);
    printf("Unvaccinated & Age > 19 Percentage   : %.2f%%\n", over19unvccPer);
    printf("---------------------------------------\n");
}
