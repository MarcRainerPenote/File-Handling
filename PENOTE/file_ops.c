#include <stdio.h>
#include <string.h>
#include "function.h"

void showData(){
    FILE *fp;
    char name[50];

    fp = fopen("student_info.txt", "r");

    if(fp == NULL){
        printf("No student information found.\n");
        return;
    }
    printf("Student Information:\n");

    while(fscanf(fp, "%s", name) != EOF)
    {
       printf("%s",name); 
    }
    fclose(fp);
}
void inputData(){
    FILE *fp;
    char name[50];
    char choice;
    fp = fopen("student_info.txt", "a");
    if(fp == NULL)
    {
        printf("Error opening file.\n");
        return;
    }
   do
   {
     printf("Enter student name: ");
     scanf("%s", name);

     fprintf(fp, "%s\n", name);

     printf("do you want to add more? (Y/N)");
     scanf(" %c", &choice);
} while (choice == 'Y' || choice == 'y');
  fclose(fp);
  printf("Saved Student Info.\n");
}
void editData(){
   FILE *fp, *temp;
   char name[50], newName[50];
   int found = 0;
    fp = fopen("student_info.txt", "r");
    temp = fopen("temp.txt", "w");
    if(fp == NULL){
        printf("No student information found.\n");
        return;
    }
    printf("Enter the name of the student to edit: ");
    scanf("%s", name);

    while (fscanf(fp, "%s", newName) != EOF) {
        if (strcmp(name, newName) == 0) {
            printf("Enter the new name: ");
            scanf("%s", newName);
            fprintf(temp, "%s\n", newName);
            found = 1;
        } else {
            fprintf(temp, "%s\n", newName);
        
        }
    }
    if (!found) {
        printf("Student not found.\n");
    } 
    fclose(fp);
    fclose(temp); 
    remove("student_info.txt");
    rename("temp.txt", "student_info.txt");

    if (found) {
        printf("Student information updated successfully.\n");
    }
}
    
    void deleteData(){
    FILE *fp, *temp;
    char name[50], target[50];
    int found = 0;

    fp = fopen("student_info.txt", "r");
    temp = fopen("temp.txt", "w");

    if (fp == NULL || temp == NULL) {
        printf("No student information found.\n");
        return;
    }
        printf("Enter the name of the student to delete: ");
        scanf("%s", target);

      while (fscanf(fp, "%s", name) != EOF) {
        if (strcmp(name, target) == 0) {
        } else {
            fprintf(temp, "%s\n", name);
        }
    }
    fclose(fp);
    fclose(temp);

    remove("student_info.txt");
    rename("temp.txt", "student_info.txt");
    
    if (found) {
        printf("Student information deleted successfully.\n");
    } else {
        printf("Student not found.\n");
    }
}
    
    