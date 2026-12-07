#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db86a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_141db86a0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_144e510e0_0 *v3;
    struct s_141db86a0_32 *v6;

    v1 = *(uint32_u *)&g_147f55f3c;
    if (v1 >= a1) {
        if (v1 > a1) {
            v2 = (uint64_t)a1 * 56;
            v3 = (void *)&g_147f55f48 + v2;
            v4 = (uint64_t)v1 * 56 - v2;
            do {
                sub_144e510e0(v3);
                v3 = (void *)v3 + 56;
                v4 = v4 - 56;
            } while (v4 != 0);
        }
    } else {
        v5 = (uint64_t)a1 * 56 + (uint64_t)&g_147f55f40;
        v6 = (void *)&g_147f55f40 + (uint64_t)v1 * 56;
        do {
            v6->f0x0_8 = 0;
            *(uint128_u *)((void *)v6 + 8) = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0x1ffffffff;
            v6->f0x28_32 = 0;
            v6->f0x2c_8 = 0;
            v6->f0x30_32 = 0x7fff;
            v6 = (void *)v6 + 56;
        } while ((uint64_t)v6 != v5);
    }
    *(uint32_u *)&g_147f55f3c = a1;
    return;
}
