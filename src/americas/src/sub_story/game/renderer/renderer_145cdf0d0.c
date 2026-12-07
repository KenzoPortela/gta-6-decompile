#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cdf0d0(void *a1, struct s_145cdf0d0_1 *a2)
{
    struct s_145cdf0d0_37 *v1;
    uint128_t v2, v3, v4;
    struct s_145cdf0d0_34 *v5;
    uint32_t v6;
    struct s_145cdf0d0_35 *v7;
    uint8_t local_78[61];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
    }
    if ((uint8_t)sub_14524dab0(a2, local_78) == 0) {
        v2 = 0;
        v3 = 0;
        v4 = v_shuffle32x4(v_shuffle32x4(v2, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7), v3, 0, 3, 4, 5);
        *(uint128_t *)a1 = v_shuffle32x4(v4, v4, 0, 2, 7, 5);
        return;
    }
    v5 = (struct s_145cdf0d0_34 *)a2->f0x0_64;
    v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
    *(uint32_u *)&local_78[12] = v6;
    *(uint32_u *)&local_78[8] = v6;
    v7 = *(ptr_u *)local_78;
    if (v7 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v7->f0x0_32;
        v3 = v7->f0x4_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_78);
    }
    v4 = v_shuffle32x4(v_shuffle32x4(v2, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7), v3, 0, 3, 4, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v4, v4, 0, 2, 7, 5);
    return;
}
