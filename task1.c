#include <stdio.h>

int main()
{
    int n,i,fact = 1;
    //input n
    n= 5;
for(i = 1; i <= n; i++ ){
    fact *= i;
    printf("%d ", fact);
}

    return 0;
}
