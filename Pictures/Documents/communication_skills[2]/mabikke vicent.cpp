#include<stdio.h>
#include<string.h>
int main()
{
	float a1,a2,a3;
	printf("enter first angle \n");
	scanf("5f",&a1);
	printf("enter second angle\n");
	printf("enter third angle\n");
	scanf("%f",&a3);
	if((a1+a2+a3)==180)
{
	printf("triangle is valid");
}
else 
{
	printf("traingle is not valid");
}

}
