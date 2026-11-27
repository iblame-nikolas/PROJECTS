#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    double P = 1.0;
    double sum = 0.0;
    int count = 0;

    for (int i = 1; i <= n; i++) {
        count += 2;              // i <= n, i++

        sum = sum + i * sin(i) + i;
        count += 5;              // sin, *, +, +, =

        P = P * sum / (i * sqrt(i));
        count += 5;              // sqrt, *, *, /, =
    }

    printf("P = %.7f\n", P);
    printf("Operations: %d\n", count);
    return 0;
}