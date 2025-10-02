#include <stdio.h>

int main(){
	
	int num;
	printf("Enter the num:");
	scanf("%d", &num);
	
	for(int i = num; i>=1;i--){
		printf("%d\n", i);
	}
	return 0;
}
