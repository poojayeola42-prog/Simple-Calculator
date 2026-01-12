#include <stdio.h>

int main()
{
    int choice;
    double num1,num2,result;
    
    do{
        printf("\n=== Simple Calculator ===\n");
        printf("1.Addition\n");
        printf("2.Substraction\n");
        printf("3.Multiplication\n");
        printf("4.Division\n");
        printf("5.Square\n");
        printf("6.Cube\n");
        printf("7.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        
        switch(choice)
        {
            case 1:
            printf("Enter two numbers:");
            scanf("%lf %lf",&num1, &num2);
            result=num1+num2;
            printf("Result:%.2lf\n",result);
            break;
            
            case 2:
            printf("Enter two numbers:");
            scanf("%lf %lf",&num1, &num2);
            result=num1-num2;
            printf("Result:%.2lf\n",result);
            break;
            
            case 3:
            printf("Enter two numbers:");
            scanf("%lf %lf",&num1, &num2);
            result=num1*num2;
            printf("Result:%.2lf\n",result);
            break;
            
            case 4:
            printf("Enter two numbers:");
            scanf("%lf %lf",&num1, &num2);
            if(num2 != 0)
            result=num1/num2;
            else{
                printf("error! division by zero.\n");
                break;
            }
            printf("Result:%.2lf\n",result);
            break;
            
            case 5:
            printf("Enter a number:");
            scanf("%lf",&num1);
            result=num1*num1;
            printf("Square:%.2lf\n",result);
            break;
            
            case 6:
            printf("Enter a number:");
            scanf("%lf",&num1);
            result=num1*num1*num1;
            printf("Cube:%.2lf\n",result);
            break;
            
            case 7:
            printf("Exiting program...\n:");
            break;
            
            default:
            printf("Invalid choice! Please try again.\n");
        }
    }while(choice!=7);
    
    return 0;
}