#include<stdio.h>
int main(){
    int n1,n2,result;
    char op;

    printf("Enter Your number1:-");
    scanf("%d",&n1);

    printf("Enter Your number2:-");
    scanf("%d",&n2);

    printf("Enter Your operator:-");
    scanf(" %c",&op);

    switch (op)
    {
    case '+':
   result=n1+n2;
        printf("sum=%d",result);
        break;

    case '-':
       result=n1-n2;
        printf("subtraction=%d",result);
        break;

    case '*':
       result=n1*n2;
        printf("multiplication=%d",result);
        break;

    case '/':
       result=n1/n2;
        printf("division=%d",result);
        break;
    case '%' :
       result=n1%n2;
        printf("remainder=%d",result);
        break;
    
    default:
        printf("Invalid");
        
    }
return 0;

}