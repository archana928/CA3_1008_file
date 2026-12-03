
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {

    int* result = malloc(numsSize * sizeof(int));

    *returnSize = numsSize;

    int left = 1;

    for (int i = 0; i < numsSize; i++) {
        result[i] = left;
        left = left * nums[i];
    }

    int right = 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] = result[i] * right;
        right = right * nums[i];
    }

    return result;
}
