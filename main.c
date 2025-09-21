#include <stdio.h>
#include <string.h>

struct Song {
    char title[50], artist[50];
    int releaseYear;
} playlist[] = {
    {"Song A", "Artist Z", 2022},
    {"Song B", "Artist Y", 2020},
    {"Song C", "Artist X", 2023}
};

void merge(struct Song a[], int l, int m, int r) {
    int i=l, j=m+1, k=0;
    struct Song temp[r-l+1];
    while(i<=m && j<=r)
        temp[k++] = (a[i].releaseYear > a[j].releaseYear) ? a[i++] : a[j++];
    while(i<=m) temp[k++] = a[i++];
    while(j<=r) temp[k++] = a[j++];
    for(i=l, k=0; i<=r; i++, k++) a[i] = temp[k];
}

void mergeSort(struct Song a[], int l, int r) {
    if(l<r){
        int m=(l+r)/2;
        mergeSort(a,l,m); mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
}

int main() {
    int n = sizeof(playlist)/sizeof(playlist[0]);
    mergeSort(playlist, 0, n-1);
    for(int i=0;i<n;i++)
        printf("%s (%d)\n", playlist[i].title, playlist[i].releaseYear);
    return 0;
}
