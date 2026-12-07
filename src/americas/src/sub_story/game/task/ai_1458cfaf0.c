#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cfaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/audio/audio_141cbc4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void sub_1458cfaf0(struct s_1458cfb00_0 *a1)
{
    sub_1458cfb00(a1); return;
}

void sub_1458cfb00(struct s_1458cfb00_0 *a1)
{
    uint8_t v1;
    struct s_1458cfb00_32 *v2;
    uint16_t v3;
    uint32_t v4, v6;
    void *v5;
    uint64_t v7, v8, v9, v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = *(uint16_u *)&g_14ab76cc8;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(ptr_u *)&g_14ab76cc0;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    if (v3 != 0) {
        v7 = (uint64_t)v3 << 2;
        v8 = 0;
        do {
            if (*(uint32_u *)(v5 + v8) == v6) {
                return;
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    if (v3 == *(uint16_u *)&g_14ab76cca) {
        sub_141cbc4d0(&g_14ab76cc0, (uint64_t)v3 + 16, v3);
        v9 = *(uint16_u *)&g_14ab76cc8;
        v5 = *(ptr_u *)&g_14ab76cc0;
        v10 = v9;
    } else {
        v9 = v3;
        v10 = v3;
    }
    *(uint16_u *)&g_14ab76cc8 = (uint32_t)v9 + 1;
    *(uint32_u *)(v5 + (v10 << 2)) = v6;
    return;
}
