#include<stdio.h>

//int tambah(int a, int b){
//	int jumlah = a+b;
//	return jumlah;
//}

void merge(int num[], int left, int right){
	
	int mid = (left + right) / 2;
	
	//cari len
	int lenL = mid - left + 1;
	int lenR = right - mid;
	
	//declare array left dan right
	int arrL[lenL], arrR[lenR];
	
	//assign left
	for(int i=0; i<lenL; i++){
		arrL[i] = num[left + i];
	}
	
	//assign right
	for(int i=0; i<lenR; i++){
		arrR[i] = num[mid+1+i];
	}
	
	//urutin
	int mainC = left;
	int leftC = 0;
	int rightC = 0;
	
	while(leftC < lenL && rightC < lenR){
		//klo left lebih kecil
		if(arrL[leftC] < arrR[rightC]){
			num[mainC] = arrL[leftC];
			mainC++;
			leftC++;
		}else{
		//klo right lebih kecil
			num[mainC] = arrR[rightC];
			mainC++;
			rightC++;
		}
	}
	
	//sisa kiri
	while(leftC < lenL){
		num[mainC] = arrL[leftC];
		mainC++;
		leftC++;
	}
	
	//sisa kanan
	while(rightC < lenR){
		num[mainC] = arrR[rightC];
		mainC++;
		rightC++;
	}
}

void sort(int num[], int left, int right){
	if(left >= right){
		return;
	}
	
	int mid = (left + right) / 2;
	
	sort(num, left, mid); //susun dari kiri ke tengah
	sort(num, mid+1, right); //susun dari setelah tengah ke kanan
	merge(num, left, right); //susun semuanya
}

int findLower(int num[], int n, int target){
	int left = 0;
	int right = n-1;
	int ans = -1;
	
	while(left <= right){
		int mid = (left + right) / 2;
		
		if(num[mid] < target){
			ans = num[mid];
			left = mid + 1;
		}else{
			right = mid - 1;
		}
	}
	
	return ans;
}

int main(){
	int arr[] = {1,3,2,4,6,5,8,10};
	
	int n = sizeof(arr) / sizeof(arr[0]);
	
	sort(arr, 0, n-1);
	
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	int hasil = findLower(arr, n, 10);
	if(hasil == -1){
		printf("\nNA");
	}else{
		printf("\n%d", hasil);
	}
}
