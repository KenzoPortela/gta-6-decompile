#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c460.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_141cf64a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a5c460(void)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    uint16_t v6;

    v1 = *(ptr_u *)&g_148570238;
    v2 = *(uint32_u *)&g_148570234;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = *(uint16_u *)(v5 + 18);
            if (v6 != 0) {
                sub_141cf64a0(*(uint64_u *)(v5 + 8), v6);
            }
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_148570238;
    }
    *(uint32_u *)&g_148570234 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148570238 = 0;
    *(uint32_u *)&g_148570230 = 0;
    return;
}
