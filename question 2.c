#include<stdio.h>
int main(){
	int n[10];
	int i,search,count;
	for(i=0;i<=9;i++){
		printf("Enter Number %d : ",i+1);
		scanf("%d",&n[i]);
	}
	printf("Enter the number you want to search: ");
	scanf("%d",&search);
	
	for(i=0;i<=9;i++){
		if(n[i] == search)
		count++ ;
	}
	
	if(count >0 ){
		printf("The number %d occured %d times ",search,count);
	}
	else
	printf("The number not found");
	return 0;
	
	
}
