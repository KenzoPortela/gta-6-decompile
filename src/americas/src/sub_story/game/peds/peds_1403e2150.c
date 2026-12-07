#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e2150.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_1403e2150(int32_t a1)
{
    sub_1403e2160((uint32_t)a1); return;
}

void sub_1403e2160(int32_t a1)
{
    struct s_1403e2160_32 *v1;
    int32_t v2, v3, v4, v5, v6, v7, v9, v10, v12;
    uint32_t v8, v11;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_149e575e0;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v3 = v2 / 8;
        v4 = v2 % 8;
        v5 = v4 >= a1 ? a1 : v4;
        local_34 = 0;
        local_38 = 0;
        sub_144fc44c0(&local_34, &local_38, (v4 > a1) + (uint32_t)v3);
        v6 = local_34;
        v7 = local_38;
        if (v6 < v7) {
            v8 = v5 + v3 * a1;
            v9 = v7 + v8;
            v10 = v6 + v8;
            do {
                v11 = (uint32_t)v10 & 0xffffff;
                sub_1450517b0((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2)) & v1->f0x30_32) != 0 ? 0 : v11 * v1->f0x8_32 + v1->f0x0_64);
                v12 = v10 + 1;
                v10 = v12;
            } while (v10 < v9);
        }
    }
    return;
}
