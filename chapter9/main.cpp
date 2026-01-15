// Name: Hany Wasef
// Date: 8/19/2025
// Description: Chapter 9 -> Pointers.

#include<iostream>
#include <iomanip>
#include <string>
#include<ctime>
#include"input.h"
using namespace std;

// Function Prototypes
void challenge3();
void challenge6();
void challenge7();
void challenge9();
void challenge10();
void challenge11();
void challenge12();
// Function to sort the array in ascending order
void arrSelectSort1(int arr[], int size);
// Function to sort the array in descending order
void arrSelectSort2(int [], int);
// Function to calculate the median of the array
double median(const int* array, int size);
// Function to reverse the array
int* reverseArray(int* array, int& size);
// Function to expand the array
int* expander(int* array, int& size);
// Function to create a new array that is one element larger than the argument array
int* shifter(int* array, int& size);

int main()
{

    do
    {
        system("cls");
        cout << "\n\tCMPR121: Chapter 9 Pointer - assignments by Hany Wasef (8-19-2025)";
        cout << "\n\t" << string(80, char(205));
        cout << "\n\t 3. Drop the Lowest Score";
        cout << "\n\t 6. Case Study Modification #1";
        cout << "\n\t 7. Case Study Modification #2";
        cout << "\n\t 9. Median Function";
        cout << "\n\t10. Reverse Array";
        cout << "\n\t11. Array Expander";
        cout << "\n\t12. Element Shifter";

        cout << "\n\t" << string(80, char(196));
        cout << "\n\t 0. Exit";
        cout << "\n\t" << string(80, char(205));
        cout << "\n";
        switch (inputInteger("\tOption: ", 0, 12))
        {
        case 0: 
            exit(0);
        case 3: 
            challenge3();
            break;
        case 6: 
            challenge6();
            break;
        case 7:
            challenge7(); 
            break;
        case 9: 
            challenge9(); 
            break;
        case 10: 
            challenge10(); 
            break;
        case 11: 
            challenge11(); 
            break;
        case 12: 
            challenge12(); 
            break;

        default: cout << "\n\tERROR: Invalid option.\n";
        }
        
        system("pause");
    } while (true);

    return 0;
}

//challenge 3 Drop Lowest Score
void challenge3()
{
	system("cls");
    //use random
    srand(time(0));
    //prompt the user the size of the array
    int size = inputInteger("\n\tEnter the size of the dynamic array of double: ", true);

    //allocate dynamic array using new
    double* array = new double[size];
	//display adress of the array
	cout << "\n\tPointer of array: " << array << "\n";

	//populate the array with random scores between 1.0 and 100.0
	for (int i = 0; i < size; i++)
	{
		int min = 1;
		int max = 1000;
		double tens = 10.0; // to convert to double  
		*(array + i) = (rand() % max + min) / tens;	
	}

    double lowest = *(array); // start with first element
	//get the lowest score in the array
    for (int i = 1; i < size; i++) 
    {
        if (*(array + i) < lowest) 
        {
            lowest = *(array + i);
        }
    }

	// display the array scores and the lowest score
    double total = 0.0;
    for (int i = 0; i < size; i++) 
    {
        cout << "\n\t" << (array + i) << " score# " << setw(2) << i + 1 << " : " << setw(6) << fixed << setprecision(2) << *(array + i);
		// if the score is the lowest, display it
        if (*(array + i) == lowest) {
            cout << " (Lowest Score)";
        }
        total += *(array + i);
    }

	total -= lowest; //subtract the lowest score from the total
	double average = total / (size - 1); //calculate the average excluding the lowest score

    cout << fixed << setprecision(2);
    cout << "\n\n\tAverage with lowest score dropped: " << average << "\n\n";
	//release the array
    delete[] array;
}

//function to sort the array in ascending order
void arrSelectSort1(int arr[], int size)
{
    int one = 1;
    int minIndex;
    int minValue;
    int startScan;
    // sort the array in ascending order using selection sort
    for (int i = 0; i < size - one; i++)
    {
        minIndex = i;
        minValue = *(arr + i);
        startScan = i + one;
        while (startScan < size)
        {
            if (*(arr + startScan) < minValue)
            {
                minValue = *(arr + startScan);
                minIndex = startScan;
            }
            startScan++;
        }
		// swap the minimum value with the current position
        *(arr + minIndex) = *(arr + i);
        *(arr + i) = minValue;
    }
}

