#include <stdio.h>

int main(){
	
	int num1, num2, oper, count=0, sub=0, mult=0;
	printf("Enter two numbers:\n ");
	scanf("%d %d", &num1, &num2);
	
	
	printf("1. Multiply\n");
	printf("2. Divide\n");
	printf("Enter your choice:\n");
	scanf("%d", &oper);
	
	if(oper == 1){
		while(count<num2){
			mult = mult + num1;
			count = count + 1;
		}
		printf("The product of the number is %d", mult);
	}else if(oper == 2){
		if(num2 == 0){
			printf("Runtime Error\n");
		}
		sub = num1;
		while(sub>= num2){
			sub = sub-num2;
			count = count + 1;
		}
		printf("The division of the numbers is %d", count);
		
	}else{
		printf("Invalid Choice\n");
	}
	return 0;
	
}