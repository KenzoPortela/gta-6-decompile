#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbf0.h"

int32_t sub_1454bfbf0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 10;
    if (v1 > 28) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_146683fc0 + ((uint64_t)v1 << 2));
    }
    return v2;
}
