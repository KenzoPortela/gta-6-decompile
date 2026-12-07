#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142449060(int32_t a1, int32_t a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = *(ptr_u *)&g_149e4ff08;
    if (a1 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a1;
        v2 = (void *)sub_144d9c140(8, (v3 << 3) + (v3 << 4));
    }
    v4 = a2;
    v5 = (v4 << 3) + (v4 << 4);
    memcpy(v2, v1, v5);
    if (a2 != a1) {
        v6 = v2 + v5;
        v7 = (v3 << 3) + (v3 << 4) - v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                *(uint8_t *)(v6 + 16) = 0;
            }
            v6 = v6 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e4ff14 = a1;
    *(ptr_u *)&g_149e4ff08 = v2;
    return;
}
