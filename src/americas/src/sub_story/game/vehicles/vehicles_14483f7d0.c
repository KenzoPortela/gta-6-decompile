#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f7d0.h"

void sub_14483f7d0(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        return;
    }
    v1 = 0;
    do {
        v2 = 0;
        do {
            *(uint128_u *)(a2 + v2) = 0;
            v2 = v2 + 16;
        } while (v2 != 144);
        a2 = a2 + 144;
        v1 = v1 + 144;
    } while (v1 != 576);
    return;
}
