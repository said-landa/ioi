#include <stdio.h>
#include <stdbool.h>

bool aimReached(char *arr, int len, int numAs) {
    int AsFound = 0;

    for (size_t i = 0; i < len - 1; i++) {
        if (AsFound > numAs) return true;
        if (arr[i] == 'B' && AsFound < numAs) return false;
        if (arr[i] == 'A') AsFound++;
        
    }
    return true;
}

int main(void) {
    int boxes;
    printf("Enter number of boxes in one line, up to 5 boxes: ");
    scanf("%d", &boxes);
   
    if (boxes > 5) {
        fprintf("Please enter 5 boxes or less per line.");
        return 1;
    }
    int numAs, numBs = boxes - 1;
    boxes = boxes * 2;
    

    char arr[boxes];
    printf("Enter A's and B's, leaving two adjacent slots empty, all UPPERCASE.:\n", )
    for (int i = 0; i < boxes; i++) {
        scanf(" %c", &arr[i]);
    }

    

    return 0;
}