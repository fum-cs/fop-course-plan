#include <stdio.h>

/* prototype ها: تابع ها پایین تر تعریف شده اند، پس اینجا به کامپایلر معرفی می شوند */
int add(int a, int b);
int square(int x);
void print_line(int n);
int bump(int x);

int main(void)
{
    int result = add(3, 5);
    printf("add(3, 5) = %d\n", result);            /* 8 */

    int p = 4, q = 6;
    printf("add(p, q) = %d\n", add(p, q));         /* 10 */
    printf("add(2 + 1, 7) = %d\n", add(2 + 1, 7)); /* 10 */

    printf("add(square(2), square(3)) = %d\n", add(square(2), square(3))); /* 13 */

    print_line(20);

    int x = 5;
    int y = bump(x);
    printf("x = %d, bump(x) = %d\n", x, y);        /* x = 5, bump(x) = 6 */

    return 0;
}

int add(int a, int b)
{
    int sum = a + b;
    return sum;
}

int square(int x)
{
    return x * x;
}

void print_line(int n)
{
    for (int i = 0; i < n; i++) {
        printf("-");
    }
    printf("\n");
}

int bump(int x)
{
    x = x + 1;
    return x;
}
