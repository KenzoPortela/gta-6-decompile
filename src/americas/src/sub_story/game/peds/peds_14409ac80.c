#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14409ac80.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14409ac80(uint64_t a1)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_14409ac80_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= a1) & (v1 != 0) & (v1 + 0x1000000 > a1)) == 0) {
        sub_144d9c130(a1); return;
    }
    v2 = *(uint32_u *)&g_149e4ff10;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e4ff08;
    v4 = v3;
    v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    do {
        if (v4->f0x0_64 == a1) {
            v4->f0x10_8 = 0;
            break;
        }
        v4 = (void *)v4 + 24;
        v5 = v5 - 24;
    } while (v5 != 0);
    if (v2 >= 1) {
        v6 = v2 - 1;
        v7 = (void *)v3 + (uint64_t)v6 * 24;
        if (__builtin_expect(!!(*(uint64_u *)v7 == a1), 0)) {
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v7 + 8);
            *(uint32_u *)&g_149e4ff10 = v6;
            return;
        }
    }
    return;
}
