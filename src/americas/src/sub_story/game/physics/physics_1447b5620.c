#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5620.h"

uint128_t sub_1447b5620(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint8_t *)a2 = 1;
        *(uint128_t *)(a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}
