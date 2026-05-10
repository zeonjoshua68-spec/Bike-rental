
//Student name: Don Joshua Zeon
//G num:G21407231
//date: 06/06/2024
// Module: Programming 
//Bike Rental System
//Expected Band:62-68

#include <iostream>
#include <string>
using namespace std;


float credits = 0.00;
float booking_price;
float new_balance = credits - booking_price;

// Bike prices
const float STANDARD_BIKE_PRICE = 5.00;
const float MOUNTAIN_BIKE_PRICE = 8.50;
const float ELECTRIC_BIKE_PRICE = 12.00;

// Duration prices
const float ONE_HOUR_PRICE = 2.00;
const float HALF_DAY_PRICE = 6.00;
const float FULL_DAY_PRICE = 10.00;
const float WEEKEND_PRICE = 18.00;

// Accessory prices
const float HELMET_PRICE = 1.50;
const float LOCK_PRICE = 1.00;
const float CAMERA_MOUNT_PRICE = 2.00;
const float CHILD_SEAT_PRICE = 3.50;
const float REPAIR_KIT_PRICE = 4.00;
const float GOPRO_CAMERA_PRICE = 10.00;

// Menu choices
const int ADD_CREDITS_CHOICE = 1;
const int NEW_BOOKING_CHOICE = 2;
const int EXIT_CHOICE = 0;

// Bike choices
const int STANDARD_BIKE_CHOICE = 1;
const int MOUNTAIN_BIKE_CHOICE = 2;
const int ELECTRIC_BIKE_CHOICE = 3;

// Duration choices
const int ONE_HOUR_CHOICE = 1;
const int HALF_DAY_CHOICE = 2;
const int FULL_DAY_CHOICE = 3;
const int WEEKEND_CHOICE = 4;

// Accessory choices
const int HELMET_CHOICE = 1;
const int LOCK_CHOICE = 2;
const int CAMERA_MOUNT_CHOICE = 3;
const int CHILD_SEAT_CHOICE = 4;
const int REPAIR_KIT_CHOICE = 5;
const int GOPRO_CAMERA_CHOICE = 6;

// Array sizes
const int BIKE_ARRAY_SIZE = 3;
const int DURATION_ARRAY_SIZE = 4;
const int ACCESSORY_ARRAY_SIZE = 6;