//challenge 6 Case Study Modification #1
void challenge6()
{
	system("cls");
	//prompt the user the number of donations
    int NUM_DONATIONS = inputInteger("\n\t Enter the number of donations: ", true);
	
	//allocate dynamic array using new
    int* donations = new int[NUM_DONATIONS];
    //display the address of the array
    cout << "\n\tPointer of array: " << donations << "\n";
	//populate the array with donations
    for (int i = 0; i < NUM_DONATIONS; i++)
    {
        *(donations + i) = inputInteger("\n\tEnter the value of donation#" + to_string(i + 1) + ": ", true);
    }
    //display the donations before sorting
    cout << "\n\tThe donations, in their original order are:\n";
    for (int i = 0; i < NUM_DONATIONS; i++)
    {
        cout << "\n\t" << donations + i << "\t" << *(donations + i);
    }

	//sort the donations in ascending order
	arrSelectSort1(donations, NUM_DONATIONS);
	
	//display the donations after sorting
    cout << "\n\n\tThe donations, sorted in ascending order are:\n";
    for (int i = 0; i < NUM_DONATIONS; i++)
    {
        cout << "\n\t" << donations + i << "\t" << *(donations + i);
    }
    cout << "\n\n";

    //release the array
    delete[] donations;
}

//function to sort the array in descending order
void arrSelectSort2(int arr[], int size)
{
    int one = 1;
    int maxIndex;
    int maxValue;
    int startScan;
    // sort the array in descending order using selection sort
    for (int i = 0; i < size - one; i++)
    {
        maxIndex = i;
        maxValue = *(arr + i);
        startScan = i + one;
        while (startScan < size)
        {
			if (*(arr + startScan) > maxValue)
            {
                maxValue = *(arr + startScan);
                maxIndex = startScan;
            }
            startScan++;
        }
		// swap the maximum value with the current position
        *(arr + maxIndex) = *(arr + i);
        *(arr + i) = maxValue;
    }
}

//challenge 7 Case Study Modification #2
void challenge7()
{
	system("cls");
	//prompt the user the number of donations
    int NUM_DONATIONS = inputInteger("\n\t Enter the number of donations: ", true);
	//allocate dynamic array using new
	int* donations = new int[NUM_DONATIONS];

	//display the address of the array
	cout << "\n\tPointer of array: " << donations << "\n";
    //populate the array with donations
	for (int i = 0; i < NUM_DONATIONS; i++)
	{
        *(donations + i) = inputInteger("\n\tEnter the value of donation#" + to_string(i + 1) + ": ", true);
	}

	//display the donations before sorting
    cout << "\n\tThe donations, in their original order are:\n";
	for (int i = 0; i < NUM_DONATIONS; i++)
	{
		cout << "\n\t" << donations + i << "\t" << *(donations + i);
	}

	//sort the donations in descending order
	arrSelectSort2(donations, NUM_DONATIONS);

	//display the donations after sorting
	cout << "\n\n\tThe donations, in descending order are:\n";
	for (int i = 0; i < NUM_DONATIONS; i++)
	{
		cout << "\n\t" << donations + i << "\t" << *(donations + i);
	}
	cout << "\n\n";
	//release the array
	delete[] donations;
}

//function to calculate the median of the array 
double median(const int* array, int size)  
{  
  int one = 1;  
  int two = 2;  
  double twoDouble = 2.0;
  int halfSize = size / two; // Calculate half size once for efficiency
  // if the size is even  
  if (size % 2 == 0)  
  { 
	  // return the average of the two middle elements
      return (static_cast<double>(*(array + halfSize - one) + static_cast<double>(*(array + halfSize)))) / twoDouble; 
  }  
  // if the size is odd  
  else  
  {  
      // return the middle element  
      return static_cast<double>(*(array + halfSize));  
  }  
}

//challenge 9 Median Function
void challenge9()
{
	system("cls");
    //use random
    srand(time(0));
    //prompt the user the size of the array
    int size = inputInteger("\n\tEnter the number of elements in the array: ", true);
    //allocate dynamic array using new
    int* array = new int[size];
	//display the address of the array
	cout << "\n\tPointer of array: " << array << "\n";
    //populate and display the array scores
    cout << "\n\tThe array set, in their original order are: \n";
    for (int i = 0; i < size; i++)
    {
        int min = 1;
        int max = 100;
        *(array + i) = rand() % max + min;
        cout << "\n\t" << array + i << "\t" << * (array + i);
    }

    //sort the array in ascending order
    sort(array, array + size);
    //display the sorted array scores
    cout << "\n\n\tThe array set, sorted in ascending order are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << * (array + i);
    }

    //display the median of scores
    cout << "\n\n\tmedian of the array set: " << median(array, size) << "\n\n";

    //release the array
    delete[] array;
}

