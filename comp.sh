#!/bin/bash

# Change to the project directory (optional if running from the same folder)
cd /c/raylibwork || exit 1

# Remove old executable if it exists
rm -f main.exe

# Compile main.c
gcc main.c -o main.exe \
    -IC:/msys64/mingw64/include \
    -LC:/msys64/mingw64/lib \
    -lraylib -lglfw3 -lopengl32 -lgdi32 -lwinmm -static

# Check if compilation succeeded
if [ $? -eq 0 ]; then
    echo "Compilation succeeded. Running..."
    ./main.exe
else
    echo "Compilation failed. Fix errors first."
    exit 1
fi
