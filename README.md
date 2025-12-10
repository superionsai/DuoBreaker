# DuoBreaker — SFML static build workflow

This project is configured to build and run a statically-linked SFML executable (`main_static.exe`) using MinGW-w64.

Quick commands (PowerShell):

1. Build static binary:

```powershell
C:/mingw64/bin/g++.exe -g -std=c++17 -DSFML_STATIC -I C:/SFML-3.0.0/include main.cpp -o main_static.exe -L C:/SFML-3.0.0/lib -static -lsfml-graphics-s -lsfml-window-s -lsfml-system-s -lsfml-audio-s -lsfml-network-s -lsfml-main-s -lopengl32 -lfreetype -lws2_32 -lwinmm -lgdi32 -luser32 -lole32 -luuid -lsetupapi -lversion
```

2. Run the static binary:

```powershell
.\main_static.exe
```

VS Code tasks (recommended):

- `Build Static` — builds `main_static.exe` using the static SFML libraries.
- `Run Static` — runs `main_static.exe` with `C:\SFML-3.0.0\bin` prepended to `PATH`.

Debugging:

- Use the launch configuration "Debug main_static.exe (gdb)" to build (via preLaunchTask) and debug the static executable using `C:/mingw64/bin/gdb.exe`.

Notes:

- I chose a static build to avoid DLL bitness/mismatch issues. If you prefer DLL-based runtime, remove `-static` and use the release DLLs from `C:/SFML-3.0.0/bin`.
- If you install a different MinGW or move SFML, update the include/lib/bin paths in `.vscode/tasks.json` and this README accordingly.

If you want I can also add a script to copy only the required DLLs next to the exe instead of static linking.
