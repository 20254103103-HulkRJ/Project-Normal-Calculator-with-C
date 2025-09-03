#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int choice;
    double num1, num2, result;

    do {

        printf("        CALCULATOR         \n");

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power (x^y)\n");

        printf("6. Exit\n");
        printf("=====================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter 1st number: ");
                scanf("%lf", &num1);
                printf("Enter 2nd number: ");
                scanf("%lf", &num2);
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;

            case 2:
                printf("Enter 1st number: ");
                scanf("%lf", &num1);
                printf("Enter 2nd number: ");
                scanf("%lf", &num2);
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;

            case 3:
                printf("Enter 1st number: ");
                scanf("%lf", &num1);
                printf("Enter 2nd number: ");
                scanf("%lf", &num2);
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;

            case 4:
               printf("Enter 1st number: ");
                scanf("%lf", &num1);
                printf("Enter 2nd number: ");
                scanf("%lf", &num2);
                if(num2 == 0)
                    printf("Error! Division by zero.\n");
                else {
                    result = num1 / num2;
                    printf("Result = %.2lf\n", result);
                }
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                result = pow(num1, num2);
                printf("Result = %.2lf\n", result);
                break;


            case 6:
                printf("Exiting calculator... Goodbye!\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }



    } while(1);

    return 0;
}
