#include<stdio.h>
int main(){
    int n, b=0, r, binary=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n > 0){
        r = n % 2;
        b = b * 10 + r;
        n = n / 2;
    }
    while(b>0)
    {
        r=b%10;
        binary=binary*10+r;
        b=b/10;
        
    }
    printf("Binary representation: %d", binary);
    return 0;

}