//Function to reverse the array
int* reverseArray(int* array, int& size)
{
    //create a new array
    int* newArray = new int[size];
    //copy the elements for original array to the new array in reverse order
    int one = 1;
    for (int i = 0; i < size; i++)
        *(newArray + i) = *(array + size - one - i);
	//release the original array
	delete[] array;
    //return the new array
    return newArray;
}

//challenge 10 Reverse Array
void challenge10()
{
	system("cls");
    //use random
    srand(time(0));
    //prompt the user the size of the array
    int size = inputInteger("\n\tEnter the number of elements in the array: ", true);
    //allocate dynamic array using new
    int* array = new int[size];
    //display the address of the array
    cout << "\n\tPointer of array: " << array << "\n";
    //populate the array 
    for (int i = 0; i < size; i++)
    {
        int min = 1;
        int max = 100;
        *(array + i) = rand() % max + min;
    }
	//display the original array
    cout << "\n\tThe array set, in their original order are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }

    //call the function to reverse the array
    array = reverseArray(array, size);

    //display the reversed array
    cout << "\n\n\tThe new array set, in reversed order are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }
	cout << "\n\n";

    //release the array
    delete[] array;
}

//function to expand the array
int* expander(int* array, int& size)
{
    int two = 2;
    //create a new array twice the size
    int* temp = new int[two * size];

    //copy the elements for original array to the new array
    for (int i = 0; i < size; i++)
        *(temp + i) = *(array + i);

    int doubleSize = size * two;
    //initialize the new elements to 0
    for (int i = size; i < doubleSize; i++)
        *(temp + i) = 0;

    // double the size value
    size *= 2;
	//release the original array
	delete[] array;
    return temp;
}

//challenge 11 Array Expander
void challenge11()
{
	system("cls");
    srand(time(0));
    //prompt the user the size of the array
    int size = inputInteger("\n\tEnter the number of elements in the array: ", true);
    //allocate dynamic array using new
    int* array = new int[size];
	//display the address of the array
    cout << "\n\tPointer of array: " << array << "\n";

    //populate the array 
    for (int i = 0; i < size; i++)
    {
        int min = 1;
        int max = 100;
        *(array + i) = rand() % max + min;
    }
    cout << "\n\tThe array set, in their original order are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }

    //call the function to expand the array
    array = expander(array, size);
    //display the expanded array
    cout << "\n\n\tThe new expanded array set are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }
    cout << "\n\n";

    delete[] array;
}

//function to create a new array that is one element larger than the argument array
int* shifter(int* array, int& size)
{
    //create a new array
    int one = 1;
    int* newArray = new int[size + one];
    //set the first element of the new array to 0
    *newArray = 0;
    //copy the elements for original array to the new array
    for (int i = 0; i < size ; i++)
        *(newArray + i + one) = *(array + i);
	//release the original array
	delete[] array;
    //return the new array
    return newArray;
}

//challenge 12 Element Shifter
void challenge12()
{
	system("cls");
    //use random
    srand(time(0));
    //prompt the user the size of the array
    int size = inputInteger("\n\tEnter the number of elements in the array: ", true);

    //allocate dynamic array using new
    int* array = new int[size];

	//display the address of the array
    cout << "\n\tPointer of array: " << array << "\n";
	//populate the array with random numbers
    for (int i = 0; i < size; i++)
    {
        int min = 1;
        int max = 100;
        *(array + i) = rand() % max + min;
    }

    //display the original array
    cout << "\n\tThe array set, in their original order are: \n";
    for (int i = 0; i < size; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }

    //shift the array
    array = shifter(array, size);
    //display the new array
    cout << "\n\n\tThe new one-larger and shifted array set are: \n";
    for (int i = 0; i < size + 1; i++)
    {
        cout << "\n\t" << array + i << "\t" << *(array + i);
    }
    cout << "\n\n";

    //release the array
    delete[] array;
}

