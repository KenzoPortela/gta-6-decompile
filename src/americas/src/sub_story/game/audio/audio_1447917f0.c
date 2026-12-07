#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1447917f0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005af70.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"

void sub_1447917f0(struct s_1447917f0_0 *a1)
{
    uint64_t rdx;
    uint128_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;

    v1 = *(uint128_u *)a1;
    *(uint128_t *)&g_149e476f0 = v1;
    *(uint128_t *)&g_149e47700 = *(uint128_u *)((void *)a1 + 16);
    *(uint64_u *)&g_149e47710 = a1->f0x20_64;
    v2 = (void *)a1->f0x28_64;
    *(ptr_u *)&g_149e47720 = v2;
    *(uint32_u *)&g_149e47728 = (uint32_t)(v1 >> 96);
    *(uint32_u *)&g_149e4772c = 0x5000;
    *(uint32_u *)&g_149e47718 = 0;
    *(uint16_u *)&g_149e4771c = 0;
    *(uint16_u *)&g_149e4771e = (uint16_t)(v1 >> 96);
    if (__builtin_expect(!!((uint32_t)(v1 >> 96) >= 2), 1)) {
        v3 = (rdx & 0xffffffffffff0000) | 2;
        v4 = 1;
        v5 = v2;
        for (;;) {
            *(uint16_u *)v5 = v3 - 1;
            v5 = v2 + v4 * 0x5000;
            if ((uint32_t)(v1 >> 96) <= (uint16_t)v3) {
                *(uint16_u *)v5 = 0xffff;
                return;
            }
            v4 = (uint16_t)v3;
            v3 = (uint32_t)v3 + 1;
        }
    }
    v5 = v2;
    *(uint16_u *)v5 = 0xffff;
    return;
}
