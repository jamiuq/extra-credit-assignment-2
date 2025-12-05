#include <iostream>
#include <vector>

using std::vector;

void quickSort(std::vector<int>& array, int low, int high)
{
    int l = low;
    int h = high;
    int pivot = array[(low + high) / 2];
    while (l <= h)
    {
        while (array[l] < pivot) {l++;}
        while (array[h] > pivot) {h--;}
        if (l <= h && h >= 0)
        {
            // swap l and h
            int temp = array[l];
            array[l] = array[h];
            array[h] = temp;
            l++;
            h--;
        }
    }
    if (low < h)
    {
        quickSort(array, low, h);
    }
    if (l < high)
    {
        quickSort(array, l, high);
    }
}

int main()
{
    vector<int> input = {3, 5, 12, 450, 1, 1, 5, 6, 23, 6, 8, 9, 321, 2, 3};
    quickSort(input, 0, input.size() - 1);
    double ratio = ((double)(input[input.size() - 1] + input[input.size() - 2])) / ((double)(input[0] + input[1]));
    std::cout << ratio << "\n";
    return 0;
}
