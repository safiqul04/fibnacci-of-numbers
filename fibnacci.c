#include <stdio.h>

void fibonacci(int n) {
    int a = 0, b = 1, c;

    if(n <= 0) {
        printf("Invalid input");
        return;
    }

    printf("%d %d ", a, b);

    for(int i = 3; i <= n; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
}

int main() {
    int n;

    printf("Enter how many terms: ");
    scanf("%d", &n);

    fibonacci(n);

    return 0;
}
