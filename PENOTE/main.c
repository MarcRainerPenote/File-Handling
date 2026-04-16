#include <stdio.h>
#include "function.h"

int main(){
    int option;

    printf("--STUDENT PORTAL--\n");
    printf("1. Show Student Info\n");
    printf("2. Input Student Info\n");
    printf("3. Update Student Info\n");
    printf("4. Delete Student Info\n");
    printf("5. Exit Program\n");
    printf("choose option(1-5): ");
    scanf("%d", &option);

    switch(option){
        case 1:
            showData();
            break;
        case 2:
            inputData();
            break;
        case 3:
            editData();
            break;
        case 4:
            deleteData();
            break;  

    default:
            printf("Invalid option.\n");
    }
        
    return 0;
}