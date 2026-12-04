#pragma once
#include <iostream>
#include <string>
using namespace std;

/*
2)
Створіть клас Game, який описує комп'ютерну гру.

Приватні поля:

title — назва гри;
year — рік випуску;
rating — рейтинг гри;

Публічні методи:

конструктор;
show() — виведення інформації;
getRating() — повертає рейтинг.

Завдання:

Створіть масив із 6 об'єктів класу Game.
Заповніть його інформацією про різні ігри. (можно використати AI)
Відсортуйте ігри за рейтингом від найнижчого до найвищого методом сортування з першого завдання.
Виведіть результати.
*/

class Game 
{
    string title;
    int year;
    double rating;
public:
    Game();
    Game(string _title, int _year, double _rating);

    void show() const;

    double getRating();

    static void gnome_sort_asc(Game* arr, size_t size);
};