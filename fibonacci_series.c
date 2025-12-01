#include<stdio.h>
void fib(int n){
    int a[1000];
    a[0]=0;
    a[1]=1;
    printf("fibonacci series = %d %d ",a[0],a[1]);
    for(int i=2;i<n;i++){
        a[i]=a[i-1]+a[i-2];
        printf("%d ",a[i]);
    }
    printf("\n");
}
int main(){
    int num;
    printf("enter the number of terms: ");
    scanf("%d",&num);
    fib(num);
    return 0;
}