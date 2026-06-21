#include <iostream>
int main() {
    printf("Simple calc\n");
    while (true) {
        printf("Enter first number: ");
        int number1 = 0;
        scanf("%d", &number1);
        int *ptr1 = &number1;
        printf("Enter second number: ");
        int number2 = 0;
        scanf("%d", &number2);
        int *ptr2 = &number2;
        if (*ptr1 == 0 or *ptr2 == 0) {
            return 0;
        }
        printf("%d + %d = %d\n", *ptr1, *ptr2, *ptr1 + *ptr2);
        printf("%d - %d = %d\n", *ptr1, *ptr2, *ptr1 - *ptr2);
        printf("%d * %d = %d\n", *ptr1, *ptr2, *ptr1 * *ptr2);
        printf("%d / %d = %d\n", *ptr1, *ptr2, *ptr1 / *ptr2);
        printf("%d %% %d = %d\n", *ptr1, *ptr2, *ptr1 % *ptr2);
    }
}
