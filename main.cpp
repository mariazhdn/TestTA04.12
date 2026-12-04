#include <iostream>
#include <string>
#include "main.h"
using namespace std;

/*
2 Варіант

1)
Яке це сортування?
#include <iostream>
using namespace std;

int main() {
    int a[] = {8, 3, 6, 1, 5};
    int n = 5;

    int i = 1;

    while (i < n) {
        if (i == 0 || a[i] >= a[i - 1]) {
            i++;
        }
        else {
            swap(a[i], a[i - 1]);
            i--;
        }
    }

    for (int j = 0; j < n; j++) {
        cout << a[j] << " ";
    }

    return 0;
}

Єто gnome_sort_asc
*/

Game::Game()
{
    title = "";
    year = 0;
    rating = 0.0;
}

Game::Game(string _title, int _year, double _rating)
{
    title = _title;
    year = _year;
    rating = _rating;
}

void Game::show() const
{
    cout << "Title: " << title
         << " | Year: " << year
         << " | Rating: " << rating << endl;
}

double Game::getRating()
{
    return rating;
}

void Game::gnome_sort_asc(Game *arr, size_t size)
{
    if (size > 1 && arr != nullptr)
    {
        size_t i = 0;
        while (i < size - 1)
        {
            if (arr[i].getRating() > arr[i + 1].getRating())
            {
                swap(arr[i], arr[i + 1]);
                if (i == 0)
                {
                    ++i;
                }
                else
                {
                    --i;
                }
            }
            else
            {
                ++i;
            }
        }
    }
}

int main()
{
    const int N = 6;
    Game games[N] =
        {
            Game("The Witcher 3: Wild Hunt", 2015, 9.3),
            Game("Cyberpunk 2077", 2020, 8.6),
            Game("Starfield", 2023, 7.2),
            Game("Red Dead Redemption 2", 2018, 9.7),
            Game("Fallout 76", 2018, 5.8),
            Game("Hollow Knight", 2017, 9.0)
        };

    //int i = 1;
    // while (i < N)
    // {
    //     if (i == 0 || games[i].getRating() >= games[i - 1].getRating())
    //     {
    //         i++;
    //     }
    //     else
    //     {
    //         swap(games[i], games[i - 1]);
    //         i--;
    //     }
    // }

    Game::gnome_sort_asc(games, N);

    cout << "Games sorted by rating (from lowest to highest):\n\n";

    for (int j = 0; j < N; j++)
    {
        games[j].show();
    }

    return 0;
}