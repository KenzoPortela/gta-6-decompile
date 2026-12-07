#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0d60.h"

uint128_t sub_142bb0d60(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        a1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return a1;
}
