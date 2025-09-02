#include<stdio.h>
int main(){
    int n,r,y;
    printf("enter ");
    scanf("%d",&n);
    int c=0;
    y=n;
    while(n!=0){
        r=n%10;
        c=c*10+r;
        n=n/10;}
        if(c==y){
            printf("pallindo,e")
        }else{
            printf("not");
        

        }

    }
