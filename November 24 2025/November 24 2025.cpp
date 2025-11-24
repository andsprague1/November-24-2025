// November 24 2025.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

void getData(double[], int);
double totalArray(double[], int);
double lowestArrayValue(double[], int);
double highestArrayValue(double[], int);

const int MONTHSINYEAR = 12;

int main()
{
    cout << "Please enter 12 values of monthly rainfall\n";
	double monthlyRainArray[MONTHSINYEAR];
    //Get 12 values
	getData(monthlyRainArray, MONTHSINYEAR);

	double total = totalArray(monthlyRainArray,MONTHSINYEAR);
	double highest = highestArrayValue(monthlyRainArray, MONTHSINYEAR);
	double lowest = lowestArrayValue(monthlyRainArray, MONTHSINYEAR);
	
	cout << "Our Total is:" << total << endl;
	cout << "Our Highest is:" << highest << endl;
	cout << "Our Lowest is:" << lowest << endl;

	return 0;

}


/// <summary>
/// Fills the array
/// </summary>
/// <param name="array"></param>
/// <param name="size"></param>
void getData(double array[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cin >> array[i];
	}
}

/// <summary>
/// Total the array
/// </summary>
/// <param name="array">the array</param>
/// <param name="size">size of array</param>
/// <returns>the total of all values</returns>
double totalArray(double array[], int size)
{
	double total=0;
	for (int i = 0; i < size; i++)
	{
		total += array[i];
	}

    return total;
}

/// <summary>
/// Gets the lowest value in an array
/// </summary>
/// <param name="array">The array</param>
/// <param name="size">size of array</param>
/// <returns>Lowest value in the array</returns>
double lowestArrayValue(double array[], int size)
{
	//lowest = firstElement
	double lowest = array[0];
		//For each double in array
	for (int i = 1; i < size; i++)
	{

		//If element is < lowest:
		if (array[i] < lowest)
		{
			lowest = array[i];
		}
	}
		return lowest;

}

/// <summary>
/// Get the Highest Value
/// </summary>
/// <param name="array">the array</param>
/// <param name="size">size of array</param>
/// <returns>highest value in the array</returns>
double highestArrayValue(double array[], int size)
{
	//lowest = firstElement
	double highest = array[0];
	//For each double in array
	for (int i = 1; i < size; i++)
	{

		//If element is < lowest:
		if (array[i] > highest)
		{
			highest = array[i];
		}
	}
	return highest;

}

