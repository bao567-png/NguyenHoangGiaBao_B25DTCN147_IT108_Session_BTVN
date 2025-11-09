#include<stdio.h>
#include<stdbool.h>
int main(){
    int a[100], n = 0;
    bool daSapXep = false;
    char tieptuc = 'Y';
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Tinh tong va trung binh cong\n");
        printf("4. Sap xep mang tang dan (Bubble Sort)\n");
        printf("5. Tim kiem phan tu (Linear Search)\n");
        printf("6. Xoa phan tu theo chi so\n");
        printf("7. Chen phan tu vao mang\n");
        printf("8. Xoa phan tu theo gia tri\n");
        printf("9. Thoat\n");
        printf("==========================\n");
        printf("Chon chuc nang: ");
        int chon;
        scanf("%d", &chon);
        if (chon != 1 && n == 0 && chon != 9) {
            printf("Mang rong! Hay nhap mang truoc.\n");
            continue;
        }
        switch (chon) {
            case 1:
                printf("Nhap so phan tu n (n <= 100): ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                daSapXep = false;
                break;
            case 2:
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            case 3: {
                int tong = 0;
                for (int i = 0; i < n; i++)
                    tong += a[i];
                printf("Tong = %d\n", tong);
                printf("Trung binh cong = %.2f\n", (float)tong / n);
                break;
            }
            case 4: {
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (a[j] > a[j + 1]) {
                            int temp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = temp;
                        }
                    }
                }
                daSapXep = true;
                printf("Da sap xep tang dan (Bubble Sort).\n");
                printf("Mang sau khi sap xep: ");
                for (int i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;
            }
            case 5: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                bool found = false;
                for (int i = 0; i < n; i++) {
                    if (a[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = true;
                    }
                }
                if (!found)
                    printf("Khong tim thay %d trong mang.\n", x);
                break;
            }

            case 6: {
                int index;
                printf("Nhap chi so can xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= n) {
                    printf("Chi so khong hop le!\n");
                    break;
                }
                for (int i = index; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                printf("Da xoa phan tu tai chi so %d.\n", index);
                break;
            }
            case 7: {
                int index, value;
                printf("Nhap vi tri can chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                if (index < 0 || index > n || n >= 100) {
                    printf("Vi tri hoac kich thuoc khong hop le!\n");
                    break;
                }
                for (int i = n; i > index; i--)
                    a[i] = a[i - 1];
                a[index] = value;
                n++;
                printf("Da chen %d vao vi tri %d.\n", value, index);
                break;
            }
            case 8: {
                int value;
                printf("Nhap gia tri can xoa: ");
                scanf("%d", &value);
                int j = 0;
                for (int i = 0; i < n; i++) {
                    if (a[i] != value)
                        a[j++] = a[i];
                }
                if (j == n)
                    printf("Khong co phan tu nao co gia tri %d.\n", value);
                else
                    printf("Da xoa tat ca phan tu co gia tri %d.\n", value);
                n = j;
                break;
            }

            case 9:
                printf("Thoat chuong trinh.\n");
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }

        printf("\nBan co muon tiep tuc khong? (Y/N): ");
        scanf(" %c", &tieptuc);
    } while (tieptuc == 'Y' || tieptuc == 'y');
    printf("Ket thuc chuong trinh.\n");
    return 0;
}

