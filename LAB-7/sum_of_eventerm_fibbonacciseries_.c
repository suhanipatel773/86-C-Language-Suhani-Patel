#include <stdio.h>

int main() {

    printf("suhani patel\n");
    int n,i;
    int a=0,b=1,c;
    int sum=0;
    printf("enter number of terms in series");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d",a);
        if(a%2==0){
            sum=sum+a;
        }
        c=a+b;
        a=b;
        b=c;
    }
    printf("\n sum of even terms =%d",sum);
    return 0;
}
