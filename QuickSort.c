
#include <stdio.h>

void quickSort(int a[], int low, int high)
{
    int i, j, pivot, temp;

    if(low < high)
    {
        pivot = a[low];
        i = low + 1;
        j = high;

        while(i <= j)
        {
            while(i <= high && a[i] <= pivot)
            {
                i++;
            }

            while(j >= low && a[j] > pivot)
            {
                j--;
            }

            if(i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quickSort(a, low, j - 1);
        quickSort(a, j + 1, high);
    }
}

void sortArray()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    if(scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Invalid number of elements. Enter a value between 1 and 100.\n");
        return;
    }

    printf("Enter the elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

int main()
{
    sortArray();
    return 0;
}
