#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Consola.h"
#include "Controller.h"

int main()
{
    srand(static_cast<unsigned int>(time(nullptr)));
    Controller controller;

    controller.Run();
    return 0;
}
