#include <stdio.h>

int factorialRecursive(int *n) {
    if (*n == 0 || *n == 1)
        return 1;

    int value = *n;   
    (*n)--;           

    return value * factorialRecursive(n);
}

int main() {
    int num;
    int *ptr = &num;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    int original = num;              
    int fact = factorialRecursive(ptr);

    printf("Factorial of %d = %d\n", original, fact);

    return 0;
}

