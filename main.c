#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    /* TODO */
     if (n < 0) {
        printf("NG\n");
    } 
    else 
    {
        int sum = 0;
        for (int i = 1; i <= n; i+=2)
         {
            sum += i;
         }
        }
    return 0;
}
