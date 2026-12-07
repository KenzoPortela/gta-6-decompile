#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f870.h"

void sub_14483f9e0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 128;
    do {
        sub_14483f870(a2 + v1);
        v1 = v1 - 16;
    } while (v1 != -16);
    return;
}
