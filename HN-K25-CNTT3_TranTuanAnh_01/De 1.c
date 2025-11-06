#include <stdio.h>
int main() {
    int arr[100]; 
    int n = 0;    
    int choice;
    int swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int isPrime(int num){
    if (num < 2) {
        return 0; 
    }
    for (int i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            return 0; 
        }
    }
    
    return 1; 
}
int printMenu(){
	printf("|-------------------------------------|");
    printf("\n|                 MENU                |\n");
    printf("|-------------------------------------|\n");
    printf("1. Nhap so luong va gia tri phan tu\n");
    printf("2. In ra gia tri cac phan tu\n");
    printf("3. In cac so nguyen to trong mang\n");
    printf("4. Tim gia tri nho nhat trong mang\n");
    printf("5. Them phan tu vao vi tri cu the\n");
    printf("6. Xoa phan tu tai vi tri cu the\n");
    printf("7. Sap xep mang tang dan (Selection Sort)\n");
    printf("8. Tim kiem phan tu (Binary Search)\n");
    printf("9. In mang (so le truoc, so chan sau)\n");
    printf("10. Sap xep mang giam dan\n");
    printf("0. Thoat chuong trinh\n");
    printf("=========================================\n");
    printf("Nhap lua chon cua ban: ");
}

    do{
        printMenu();
        scanf("%d", &choice);

        switch(choice){
            case 1: {
           
                printf("Nhap so luong phan tu (1-100): ");
                scanf("%d", &n);
                
                if(n <= 0 || n > 100){
                    printf("So luong khong hop le!\n");
                    n = 0; 
                }else{
                    printf("Nhap %d phan tu:\n", n);
                    for (int i = 0; i < n; i++){
                        printf("arr[%d] = ", i);
                        scanf("%d", &arr[i]);
                    }
                    printf("Da nhap xong!\n");
                }
                break;
            }

            case 2:{
                
                if(n == 0){
                    printf("Mang rong, vui long nhap du lieu (Chuc nang 1).\n");
                }else{
                    printf("\nCac phan tu trong mang: \n");
                    for(int i = 0; i < n; i++){
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }

            case 3:{
               
                if(n == 0){
                    printf("Mang rong.\n");
                }else {
                    printf("Cac so nguyen to trong mang:\n");
                    int count = 0; 
                    for(int i = 0; i < n; i++){
                        if(isPrime(arr[i]) == 1){ 
                            printf("%d ", arr[i]);
                            count++;
                        }
                    }
                    if(count == 0){
                        printf("Khong tim thay so nguyen to nao.\n");
                    }
                    printf("\n");
                }
                break;
            }

            case 4:{
                
                if(n == 0){
                    printf("Mang rong.\n");
                }else{
                    int min = arr[0]; 
                    for (int i = 1; i < n; i++) {
                        if (arr[i] < min) {
                            min = arr[i]; 
                        }
                    }
                    printf("Gia tri nho nhat trong mang la: %d\n", min);
                }
                break;
            }

            case 5:{
             
                if(n == 100){
                    printf("Mang da day, khong the them.\n");
                }else{
                    int value, pos;
                    printf("Nhap gia tri can them: ");
                    scanf("%d", &value);
                    printf("Nhap vi tri can them (tu 0 den %d): ", n);
                    scanf("%d", &pos);

                    if(pos < 0 || pos > n){
                        printf("Vi tri khong hop le.\n");
                    }else{
                      
                        for(int i = n; i > pos; i--){
                            arr[i] = arr[i - 1];
                        }
                        arr[pos] = value; 
                        n++; 
                        printf("Da them thanh cong.\n");
                    }
                }
                break;
            }
            case 6:{
            	if(n==0){
            		printf("Mang rong, khong co gi de xoa");
				}else{
				}
				break;
			}
            default:
                printf("Lua chon khong hop le. Vui long chon tu 0 den 100.\n");
                break;
        }

    } while (choice != 0); 

    return 0; 
}
