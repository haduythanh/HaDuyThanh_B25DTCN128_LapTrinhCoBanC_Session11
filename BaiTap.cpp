#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[100];
    int n = 0, choice, temp, sum = 0, input = 0;
    char confirm = 'Y';
    int sorted = 0;
    char choice1;

    while (confirm == 'Y' || confirm == 'y') {
        printf("\n|-------------------- BangTinhToanMang -------------------|\n");
        printf("| 1. Nhap vao mang co n phan tu so nguyen                 |\n");
        printf("| 2. Hien thi mang vua nhap                               |\n");
        printf("| 3. Tinh tong va trung binh cac phan tu                  |\n");
        printf("| 4. Sap xep cac phan tu trong mang                       |\n");
        printf("| 5. Tim kiem phan tu trong mang                          |\n");
        printf("| 6. Xoa phan tu theo chi so phan tu                      |\n");
        printf("| 7. Chen mot phan tu vao mang                            |\n");
        printf("| 8. Xoa cac phan tu co gia tri                           |\n");
        printf("| 9. Thoat                                                |\n");
        printf("|---------------------------------------------------------|\n");

        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu cua mang: ");
                scanf("%d", &n);

				if(n < 0 || n > 100){
					printf("Nhap lai so phan tu mang");
				}

                for (int i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i + 1);
                    scanf("%d", &arr[i]);
                }
                input = 1;
                sorted = 0;
                printf("\n");
                break;

            case 2:
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                printf("\nCac phan tu trong mang: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n\n");
                break;

            case 3:
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += arr[i];
                }
                printf("Tong cua mang la: %d\n", sum);
                printf("Trung binh cua mang la: %.2f\n\n", (float)sum / n);
                break;

            case 4:
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                printf("\nChon kieu sap xep:\n");
                printf("a. Tang dan (Bubble Sort)\n");
                printf("b. Giam dan (Selection Sort)\n");
                printf("c. Tang dan (Insertion Sort)\n");
                printf("Nhap lua chon (a/b/c): ");
                getchar();
                scanf("%c", &choice1);

                switch (choice1) {
                    case 'a': {
                        for (int i = 0; i < n - 1; i++) {
                            for (int j = 0; j < n - i - 1; j++) {
                                if (arr[j] > arr[j + 1]) {
                                    temp = arr[j];
                                    arr[j] = arr[j + 1];
                                    arr[j + 1] = temp;
                                }
                            }
                        }
                        printf("\nMang sau khi sap xep tang dan (Bubble Sort): ");
                        for (int i = 0; i < n; i++) {
                            printf("%d ", arr[i]);
                        }
                        printf("\n\n");
                        sorted = 1;
                        break;
                    }
                    case 'b': {
                        for (int i = 0; i < n - 1; i++) {
                            int maxIndex = i;
                            for (int j = i + 1; j < n; j++) {
                                if (arr[j] > arr[maxIndex]) {
                                    maxIndex = j;
                                }
                            }
                            temp = arr[i];
                            arr[i] = arr[maxIndex];
                            arr[maxIndex] = temp;
                        }
                        printf("\nMang sau khi sap xep giam dan (Selection Sort): ");
                        for (int i = 0; i < n; i++) {
                            printf("%d ", arr[i]);
                        }
                        printf("\n\n");
                        sorted = 1;
                        break;
                    }
                    case 'c': {
                        for (int i = 1; i < n; i++) {
                            int key = arr[i];
                            int j = i - 1;
                            while (j >= 0 && arr[j] > key) {
                                arr[j + 1] = arr[j];
                                j--;
                            }
                            arr[j + 1] = key;
                        }
                        printf("\nMang sau khi sap xep tang dan (Insertion Sort): ");
                        for (int i = 0; i < n; i++) {
                            printf("%d ", arr[i]);
                        }
                        printf("\n\n");
                        sorted = 1;
                        break;
                    }
                    default:
                        printf("\nLua chon khong hop le!\n");
                        break;
                }
                break;

            case 5: {
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                int x, pos = -1;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                if (sorted == 0) {
                    for (int i = 0; i < n; i++) {
                        if (arr[i] == x) {
                            pos = i;
                            break;
                        }
                    }
                } else {
                    int left = 0, right = n - 1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            pos = mid;
                            break;
                        }
                        if (arr[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                }

                if (pos == -1) {
                    printf("Khong tim thay %d trong mang\n", x);
                } else {
                    printf("Tim thay %d tai vi tri %d\n", x, pos);
                }
                break;
            }

            case 6: {
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                int idx;
                printf("Nhap chi so can xoa: ");
                scanf("%d", &idx);

                if (idx < 0 || idx >= n) {
                    printf("Chi so khong hop le!\n");
                    break;
                }

                printf("Phan tu bi xoa la %d\n", arr[idx]);
                for (int i = idx; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Mang sau khi xoa: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n\n");
                break;
            }

            case 7: {
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                int idx, value;
                printf("Nhap chi so can chen: ");
                scanf("%d", &idx);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);

                if (idx < 0 || idx > n) {
                    printf("Chi so khong hop le!\n");
                    break;
                }

                for (int i = n; i > idx; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[idx] = value;
                n++;

                printf("Da chen phan tu %d vao vi tri %d\n", value, idx);
                printf("Mang sau khi chen: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n\n");
                break;
            }

            case 8: {
                if (!input) {
                    printf("\nVui long nhap mang truoc!\n");
                    break;
                }
                int value, count = 0;
                printf("Nhap gia tri can xoa: ");
                scanf("%d", &value);

                for (int i = 0; i < n; i++) {
                    if (arr[i] == value) {
                        for (int j = i; j < n - 1; j++) {
                            arr[j] = arr[j + 1];
                        }
                        n--;
                        i--;
                        count++;
                    }
                }

                if (count == 0)
                    printf("Khong co phan tu nao co gia tri %d\n", value);
                else
                    printf("Da xoa %d phan tu co gia tri %d\n", count, value);

                printf("Mang sau khi xoa: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n\n");
                break;
            }

            case 9:
                printf("Thoat chuong trinh!\n");
                exit(0);

            default:
                printf("Lua chon khong hop le!\n");
                break;
        }

        printf("Co muon tiep tuc khong (Y/N)? ");
        getchar();
        scanf("%c", &confirm);
    }

    return 0;
}
