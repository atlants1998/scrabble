#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

//// Steps to Do !!! ////
// Chars to points Table
// loop the word
// all to lowwer case if upper
// check for every char points
// add the point to score
// compare to player 2 score

int CharToPoint(char letter)
{

    letter = tolower(letter); // Convert to lowercase

    char alphabet[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm',
                       'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    for (int i = 0; i < 26; i++)
    {

        if (letter == alphabet[i])
        {
            printf("%c - position %i - points = %i\n", alphabet[i], i, points[i]);
            return points[i];
        }
    }
    return 0; // If not a valid letter
}

int main(void)
{

    string word1 = get_string("Player1 ? : ");
    string word2 = get_string("Player2 ? : ");

    // Player1
    int Player1_Total_points = 0;

    for (int i = 0; i < strlen(word1); i++)
    {
        // printf("%i \n", CharToPoint(word1[i]) );
        Player1_Total_points = Player1_Total_points + CharToPoint(word1[i]);
    }
    printf("Total_points = %i \n", Player1_Total_points);

    // Player2
    int Player2_Total_points = 0;

    for (int i = 0; i < strlen(word2); i++)
    {
        // printf("%i \n", CharToPoint(word1[i]) );
        Player2_Total_points = Player2_Total_points + CharToPoint(word2[i]);
    }
    printf("Total_points = %i \n", Player2_Total_points);

    if (Player1_Total_points > Player2_Total_points)
    {
        printf("Player 1 Wins\n");
    }
    else if ( Player1_Total_points < Player2_Total_points )
    {
        printf("Player 2 Wins\n");
    }
    else
    {
        printf("Tie!\n");
    }

}
