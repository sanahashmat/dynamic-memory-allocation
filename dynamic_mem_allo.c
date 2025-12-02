#include <stdio.h>
#include <stdlib.h>

int main() {

    // 1️⃣ Using malloc()
    int *a = (int*) malloc(3 * sizeof(int));
    if(a == NULL) {
        printf("Memory not allocated!\n");
        return 0;
    }

    printf("Using malloc:\n");
    for(int i = 0; i < 3; i++) {
        a[i] = (i+1) * 10;   // store data
        printf("%d ", a[i]);
    }
    printf("\n\n");


    // 2️⃣ Using calloc()
    int *b = (int*) calloc(3, sizeof(int));
    if(b == NULL) {
        printf("Memory not allocated!\n");
        return 0;
    }

    printf("Using calloc (all values = 0):\n");
    for(int i = 0; i < 3; i++) {
        printf("%d ", b[i]);   // initially zero
    }
    printf("\n\n");


    // 3️⃣ Using realloc() to increase malloc memory
    a = (int*) realloc(a, 5 * sizeof(int));

    printf("After realloc (increased to 5 elements):\n");
    a[3] = 40;
    a[4] = 50;

    for(int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n\n");


    // 4️⃣ Using free()
    free(a);
    free(b);

    printf("Memory freed successfully.\n");

    return 0;
}