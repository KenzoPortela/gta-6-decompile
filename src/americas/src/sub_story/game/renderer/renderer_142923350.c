#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142923350.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/game/peds/peds_140e81c70.h"

void sub_142923350(uint32_t a1, uint32_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476b25c8;
    if (v1 != 32) {
        *(uint32_u *)&g_1476b25c8 = v1 + 1;
        v2 = (int64_t)v1 << 4;
        *(uint32_u *)(g_1476b23c8 + v2) = a1;
        *(uint32_u *)(g_1476b23cc + v2) = a2;
        *(uint64_u *)(g_1476b23d0 + v2) = a3;
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1476b23b8 + ((uint64_t)a2 << 7) + 64) + ((uint64_t)a1 << 2)) = 0;
    }
    return;
}
