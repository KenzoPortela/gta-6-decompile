#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aec40.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"

void sub_1455aec40(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4, v6;

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    if (a2 == 0) {
        v4 = *(uint64_u *)&g_14abcc5b0 + ((uint64_t)(v2 >> 5) << 2);
        v5 = atomic_and32(v4, ~v3);
        return;
    }
    v6 = *(uint64_u *)&g_14abcc5b0 + ((uint64_t)(v2 >> 5) << 2);
    v7 = atomic_or32(v6, v3);
    return;
}
