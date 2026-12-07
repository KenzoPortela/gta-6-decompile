#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a00.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

void sub_141d77e10(uint32_t a1)
{
    uint128_t v1;
    struct s_141d77e10_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[16];
    uint64_t local_20;

    if (a1 != 8) {
        if (a1 == 2) {
            *(uint64_u *)&local_30[8] = 0;
            sub_141d77f20(&local_30[8]);
            *(ptr_u *)local_30 = (void *)&g_147bde3e8;
            v1 = *(uint128_u *)local_30;
            *(uint64_u *)&local_30[8] = 0;
            *(uint128_u *)&g_1498fa800 = v1;
            sub_14574f970(&local_30[8]);
            *(ptr_u *)local_30 = (void *)&g_147bde3e8;
            *(uint128_u *)&g_1498fa7f0 = *(uint128_u *)local_30;
        }
    } else {
        local_20 = (uint64_t)&g_147bde3e8;
        sub_145350ed0(&local_20, local_30);
        v2 = *(ptr_u *)local_30;
        v3 = *(uint32_u *)&local_30[8];
        if (((v3 != -1) | (v2 != NULL)) == 1) {
            v4 = v3;
            do {
                sub_144eaa740(v2->f0xc_32, v4, &local_38);
                sub_144d9edb0(*(uint32_u *)&g_147bde3f0, &local_34, local_38);
                sub_14044a6e0(local_34, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
                sub_144eaa760(local_30);
                v2 = *(ptr_u *)local_30;
                v5 = *(uint32_u *)&local_30[8];
                v4 = v5;
            } while (((v5 != -1) | (v2 != NULL)) != 0);
        }
    }
    return;
}

void sub_141d77f20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142bc2a00;
    return;
}
