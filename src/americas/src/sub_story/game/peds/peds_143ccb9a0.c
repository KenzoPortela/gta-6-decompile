#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccb9a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/network_1455c5de0.h"

int32_t sub_143ccb9a0(struct s_143ccb9a0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[44];

    if (*(int32_u *)(*(uint64_u *)&g_1492def88 + 64) > 0) {
        v1 = *(uint32_u *)&g_14abbef44;
        if (v1 - a1->f0x158_32 >= 60) {
            v2 = atomic_xchg32((uint64_t)&a1->f0x158_32, v1);
            if (v2 != v1) {
                sub_1455c5de0(local_68);
                *(uint32_u *)&local_68[40] = 6;
                local_88 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
                sub_144dc3790(&local_88, local_78);
                v3 = sub_144f93fb0(local_78, local_68, 0);
                a1->f0x15c_8 = v3;
                return v3;
            }
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x15c_8;
    } else {
        v3 = 0;
    }
    return v3;
}
