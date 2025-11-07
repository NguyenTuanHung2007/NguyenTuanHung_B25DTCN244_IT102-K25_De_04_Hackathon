#include <stdio.h>

int main(){
    int arrayInt[100];
    int choice, n, i, j, currentIndex = 0;
    int temp, min;
    int flag = 0;
    int valueInsert, index;
    float sum = 0, average = 0;
    do{
        printf("\n*******MENU*******");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("\n2.In ra gia tri cac phan tu trong mang");
		printf("\n3.In cac so lon hon gia tri trung binh cua cac phan tu co trang mang");
		printf("\n4.In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5.Them moi mot phan tu vao dau mang");
		printf("\n6.Xoa phan tu tai 1 vi tri cu the (Nguoi dung nhap)");
		printf("\n7.Sap xep mang theo thu tu tang dan (Selection Sort)");
		printf("\n8.Kiem tra su ton tai cua phan tu (Binary Search)");
		printf("\n9.In ra cac phan tu xuat hien dung 2 lan trong mang");
		printf("\n10.In so lan xuat hien cua 1 phan tu");
		printf("\n11.Thoat chuong trinh");
        printf("\nLua chon cua ban: ");
		scanf("%d", &choice);

        if(choice < 0 || choice > 11){
            printf("Vui long lua chon tu 1 den 11\n");
            continue;
        }
        if (choice == 11) {
            printf("Thoat chuong trinh.\n");
            break;
        }
        
        if (flag == 0 && choice != 1)
        {
            printf("Vui long nhap so phan tu truoc!\n");
            continue;
        }

        switch(choice){
            case 1:
                printf("Nhap so luong phan tu muon them: ");
                scanf("%d", &n);

                if (currentIndex + n > 100)
                {
                    printf("Vuot qua kich thuoc toi da (100 phan tu)!\n");
                    break;
                }

                for (i = currentIndex; i < currentIndex + n; i++)
                {
                    printf("Nhap phan tu thu %d: ", i + 1);
                    scanf("%d", &arrayInt[i]);
                }
                currentIndex += n;
                flag = 1;
                break;

            case 2:
                printf("Mang hien tai: ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", arrayInt[i]);
                }
                printf("\n");
                break;

            case 3:
                sum = 0;
                for(i = 0; i < currentIndex; i++)
				{
					sum += (float)arrayInt[i];
				}
				average = sum / (float)currentIndex;
                printf("\nGia tri trung binh la: %.2f", average);
				printf("\nCac gia tri lon hon trung binh cac gia tri trong mang la: ");
				for(i = 0; i < currentIndex; i++)
				{
					int value = arrayInt[i];
					if(value > average)
					{
						printf("%d ", value);
					}
				}
                printf("\n");
                break;

            case 4:
                min = arrayInt[0];
                for (i = 1; i < currentIndex; i++)
                {
                    if (arrayInt[i] < min)
                    {
                        min = arrayInt[i];
                    }
                }
                printf("Gia tri nho nhat la: %d\n", min);
                break;

            case 5:
                printf("Vui long nhap phan tu muon them: ");
				scanf("%d", &valueInsert);
				for(i = currentIndex; i > 0; i--)
                {
                    arrayInt[i] = arrayInt[i-1];
                }
                arrayInt[0] = valueInsert;
                currentIndex++;
				printf("Mang sau khi chen : ");
				for(i = 0; i < currentIndex; i++)
				{
					printf("%d ", arrayInt[i]);
				}
				break;
            case 6:
                printf("Nhap chi so phan tu can xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= currentIndex)
                {
                    printf("Chi so khong hop le!\n");
                }
                else
                {
                    for (i = index; i < currentIndex - 1; i++)
                    {
                        arrayInt[i] = arrayInt[i + 1];
                    }
                    currentIndex--;
                }
                break;
            case 7:
                break;

        }

    }while(1);
}