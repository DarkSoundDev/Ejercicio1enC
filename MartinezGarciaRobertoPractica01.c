#include <stdio.h>

void printArray(int arr[], int size);

int main(){
	
	int array1[8]={2,3,5,7,11,13,17,19};
	int matrix[5][5];

	printf("array1 es: ");
	printArray(array1, 8);

	for(int i=0; i<5; i++){
		for(int j=0; j<5; j++){
			matrix[i][j]=i*j;
		}
	}
	
	for(int i=0; i<5; i++){
		printf("\nmatrix[%d] es: ", i);
		printArray(matrix[i], 5);
	}

	return 0;
}

void printArray(int arr[], int size){
	
	for(int i=0; i<size; i++){
		if(i == size-1){
			printf("%d", arr[i]);
		}else{
		printf("%d, ", arr[i]);}
	}

}
