#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0990.h"

uint128_t sub_142bb0990(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
