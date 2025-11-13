#include <stdio.h>
#include <string.h>
int main(){
	char fruits[4][20]={"apple","banana","orange","mango"};
	for(int i=0;i<4;i++){
		printf("the fruit:%s have: %d word \n",fruits[i],strlen(fruits[i]));
	}
	strcpy(fruits[0],"strawberry");
	for(int i=0;i<4;i++){
		printf("the fruit:%s have: %d word \n",fruits[i],strlen(fruits[i]));
	}

	

	
	
	
	
	
	
	
	
	return 0;
}
