#!/bin/bash

x86_64-w64-mingw32-gcc main.c -o game.exe   -I$HOME/raylib/src   -L$HOME/raylib/src   -lraylib -lopengl32 -lgdi32 -lwinmm
gcc main.c -o game -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
zip -r game_win.zip game.exe assets/
zip -r game_linux.zip game assets/

