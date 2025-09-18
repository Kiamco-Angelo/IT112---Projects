#include<stdio.h>

int main (){

    char name [40];
    char section [20];
    int num1;
    int num2;
    float division;


    printf("Enter Complete Name: ");
    fgets(name, sizeof(name), stdin);
    printf("Enter Section: ");
    fgets(section, sizeof(section), stdin);

    printf("\nEnter First Number: ");
    scanf("%d", &num1);
    printf("Enter Second Number: ");
    scanf("%d", &num2);

    printf("\n\n//////////////////////////////////////\n\n");

    printf("\nStudent Calculator\n");
    printf("Student Name: %s", name);
    printf("Section: %s", section);

    printf("\nResults: ");
    printf("\n%d + %d = %d\n", num1, num2, num1 + num2);
    printf("%d - %d = %d\n", num1, num2, num1 - num2);
    printf("%d * %d = %d\n", num1, num2, num1 * num2);

    if(num2 != 0) {
        printf("%d / %d = %.2f\n", num1, num2, (float) num1 / num2);
    } 
    
    else {
        printf("%d / %d = (cannot divide by zero)\n");
        
    }

    printf("\n\n//////////////////////////////////////\n\n");



    return 0;
}


