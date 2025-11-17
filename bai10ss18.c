#include <stdio.h>

void delArr(int *a, int pos, int *n){
	for(int i = pos; i < *n - 1; i++){
		*(a + i) = *(a  + i + 1);
		
	}
	(*n)--;
}

void prinArr(int *a, int n){
	for(int i = 0; i < n; i++){
		printf("%d ", *(a + i));
	}
}

int main(){
	int arr[6] = {1, 2, 3, 4, 5, 6};
	int n = 6;
	int pos = 3;
	prinArr(arr, n);
	
	delArr(arr, pos, &n);
	printf("\nmang sau khi xoa \n");
	prinArr(arr, n);
	return 0;
}
