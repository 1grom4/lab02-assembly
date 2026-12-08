#include <stdio.h>

int calculate(int a, int b)
{
    int result = 0;

    if (a > b) {
        result = a - b;
    } else {
        result = a + b;
    }

    for (int i = 0; i < 3; i++) {
        result += i;
    }

    return result;
}

int main(void)
{
    printf("%d\n", calculate(10, 5));
    return 0;
}
