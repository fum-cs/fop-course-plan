#include <stdio.h>

int main() {
    int x1 = 0, x2 = 0;
    printf("%d %d %d\n",x1, x2, x1 && x2);

    x1 = 0;    x2 = 1;
    printf("%d %d %d\n",x1, x2, x1 && x2);

    x1 = 1;    x2 = 0;
    printf("%d %d %d\n",x1, x2, x1 && x2);

    x1 = 1;    x2 = 1;
    printf("%d %d %d\n",x1, x2, x1 && x2);

    return 0;
}