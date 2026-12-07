#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558bf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14558bf80(struct s_14558bf80_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    struct s_14558bf80_36 *v5;
    uint8_t local_88[72];
    uint128_t local_38;
    uint8_t local_28[16];

    if (*(int32_u *)(*(uint64_u *)&g_1492def88 + 48) > 0) {
        v1 = *(uint32_u *)&g_14abbef44;
        if (v1 - a1->f0x150_32 <= 59) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x154_8;
        }
        v2 = atomic_xchg32((uint64_t)&a1->f0x150_32, v1);
        if (v2 == v1) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x154_8;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint128_t *)&local_88[16] = 0;
                *(uint64_u *)&local_88[32] = 0;
                if (v5->f0x8_8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(0);
                }
                goto L_b9;
            }
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 0;
        *(uint128_t *)&local_88[16] = 0;
        *(uint64_u *)&local_88[32] = 0;
    L_b9:
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)&local_88[44] = 0;
        }
        *(uint32_u *)&local_88[68] = 0;
        *(uint128_t *)&local_88[48] = 0;
        *(uint8_t *)&local_88[64] = 0;
        *(uint32_u *)&local_88[40] = 2;
        local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_38, local_28);
        v6 = sub_144f93fb0(local_28, local_88, 0);
        a1->f0x154_8 = v6;
        return v6;
    }
    return 0;
}
