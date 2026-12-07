#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419509e0.h"

int32_t sub_1419509e0(uint64_t a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e50469 == 0), 0)) {
        *(uint8_t *)&g_149e50469 = 1;
        memset(g_149e502a0, 0, 376);
        a1 = (uint32_t)a1;
    }
    *(uint64_u *)(g_149e502a0 + ((uint64_t)(uint32_t)a1 << 3)) = a2;
    return a1;
}
