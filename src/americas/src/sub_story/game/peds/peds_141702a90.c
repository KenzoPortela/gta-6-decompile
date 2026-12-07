#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141702a90(void *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v11;
    uint16_t v2;
    void *v3, *v4;
    float v7, v9;
    struct s_141702a90_34 *v8;
    struct s_141702a90_35 *v10;
    uint8_t local_290[20];
    uint8_t local_278[104];

    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_278[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_278[48] = 0;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[76] = 0x20000;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(ptr_u *)local_290 = (void *)&g_1466630b0;
    *(uint64_u *)&local_278[96] = v1;
    sub_145024b40(local_278, local_290);
    v2 = *(uint16_u *)&local_290[16];
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&local_290[8];
        v5 = (uint32_t)v2 << 3;
        v6 = 0;
        v7 = 3.4028235e38f;
        v3 = NULL;
        do {
            v8 = *(ptr_u *)(v4 + v6);
            v9 = v8->f0x84_f32;
            if (!(v7 > v9)) goto continue_b6;
            v10 = (struct s_141702a90_35 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 145);
            if (v10 != NULL && v10->f0x20_32 == a2) {
                v7 = v9;
                v3 = (void *)v8;
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (*(uint16_u *)&local_290[18] != 0) {
        v11 = *(uint64_u *)&local_290[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v3;
}
