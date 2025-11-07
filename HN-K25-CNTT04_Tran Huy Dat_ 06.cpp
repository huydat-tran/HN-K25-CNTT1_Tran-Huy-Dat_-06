#include <stdio.h>
#include <stdlib.h>



int main(){
	int size,i,j,choice;
	int numbers[100];
	int currentIndex = 0;
	int flag = 0, isEven = 1,isSorted= 0,isExist = 1;
	int maxValue;
	int indexInsert,valueInsert,searchValue;
	int indexDelete,key;
	int left,right,mid;
	
	
	do{
	printf("\n*************MENU CHUC NANG**************");
	printf("\n1.Nhap so luong phan tu va cac gia tri phan tu vao mang");
	printf("\n2.In ra cac gia tri phan tu trong mang");
	printf("\n3.In ra cac phan tu co chi so chan");
	printf("\n4.In ra gia tri lon nhat cua cac phan tu trong mang");
	printf("\n5.Them moi 1 phan tu vao vi tri cu the");
	printf("\n6.Xoa phan tu tai 1 vi tri cu the");
	printf("\n7.Sap xep mang theo thu tu giam dan");
	printf("\n8.Kiem tra su ton tai cua phan tu trong mang");
	printf("\n9.In ra cac phan tu xuat hien dung 1 lan trong mang");
	printf("\n10.Tim va in ra cac cap phan tu trong mang co tong bang k");
	printf("\n11.Thoat");
	printf("\nMoi ban chon chuc nang: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			printf("Nhap so phan tu muon nhap vao mang: ");
			scanf("%d",&size);
			if(currentIndex + size <= 100){
				for( i = 0; i < size ; i++){
					printf("numbers[%d] = ",currentIndex);
					scanf("%d",&numbers[i]);
					currentIndex++;
					flag = 1;
				}
			}else{
				printf("Mang khong con cho trong de nhap them phan tu vao");
				break;
			}
		case 2:
		case 3:
		case 4:
		case 5:
		case 6:
		case 7:
		case 8:
		case 9:
		case 10:
			if(flag ==0){
				printf("\nYeu cau nhap gia tri vao mang truoc!!!Chon chuc nang 1");
				
			}else{
				switch(choice){
					case 2:
						printf("Cac gia tri phan tu trong mang la: \n");
						for(i = 0 ; i < currentIndex ; i++){
							printf("\t%d",numbers[i]);
						}break;
					
					case 3:
						printf("Cac phan tu co chi so chan la: \n");
						for( i = 0 ; i < currentIndex; i++){
							isEven = 0;
							if(numbers[i] % 2 == 0){
								isEven = 1;
							}
							if(isEven == 1){
								printf("\t%d",numbers[i]);
							}else{
								printf("Khong co so chan!");
								break;
							}
						}break;
					
					case 4: 
						maxValue = numbers[0];
						for(i = 0; i < currentIndex ; i++){
							if(maxValue < numbers[i]){
								maxValue = numbers[i];
							}
						}	printf("Phan tu lon nhat trong mang la: %d",maxValue);
						
						break;
					
					case 5:
						printf("Nhap vi tri muon chen vao mang: ");
						scanf("%d",&indexInsert);
						if(indexInsert > currentIndex - 1){
							printf("Nhap gia tri muon chen vao mang: ");
							scanf("%d",&valueInsert);
							numbers[indexInsert] = valueInsert;
							currentIndex++;
						}else if(indexInsert >= 0 && indexInsert < currentIndex ){
							printf("Nhap gia tri muon chen vao mang: ");
							scanf("%d",&valueInsert);
							for(i = currentIndex;  i > indexInsert ; i--){
								numbers[i] = numbers[i - 1];
							}
								currentIndex++;
								numbers[indexInsert] =  valueInsert;
							
						}printf("Chen phan tu thanh cong!!");
						break;
					
					case 6: 
						printf("Nhap phan tu muon xoa o trong mang: ");
						do{
							scanf("%d",&indexDelete);
							if(indexDelete > currentIndex - 1){
								printf("Nhap sai vi tri can xoa! Yeu cau nhap lai vi tri: ");
							}else{
								break;
							}
						}while(1);
							for(i = indexDelete ; i < currentIndex - 1 ; i++ ){
								numbers[i] = numbers[i + 1];
								
							}numbers[currentIndex - 1] = 0;
							currentIndex --;
							printf("Xoa phan tu thanh cong!!");
						
					case 7:
						for( i = 1; i < currentIndex ; i++){
							key = numbers[i];
							j = i - 1;
							while( j >= 0 && numbers[j] < key){
								numbers[j + 1] = numbers[j ];
								j--;
							}numbers[j + 1] = key;
						isSorted = 1;
						}
						
						break;
						
					case 8:	
						if(isSorted == 1){
							printf("Nhap gia tri can tim vao: ");
							scanf("%d",&searchValue);
							left = 0;
							right = currentIndex - 1;
							while(left <= right){
							
								mid = left + (right - left)/2;
								if(numbers[mid] == searchValue){
									isExist = 1;
									break;
								}else if(numbers[mid] > searchValue){
										right = mid - 1;
									
								}else{
									left = mid + 1;
								}
							}if(isExist == 1){
								printf("%d nam o vi tri %d",searchValue,mid);
							}else{
								printf("Khong tim thay gia tri can tim");
							}
						}else{
							printf("Yeu cau phai sap xep lai mang truoc!");
						}break;
					case 9:
						break;
					case 10:
						break;
						}
					}break;
		case 11:
			printf("Tam biet va hen gap lai!!");
			exit(0);
					
		default:
			printf("Chon sai chuc nang!Yeu cau chon lai");
			}
	}
	
while(1);
}
