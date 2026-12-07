#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1d20.h"

uint128_t sub_1426a1d20(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xbf800000bf800000;
        a1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    return a1;
}