// Required credits
const float REQUIRED_CREDIT = 16.00;
// Function to display the main menu and get user selection
int main_Menu() {
    int selection = 0;
    cout << "------------" << endl;
    cout << "BIKE RENTALS" << endl;
    cout << "------------" << endl;
    cout << "MAIN MENU" << endl;
    cout << "\n" << ADD_CREDITS_CHOICE << ". Add Credits (current credits = $" << credits << ")" << endl;
    cout << NEW_BOOKING_CHOICE << ". New Booking" << endl;
    cout << EXIT_CHOICE << ". Exit" << endl;
    cout << "\nplease enter number: ";
    cin >> selection;
    return selection;
}
// Function to select bike type
int bike_Rental() {
    int bike_choice;
    cout << "------------" << endl;
    cout << "SELECT BIKE TYPE" << endl;
    cout << "[Current Balance = $" << credits << " credits]" << endl;
    cout << STANDARD_BIKE_CHOICE << ". Standard [" << STANDARD_BIKE_PRICE << " credits]" << endl;
    cout << MOUNTAIN_BIKE_CHOICE << ". Mountain [" << MOUNTAIN_BIKE_PRICE << " credits]" << endl;
    cout << ELECTRIC_BIKE_CHOICE << ". Electric [" << ELECTRIC_BIKE_PRICE << " credits]" << endl;
    cout << EXIT_CHOICE << ". Return to Main" << endl;
    cout << "please enter number: ";
    cin >> bike_choice;
    return bike_choice;
}
// Function to select rental duration
int rental_Duration() {
    int rental_type;
    cout << "------------" << endl;
    cout << "SELECT RENTAL DURATION" << endl;
    cout << ONE_HOUR_CHOICE << ". One Hour [" << ONE_HOUR_PRICE << " credits]" << endl;
    cout << HALF_DAY_CHOICE << ". Half Day [" << HALF_DAY_PRICE << " credits]" << endl;
    cout << FULL_DAY_CHOICE << ". Full Day [" << FULL_DAY_PRICE << " credits]" << endl;
    cout << WEEKEND_CHOICE << ". Weekend [" << WEEKEND_PRICE << " credits]" << endl;
    cout << EXIT_CHOICE << ". Return to Main" << endl;
    cout << "please enter number: ";
    cin >> rental_type;
    return rental_type;
}
// Function to select accessories
int select_Accessories() {
    int selection = 0;
    cout << "------------" << endl;
    cout << "SELECT ACCESSORIES" << endl;
    cout << HELMET_CHOICE << ". Helmet [" << HELMET_PRICE << " credits]" << endl;
    cout << LOCK_CHOICE << ". Lock [" << LOCK_PRICE << " credits]" << endl;
    cout << CAMERA_MOUNT_CHOICE << ". Camera Mount [" << CAMERA_MOUNT_PRICE << " credits]" << endl;
    cout << CHILD_SEAT_CHOICE << ". Child Seat [" << CHILD_SEAT_PRICE << " credits]" << endl;
    cout << REPAIR_KIT_CHOICE << ". Repair Kit [" << REPAIR_KIT_PRICE << " credits]" << endl;
    cout << GOPRO_CAMERA_CHOICE << ". GoPro Camera [" << GOPRO_CAMERA_PRICE << " credits]" << endl;
    cout << EXIT_CHOICE << ". No Accessories" << endl;
    cout << "please enter number: ";
    cin >> selection;
    return selection;
}
// Function to add credits to the user's account
void add_Credits() {
    float amount;
    cout << "------------" << endl;
    cout << "ADD CREDITS" << endl;
    cout << "Enter amount to add: $";
    cin >> amount;
    credits += amount;
    cout << "New Balance: $" << credits << endl;
}

