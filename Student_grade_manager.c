#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>

void intro()
{
    printf("***STUDENT GRADE MANAGING SYSTEM***\n");
    printf("\n");

    printf("THIS PROGRAM DOES THESE ACTIVITIES: \n");
    printf("1.Add a student with their grades\n2.Display all students and their grades\n");
    printf("3.Calculate average and GPA for each student\n4.Sort students by GPA or name\n");
    printf("5.Save and load data from a file\n");
    printf("\n");
      

    for(int i = 0; i <= 100; i++){
        printf("\rLoading>>>%d%%", i);
        Sleep(30);
    }

    printf("\n");
    printf("\n");


    printf("***PROGRAM STARTED***\n");
    printf("\n");
}

typedef struct{

    char Name[30];
    float grades[5];
    float avg;
    float gpa;

}grademanage;

int main()
{
  intro();

  int n;

  do{
  printf("How many student's grade you want to manage?\n");
  printf("No. of students: ");
  scanf("%d", &n);
  getchar();

  if(n <= 0){
    printf("You can only add natural numbers\n");
    printf("TRY AGAIN!!\n");
  }
   }while(n <= 0); 

   grademanage student[50];

   char subjects[5][10] = {"maths", "eng", "bio", "chem", "phy"};

   for(int k = 0; k < n; k++){
    printf("Enter Student %d Name: ", k);
    fgets(student[k].Name, sizeof(student[k].Name), stdin);
    student[k].Name[strlen(student[k].Name) - 1] = '\0';
    printf("\n"); 
    
    for(int h = 0; h < 5; h++){
        printf("Enter your %s grades: ", subjects[h]);
        scanf("%f", &student[k].grades[h]);
        printf("\n");
      }
      getchar();


    student[k].avg = 0;
    for(int g = 0; g < 5; g++){
        student[k].avg += student[k].grades[g];
    }

    student[k].gpa = student[k].avg / 5;

     if(student[k].gpa >= 90){
        student[k].gpa = 4.0;
     }
else if(student[k].gpa >= 80) {
    student[k].gpa = 3.0;
}
else if(student[k].gpa >= 70) {
    student[k].gpa = 2.0;
}
else if(student[k].gpa >= 60) {
    student[k].gpa = 1.0;
}
else {
    student[k].gpa = 0.0;
}

    printf("Sudent's GPA : %.2f\n",  student[k].gpa);
 }
}
