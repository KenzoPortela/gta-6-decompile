#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"

int32_t sub_14031e9d0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 83;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465441f0 + ((uint64_t)v1 << 2));
    }
    return v2;
}
