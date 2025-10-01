#include<stdio.h>
int main(){//calculator
    int a,b,c,d;{
    printf("enter a : ");
    scanf("%d",&a);
    printf("enter b : ");
    scanf("%d",&b);
    printf("enter c : ");
    scanf("%d",&c);
    printf("enter d : ");
    scanf("%d",&d);}
    int op;
    //for any operation select only right side value
    printf("enter op : ");
    scanf("%d",&op);
    if(op>=0 && op<=1)
      printf("%d\n", a*b*c*d);
    else if(op>=1 && op<=2)
      printf("%d\n", a*b/c-d);
    else if(op>=2 && op<=3)
      printf("%d", a+b+c+d);
    else if(op>=3 && op<=4)
      printf("%d\n",a-b-c-d);
    else if(op>=4 && op<=5)
      printf("%d\n",a+b-c+d);
    else if(op>=5 && op<=6)
      printf("%d\n",a*b+c-d);
    else if(op>=6 && op<=7)
      printf("%d\n",(a+b+c+d)/4 );
    else if(op>=7 && op<=8)  
      printf("%d\n",(a*b*c)%d);
    else printf("wrong op");
    return 0;
}