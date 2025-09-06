#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>

// Declare functions
int strings_are_same(string str1, string str2);
string string_to_upper(string str);
int calc_player_points(string str);

// Global variables
char letters[26] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
                    'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
int points[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int main(void)
{
    string player_one = get_string("Player 1: ");
    string player_two = get_string("Player 2: ");

    int player_one_points = calc_player_points(player_one);
    int player_two_points = calc_player_points(player_two);

    // If both string are same (ignoring the case), print tie and break code
    if (strings_are_same(player_one, player_two) == 0)
    {
        printf("Tie!\n");
        return 0;
    }

    // Check for the winner
    if (player_one_points > player_two_points)
    {
        printf("Player 1 wins!\n");
        return 0;
    }
    else if (player_one_points < player_two_points)
    {
        printf("Player 2 wins!\n");
        return 0;
    }

    // If no winner, print tie
    printf("Tie!\n");
}

// Check for tie
int strings_are_same(string str1, string str2)
{
    // Compare two strings ignoring the case
    int strings_same = strcasecmp(str1, str2);
    return strings_same;
}

// Convers string to uppercase
string string_to_upper(string str)
{
    // Get string length
    int string_length = strlen(str);

    // Loop through every character in string and convert to uppercase
    for (int i = 0; i < string_length; i++)
    {
        // If character is a lowercase
        if (islower(str[i]))
        {
            str[i] = toupper(str[i]);
        }
    }

    // Return converted string
    return str;
}

// Calculate player's points
int calc_player_points(string str)
{
    // Total points varaible
    int points_sum = 0;

    // Convert string tu uppercases
    str = string_to_upper(str);

    // String length
    int string_length = strlen(str);

    // Loop through player string input
    for (int i = 0; i < string_length; i++)
    {
        // Loop throug the alphabet letters
        for (int j = 0; j < 26; j++)
        {
            // Get character's position is alphabet array
            // If character is part of the alphabet
            if (str[i] == letters[j] && isalpha(str[i]))
            {
                // Get points value of that character from points array
                int letter_points = points[j];

                // Add those points to total sum
                points_sum += letter_points;
            }
        }
    }

    // Return total sum of points for player's word
    return points_sum;
}