int main() {
	// Arrays to store prices for easy access
    float bike_types[BIKE_ARRAY_SIZE] = { STANDARD_BIKE_PRICE, MOUNTAIN_BIKE_PRICE, ELECTRIC_BIKE_PRICE };
    float bike_Rental_Duration[DURATION_ARRAY_SIZE] = { ONE_HOUR_PRICE, HALF_DAY_PRICE, FULL_DAY_PRICE, WEEKEND_PRICE };
    float accessories[ACCESSORY_ARRAY_SIZE] = { HELMET_PRICE, LOCK_PRICE, CAMERA_MOUNT_PRICE, CHILD_SEAT_PRICE, REPAIR_KIT_PRICE, GOPRO_CAMERA_PRICE };

    while (true) {
        int selection = main_Menu();

        if (selection == ADD_CREDITS_CHOICE) {
            add_Credits();
        }
        else if (selection == NEW_BOOKING_CHOICE) {
            float total_bike_price = 0.0;
            float accessories_Price = 0.0;
            string bikesSelected = "";
            string accessoriesSelected = "";
            string durationSelected = "";

            // Multiple bike selection
            char yes_No = 'Y';
            while (yes_No == 'Y' || yes_No == 'y') {
                int bike_choice = bike_Rental();
                if (bike_choice >= STANDARD_BIKE_CHOICE && bike_choice <= ELECTRIC_BIKE_CHOICE) {
                    total_bike_price += bike_types[bike_choice - 1];
                    cout << "Added bike cost: $" << bike_types[bike_choice - 1] << endl;
                }
                cout << "Would you like to add another bike? (Y/N): ";
                cin >> yes_No;
            }

            // Rental duration (applies to all bikes)
            int duration_choice = rental_Duration();
            float duration_price = 0.0;
            if (duration_choice >= ONE_HOUR_CHOICE && duration_choice <= WEEKEND_CHOICE) {
                duration_price = bike_Rental_Duration[duration_choice - 1];

				switch (duration_choice) {//this is to set the duration selected based on the user's choice, for example if the user selects 1 for one hour, the duration selected will be set to "One Hour", if the user selects 2 for half day, the duration selected will be set to "Half Day" and so on.
                    case ONE_HOUR_CHOICE:
                        durationSelected = "One Hour";
                        break;
                    case HALF_DAY_CHOICE:
                        durationSelected = "Half Day";
                        break;
                    case FULL_DAY_CHOICE:
                        durationSelected = "Full Day";
                        break;
                    case WEEKEND_CHOICE:
                        durationSelected = "Weekend";
                        break;
                    default:
                        durationSelected = "None";
                        break;
                }
            }

			// Accessories selection if user want to add more accessories
            cout << "Would you like to add accessories? (Y/N): ";
            cin >> yes_No;
            while (yes_No == 'Y' || yes_No == 'y') {
                int accessory_choice = select_Accessories();
                if (accessory_choice >= HELMET_CHOICE && accessory_choice <= GOPRO_CAMERA_CHOICE) {
                    accessories_Price += accessories[accessory_choice - 1];
                    cout << "Added accessory cost: $" << accessories[accessory_choice - 1] << endl;
                }
                cout << "Would you like to add another accessory? (Y/N): ";
                cin >> yes_No;
            }

            // Calculate booking
            booking_price = total_bike_price + duration_price + accessories_Price;
            new_balance = credits - booking_price;
			bikesSelected = to_string((int)(total_bike_price / STANDARD_BIKE_PRICE)) + " Standard, " +//this is to calculate how many bikes of each type the user has selected based on the total bike price and the price of each bike type
                            to_string((int)(total_bike_price / MOUNTAIN_BIKE_PRICE)) + " Mountain, " +
				to_string((int)(total_bike_price / ELECTRIC_BIKE_PRICE)) + " Electric";
			accessoriesSelected = accessories_Price;
            cout << "--------------------------------------------" << endl;
            cout << "BOOKING SUMMARY" << endl;
            cout << "Items Bought: " << endl;
            cout << "  Bikes: " << bikesSelected << endl;
            cout << "  Duration: " << durationSelected << endl;
			cout << "  Accessories: " << accessoriesSelected << endl;
            cout << "Current Balance: $" << credits << endl;
            cout << "Booking Price:   $" << booking_price << endl;
            cout << "New Balance:     $" << new_balance << endl;

			if (new_balance >= 0.0) {//this is to check if the user has enough credits to make the booking, if the new balance is greater than or equal to 0, the booking is approved and the user's credits are updated, otherwise, an error message is displayed showing how much more credits the user needs to make the booking.
                cout << "BOOKING APPROVED!" << endl;
                credits = new_balance;
            }
            else {
                cout << "INSUFFICIENT CREDITS! You need $" << (booking_price - credits) << " more." << endl;
            }
        }
		else if (selection == EXIT_CHOICE) {//this is to exit the program when the user selects 0 for exit, a goodbye message is displayed and the program terminates.
            cout << "Goodbye!" << endl;
            break;
        }
        else {
			cout << "Invalid selection. Please try again." << endl;//this is to handle invalid menu selections, if the user enters a number that is not in the menu options, a error messag is displayed.
        }
    }
    return 0;
}

//Features to add:
//Imput validator, for example if the user enters a letter instead of a number, the program should prompt them to enter a valid number.
//View booking history, the user should be able to view their past bookings and the details of each booking.(Vectors not used)
//The system should not hold number more than 2 decimal places, for example if the user enters 5.678, the system should round it to 5.68.
//Accesoriesselected should show the name of the accessories instead of the price, for example if the user selects helmet and lock, it should show "Helmet, Lock" instead of empty space..