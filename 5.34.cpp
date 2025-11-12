#include <stdio.h>

long power(long base, int exponent) {
    if (exponent == 1)
        return base;
    else
        return base * power(base, exponent - 1);
}

int main() {
    long base;
    int exp;
    printf("Enter base and exponent: ");
    scanf("%ld %d", &base, &exp);
    printf("%ld ^ %d = %ld\n", base, exp, power(base, exp));
    return 0;
}