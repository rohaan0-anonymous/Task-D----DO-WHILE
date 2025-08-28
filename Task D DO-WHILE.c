#include <stdio.h>

int main(){
	int num,val=0;
	
	do{
		printf("Enter A Number [-1 to STOP]=");
		scanf("%d", &num);
		
		if(num >0){
			val++;
			}
			}
			
		while(num !=-1);
		printf("Total Positive Number Entered=%d", val);
		
		return 0;
	}

