#include<stdio.h>

int main(){
	
	int n = 0,arr[100],i,j,choice,value,found=0,position;
	
	do{
		printf("\n=========================== MENU ===============================\n");
		printf("1. nhap so luong phan tu va gia tri tung phan tu trong mang.\n");
		printf("2. in ra gia tri cac phan tu trong mang.\n");
		printf("3. tinh tong tat ca ca so am va duong trong mang.\n");
		printf("4. in ra cac phan tu chia het cho 3 o trong mang.\n");
		printf("5. them moi mot phan tu tai vi tri cu the.\n");
		printf("6. xoa phan tu o vi tri cu the.\n");
		printf("7. sap sep mang theo thu tu giam dan.\n");
		printf("8. kien tra su ton tai cua phan tu trong mang.\n");
		printf("9. in ra cac pha tu nam trong khoang [a,b].\n");
		printf("10. dao nguoc vi tri cac phan tu trong mang.\n");
		printf("0. thoat chuong trinh.\n");
		printf("==================================================================\n");
		printf("nhap lua chon:");
		scanf("%d", &choice);
		
		switch(choice){
			
			case 1:{
				printf("nhap so phan tu co trong mang:");
				scanf("%d", &n);
				if(n < 0 || n > 100){
					printf("so phan tu khong hop le");
				}
				for(i = 0 ; i < n ; i++){
					printf("arr[%d]=:", i);
					scanf("%d", &arr[i]);
				}
				break;
			}
			
			case 2:{
				if(n == 0){
					printf("mang rong!");
				}else{
					for(i = 0 ; i < n ; i++){
					printf("%d | ", arr[i]);
		    	 	}
				}
				break;
			}
			case 3:{
				if(n == 0){
					printf("mang rong!");
				}else{
					int sum = 0;
					for(i = 0 ; i < n ; i++){
						sum += arr[i];						
					}
					printf("tong = %d", sum);
				}
				break;
			}
			
			case 4:{
				if(n == 0){
					printf("mang rong!");
				}else{
					printf("cac gia tri chia het cho 3 trong mang la: ");
					for(i = 0 ; i < n ; i++){
						if(arr[i] % 3 == 0){
							found = 1;
							printf("%d ", arr[i]);
						}
					}
					if(!found){
						printf("khong co gia tri nao trong mang chia het cho 3.\n");
					}
				}
				break;
			}
			
			case 5:{
				if(n == 0){
					printf("mang rong!");
				}else{
					printf("nhap vi tri muon them trong mang:");
					scanf("%d", &position);
					printf("nhap gai tri muon them:");
					scanf("%d", &value);
					if(position < 0 || position > n - 1){
						printf("vi tri khong hop le!\n");
					}
					for(i = n ; i < position ; i--){
						arr[i] = arr[i - 1];
					}
					arr[position] = value;
					n++;
					printf("da them phan tu thanh cong.\n");
				}
				break;
			}
			
			case 6:{
				if(n == 0){
					printf("mang rong!");
				}else{
					printf("nhap vi tri muon xoa trong mang:");
					scanf("%d", &position);
					if(position < 0 || position > n - 1){
						printf("vi tri khong hop le!\n");
					}
					for(i = position ; i < n -1 ; i++){
						arr[i] = arr[i + 1];
					}
					n--;				
				}
				break;
			}
			
			case 7:{
				if(n == 0){
					printf("mang rong!");
				}else{
					for(i = 1 ; i < n ; i++){
						int key = arr[i];
					    j = i - 1;
					    while(j >= 0 && j <= key){
						arr[j + 1] = arr[j];
						j--;
			    		}
		    	    	arr[j + 1] = key;					
					}	
					printf("mang da duoc sap xep giam dan.\n");														
				}
				break;
			}
			
			case 8:{
				if(n == 0){
					printf("mang rong!");
				}else{
					printf("nhap gia tri can tim kiem trong mang");
					scanf("%d", &value);
					for(i = 0 ; i < n ; i++){
						if(arr[i] == value){
							printf("tim thay gia tri %d tai arr[%d].", value, i+1);
							found = 1;
							break;
						}					
					}					
					if(!found){
						printf("khong tim thay phan tu co gia tri %d trong mang.", value);
					}
				}
				break;
			}
			
			case 9:{
				break;
			}
			
			case 10:{
				if(n == 0){
					printf("mang rong!");
				}else{
					for(i = 0 ; i < n / 2 ; i++){
						int temp = arr[i];
						arr[i] = arr[n - i - 1];
						arr[n - i - 1] = temp;
					}
					printf("da dao nguoc vi tri cac phan tu trong mang.\n");
				}
				break;
			}
			
			case 0:{
				printf("thoat chuong trinh");
				break;
			}
			
			default:{
				printf("lua chon khong hop le!");
				break;
			}
		}
	}while(choice!=0);
	
	return 0;
}

