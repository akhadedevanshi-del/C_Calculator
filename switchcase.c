#include<stdio.h>
int main()
{
	int a,b,c,choice;
	float div;
	
	printf("1- addition ,2- substraction ,3- multiplication,4-division \n");
	printf("enter your choice \n");
	scanf("%d",&choice);
	
	switch(choice)
	{
		case 1:
			printf("enter the numbers \n");
			scanf("%d %d",&a,&b);
			c=a+b;
			printf("addition = %d",c);
			break;
			
			case 2:
			printf("enter the numbers \n");
			scanf("%d %d",&a,&b);
			c=a-b;
			printf("substraction = %d",c);
			break;
			
			case 3:
			printf("enter the numbers \n");
			scanf("%d %d",&a,&b);
			c=a*b;
			printf("multiplication = %d",c);
			break;
			
			case 4:
			printf("enter the numbers \n");
			scanf("%d %d",&a,&b);
			div=(float)a/b;
			printf("divsion = %.2f",div);
			break;
			
			default:
				printf("invalid choice");
	}
	return 0;
}
