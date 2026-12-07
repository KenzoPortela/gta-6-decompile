#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d2d0.h"

void sub_14249d2d0(uint8_t a1, void *a2)
{
    uint128_t v1;

    if (a1 != 0) {
        if (a1 == 1) {
            v1 = 0x3f80000000000000;
        } else {
            v1 = u128(0x3f800000, 0x0);
        }
    } else {
        v1 = 0x3f800000;
    }
    *(uint128_t *)a2 = v1;
    return;
}
