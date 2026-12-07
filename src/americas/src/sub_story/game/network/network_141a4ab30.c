#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ab30.h"

void sub_141a4ab30(uint64_t a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e50468 == 0), 0)) {
        *(uint8_t *)&g_149e50468 = 1;
        memset(g_149e50120, 0, 376);
        a1 = (uint32_t)a1;
    }
    *(uint64_u *)(g_149e50120 + ((uint64_t)(uint32_t)a1 << 3)) = a2;
    return;
}
