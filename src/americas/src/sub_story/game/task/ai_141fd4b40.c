#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd4b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fd4b40(struct s_141fd4b40_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;
    struct s_141fd4b40_32 *v8;
    struct s_141fd4b40_33 *v9;

    sub_140004b40(&g_147c2f518);
    v1 = a1->f0x20_16;
    if (v1 < 2) {
        sub_144d9dab0(&g_147c2f518); return;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = a1->f0x18_64 + v5;
        v7 = (void *)(v6 + 8);
        v8 = *(ptr_u *)v7;
        v9 = *(ptr_u *)v6;
        v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        if (v8->f0x2c_32 == v9->f0x2c_32 && ((uint32_t)v3 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)v7 = v9;
            *(ptr_u *)(a1->f0x18_64 + v5) = v8;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_144d9dab0(&g_147c2f518); return;
}
