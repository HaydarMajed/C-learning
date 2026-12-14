#include <stdio.h>

int main() {
    int n, i;

    printf("Enter an integer number: ");
    scanf("%d", &n);

    for (i = n; i <= 1000; i++) {
        if (i % 4 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}