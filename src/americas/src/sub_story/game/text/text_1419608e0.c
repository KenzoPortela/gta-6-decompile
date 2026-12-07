#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1419608e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/text/text_141960aa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1419608e0(void *a1, int32_t a2, void *a3, struct s_1419608e0_3 *a4)
{
    struct s_1419608e0_33 *v1;
    uint32_t v2;

    if (a2 < 1) {
        return;
    }
    v1 = (struct s_1419608e0_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616), 208);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x190_8 != 0) {
        v2 = 0x41200000;
    } else {
        v2 = 0x40000000;
    }
    sub_141960960(a1, a3, a4, (void *)v1 + 272, v2);
    return;
}

void sub_141960960(void *a1, void *a2, void *a3, struct s_144fa06b0_0 *a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v4, v5, v7;
    float v6, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (a4 != NULL) {
        if ((uint8_t)sub_145311e80(a4) != 0) {
            v1 = a5;
            sub_144fa06a0(a4, local_48);
            *(float_u *)&local_48[8] = *(float_u *)&local_48[8] + -1.0f;
            sub_141960aa0(a1 + (int64_t)*(int32_u *)a2 * 96, local_48, v1, 1500.0f, 0x42c80000, 0x40000000);
            local_68 = *(uint128_t *)(a3 + 112);
            sub_144dc3790(&local_68, &local_58);
            v2 = *(uint32_u *)a2;
            v3 = v_fsub32x4(local_58, *(uint128_u *)local_48);
            v4 = v_fmul32x4(v3, v3);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32(rsqrtss((uint32_t)v5));
            v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * as_f32((uint32_t)v5), 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32);
            v8 = as_f32((uint32_t)v7) + -0.5f;
            *(uint32_u *)(a1 + (int64_t)v2 * 96 + 60) = ~insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3ec28f5c, as_u32(f32_min_x86(0.38f, v8)), 0, 32);
            *(uint32_u *)a2 = v2 + 1;
        }
    }
    return;
}
