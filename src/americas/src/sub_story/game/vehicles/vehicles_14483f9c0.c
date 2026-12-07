#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f9c0.h"

void sub_14483f9c0(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            *(uint128_u *)(a2 + v1) = 0;
            v1 = v1 + 16;
        } while (v1 != 144);
    }
    return;
}
