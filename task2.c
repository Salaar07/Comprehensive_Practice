#include <stdio.h>

int countDigits(int n){
   int c=0;
    while(n != 0){
        n /= 10;
        c++;
	}
    return c;
}
int main(void)
{
	int n;
	int i;

	printf("N:");
	scanf("%d", &n);
    printf("Digits: %d", countDigits(n));
	return 0;
}
