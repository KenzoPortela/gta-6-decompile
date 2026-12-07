#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141245520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/physics/physics_141245790.h"
#include "americas/src/sub_story/game/physics/physics_141245890.h"
#include "americas/src/sub_story/game/physics/physics_141245e90.h"
#include "americas/src/sub_story/game/physics/physics_141246230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141245520(struct s_141245520_0 *a1, struct s_141245520_1 *a2, struct s_141245520_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141245520_33 *v1;
    void *v2, *v5, *v6, *v8;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_141245520_35 *v9;
    struct s_141245520_36 *v10;
    uint128_t v11;
    float v12;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[92];

    v1 = (struct s_141245520_33 *)a5;
    if (a3->f0x35_8 != 1 || v1->f0x1a_8 == 1) {
        v2 = (void *)a1 + 0x44e0;
        v3 = a1->f0x4280_32;
        v4 = (uint32_t)((a2->f0x18_8 & 4) == 0) << 5;
        local_b8 = *(uint128_t *)v2;
        v5 = (void *)a2 + 16;
        local_c8 = *(uint128_u *)v5;
        local_d8 = *(uint128_t *)((void *)a2 + 64);
        v6 = (void *)a2 + 48;
        local_e8 = *(uint128_t *)v6;
        v7 = v4 + (uint64_t)a1;
        local_f8 = *(uint128_t *)(v7 + 0x44b0);
        v8 = (void *)(v7 + 0x44a0);
        local_108 = *(uint128_t *)v8;
        if ((uint8_t)sub_141245890(&local_108, &local_f8, &local_e8, &local_d8, &local_c8, &local_b8, v3, v1, a3, 0) != 0) {
            local_120 = a4;
            *(uint8_t *)&local_a8[70] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint128_t *)local_a8 = *(uint128_t *)v6;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)v8;
            *(uint128_u *)&local_a8[76] = *(uint128_u *)v5;
            *(uint128_t *)&local_a8[32] = *(uint128_t *)v2;
            v9 = (struct s_141245520_35 *)a5;
            *(uint32_u *)&local_a8[56] = v9->f0x14_32;
            *(uint32_u *)&local_a8[72] = 0;
            *(uint8_t *)&local_a8[68] = v9->f0x19_8;
            local_118 = *(uint128_u *)v5;
            *(uint32_u *)&local_a8[60] = (uint32_t)sub_141245e90(a1->f0x4260_64, a2->f0x20_64, a1->f0x43b0_64, a3, (void *)a1 + 0x4381, a1->f0x4288_64, &local_118);
            v10 = (struct s_141245520_36 *)local_120;
            *(uint64_u *)&local_a8[48] = a1->f0x438c_64;
            *(uint8_t *)&local_a8[69] = (uint8_t)(a2->f0x18_32 >> 20) & 1;
            *(uint32_u *)&local_a8[64] = (uint32_t)sub_141245790(a1->f0x4260_64, a2->f0x20_64, v10->f0x54_32, a1->f0x4381_8);
            v11 = sub_141246230(local_a8);
            v12 = a3->f0x2c_f32;
            v9->f0x0_f32 = f32_fma(v12, as_f32((uint32_t)v11), v9->f0x0_f32);
            v9->f0x10_f32 = v12 + v9->f0x10_f32;
        }
    }
    return;
}
