#include <stdio.h>

int inputArr(int arr[]) {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    return n;
}

void printArr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insertArr(int arr[], int n, int pos, int val) {
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    return n + 1;
}

void updateArr(int arr[], int n, int pos, int val) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[pos] = val;
}

int deleteArr(int arr[], int n, int pos) {
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

void sort1(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sort2(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int linearSearch(int arr[], int n, int val) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == val) return i;
    }
    return -1;
}

int binarySearch(int arr[], int n, int val) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == val) return mid;
        else if (arr[mid] < val) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0, choice;

    do {
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                n = inputArr(arr);
                break;
            case 2:
                printArr(arr, n);
                break;
            case 3: {
                int pos, val;
                printf("Nhap vi tri: "); scanf("%d", &pos);
                printf("Nhap gia tri: "); scanf("%d", &val);
                n = insertArr(arr, n, pos, val);
                break;
            }
            case 4: {
                int pos, val;
                printf("Nhap vi tri: "); scanf("%d", &pos);
                printf("Nhap gia tri moi: "); scanf("%d", &val);
                updateArr(arr, n, pos, val);
                break;
            }
            case 5: {
                int pos;
                printf("Nhap vi tri: "); scanf("%d", &pos);
                n = deleteArr(arr, n, pos);
                break;
            }
            case 6: {
                int subChoice;
                printf("1. Giam dan\n2. Tang dan\nChon: ");
                scanf("%d", &subChoice);

                switch (subChoice) {
                    case 1:
                        sort1(arr, n);
                        break;
                    case 2:
                        sort2(arr, n);
                        break;
                    default:
                        printf("Lua chon sap xep khong hop le!\n");
                }
                break;
            }
            case 7: {
                int subChoice, val;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);
                printf("1. Tuyen tinh\n2. Nhi phan\nChon: ");
                scanf("%d", &subChoice);

                int pos;
                switch (subChoice) {
                    case 1:
                        pos = linearSearch(arr, n, val);
                        break;
                    case 2:
                        pos = binarySearch(arr, n, val);
                        break;
                    default:
                        printf("Lua chon tim kiem khong hop le!\n");
                        pos = -1;
                }

                if (pos != -1)
                    printf("Tim thay tai vi tri %d\n", pos);
                else
                    printf("Khong tim thay\n");
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
