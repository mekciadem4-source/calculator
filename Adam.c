#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double a, b;

    do {
        printf("\n===== ADVANCED CALCULATOR =====\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Power (a^b)\n");
        printf("6. Square Root (√a)\n");
        printf("7. Modulo (a %% b)\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.4lf\n", a + b);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.4lf\n", a - b);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.4lf\n", a * b);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                if (b != 0)
                    printf("Result = %.4lf\n", a / b);
                else
                    printf("Error: Division by zero!\n");
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.4lf\n", pow(a, b));
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%lf", &a);
                if (a >= 0)
                    printf("Result = %.4lf\n", sqrt(a));
                else
                    printf("Error: Square root of negative number!\n");
                break;

            case 7: {
                int x, y;
                printf("Enter two integers: ");
                scanf("%d %d", &x, &y);
                if (y != 0)
                    printf("Result = %d\n", x % y);
                else
                    printf("Error: Modulo by zero!\n");
                break;
            }

            case 0:
                printf("Exiting calculator...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
