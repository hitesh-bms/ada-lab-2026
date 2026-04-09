

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int a[], int l, int m, int r)
{
    int i = l, j = m + 1, k = l;
    int temp[100000];

    while(i <= m && j <= r)
    {
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while(i <= m)
        temp[k++] = a[i++];

    while(j <= r)
        temp[k++] = a[j++];

    for(i = l; i <= r; i++)
        a[i] = temp[i];
}

void mergesort(int a[], int l, int r)
{                   VCC CXNBV
    if(l < r)
    {
        int m = (l + r) / 2;

        mergesort(a, l, m);
        mergesort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int main()
    int a[100002], n, i;
    clock_t start, end;

    printf("Enter number of elements: ");
    scanf("%d", &n);


    srand(time(0));


    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
    }

    start = clock();

    mergesort(a, 0, n - 1);

    end = clock();


    printf("\nSorted array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n\nTime taken = %f seconds",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
