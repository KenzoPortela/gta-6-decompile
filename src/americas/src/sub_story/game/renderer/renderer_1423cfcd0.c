#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423cfcd0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"

void sub_1423cfcd0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t local_218[12];

    *(uint64_u *)local_218 = 128;
    sub_144e6ff70(&g_14a92e700, a2, local_218);
    if (*(uint32_u *)&local_218[4] != 0) {
        v1 = *(uint32_u *)&local_218[8];
        v2 = v1 & 0xfffffff;
        v3 = v2 != 0xfffffff ? v2 : 0xffffffff;
        v4 = *(uint32_u *)&g_14ab42e90;
        v5 = v3 - v4;
        if (v3 >= v4 && v5 < *(uint32_u *)&g_14ab42e98) {
            sub_144da2470(v4, *(uint32_u *)&g_14ab42e94, a1, v1); return;
        }
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}
