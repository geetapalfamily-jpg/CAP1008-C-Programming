int maxSubArray(int* nums, int numsSize) {
    int sum = nums[0];
    int max = nums[0];

    for (int ; i < numsSize; i++) {
        if (sum + nums[i] > nums[i]) {
        }
        else {
            sum = nums[i];
        }

        if (sum > max) {
            max = sum;
        }
    }

    return max;
}