#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141095c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_141095c70(struct s_141095c70_0 *a1, struct s_141095c70_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9;
    uint8_t v2;
    void *v4;
    struct s_141095c70_32 *v5;
    uint32_t v7;
    uint64_t local_40;
    uint8_t local_34[12];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x24_32 = 0x3f800000;
        *(uint128_u *)&a1->f0x28_64 = 0;
        *(uint128_u *)&a1->f0x34_64 = 0;
    } else {
        sub_144e523e0(&local_40, a1->f0x1c_32);
        v1 = local_40;
        v2 = a1->f0x50_8;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v4 = (void *)a2->f0x10_64;
        local_40 = v3;
        a1->f0x24_32 = (uint32_t)sub_141095dc0(v4, (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f, v2);
        v5 = (struct s_141095c70_32 *)a1->f0x10_64;
        if (v5 == NULL) {
            sub_141095ec0(v4, local_34, &local_40, v2);
            v6 = (uint64_t)local_34;
        } else {
            v7 = *(uint32_u *)(v5->f0x10_64 + 184);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                if (v7 != 1) goto L_141095d22;
                sub_141095de0(v4, local_34, &local_40, v2);
                v6 = (uint64_t)local_34;
            } else {
                sub_141095ec0(v4, local_34, &local_40, v2);
                v6 = (uint64_t)local_34;
            }
        }
        a1->f0x30_32 = *(uint32_u *)(v6 + 8);
        a1->f0x28_64 = *(uint64_u *)v6;
    L_141095d22:
        v8 = local_40;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        local_40 = v9;
        a1->f0x40_32 = f32_to_i64_trunc((float)(int32_t)((uint32_t)v9 & 0x7fffff) * 3.5762787e-7f);
        sub_141095de0(a2->f0x10_64, local_34, &local_40, v2);
        a1->f0x3c_32 = *(uint32_u *)&local_34[8];
        a1->f0x34_64 = *(uint64_u *)local_34;
    }
    return;
}

float sub_141095dc0(void *a1, float a2, uint8_t a3)
{
    void *v1;
    float v2;

    v1 = a1 + ((uint64_t)a3 << 2);
    v2 = *(float_u *)(v1 + 216);
    return f32_fma(a2, *(float_u *)(v1 + 244) - v2, v2);
}

void sub_141095de0(void *a1, struct s_141095de0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    float v3, v7;
    uint128_t v8, v9;

    v1 = *(uint64_u *)a3;
    v2 = a1 + ((uint64_t)a4 << 2);
    v3 = *(float_u *)(v2 + 552);
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), (*(float_u *)(v2 + 580) - v3) * 1.1920929e-7f, v3);
    v8 = v_shuffle32x4((uint128_t)*(uint32_u *)(v2 + 468), (uint128_t)*(uint32_u *)(v2 + 524), 0, 4, 2, 3);
    v9 = v_shuffle32x4((uint128_t)*(uint32_u *)(v2 + 440), (uint128_t)*(uint32_u *)(v2 + 496), 0, 4, 2, 3);
    *(uint64_u *)a3 = v6;
    a2->f0x0_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v6, (uint32_t)v5, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v8, v9), u128(0x3400000034000000, 0x3400000034000000)), v9);
    a2->f0x8_f32 = v7;
    return;
}

void sub_141095ec0(void *a1, struct s_141095ec0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    float v3, v7;
    uint128_t v8, v9;

    v1 = *(uint64_u *)a3;
    v2 = a1 + ((uint64_t)a4 << 2);
    v3 = *(float_u *)(v2 + 384);
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff), (*(float_u *)(v2 + 412) - v3) * 1.1920929e-7f, v3);
    v8 = v_shuffle32x4((uint128_t)*(uint32_u *)(v2 + 300), (uint128_t)*(uint32_u *)(v2 + 356), 0, 4, 2, 3);
    v9 = v_shuffle32x4((uint128_t)*(uint32_u *)(v2 + 272), (uint128_t)*(uint32_u *)(v2 + 328), 0, 4, 2, 3);
    *(uint64_u *)a3 = v6;
    a2->f0x0_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v6, (uint32_t)v5, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v8, v9), u128(0x3400000034000000, 0x3400000034000000)), v9);
    a2->f0x8_f32 = v7;
    return;
}
