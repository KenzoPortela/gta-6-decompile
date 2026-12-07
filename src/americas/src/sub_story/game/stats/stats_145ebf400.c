#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebf400.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"

void sub_145ebf400(void *a1)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a1 != NULL) {
        v1 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - *(uint32_u *)&g_147bbcc88) / *(uint32_u *)&g_147bbcc94) << 32;
        v2 = *(uint64_u *)&g_147bbcc80;
        for (;;) {
            *(uint16_u *)a1 = (uint16_t)(v2 >> 32);
            v3 = atomic_cas64((uint64_t)&g_147bbcc80, v2, (uint32_t)(v2 + 1) | (((v2 & 0xffff000000000000) | v1) + 0x1000000000000));
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? v2 : v3;
            } else {
                break;
            }
        }
    }
    return;
}
