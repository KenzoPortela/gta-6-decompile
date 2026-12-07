#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e49280.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"

void sub_142e49280(struct s_142e49280_0 *a1, void *a2, struct s_142e49280_2 *a3)
{
    void *v1;
    float v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x124_32 = 6;
    v1 = a2 + 48;
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)v1;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)(a2 + 16);
    local_28 = v4;
    sub_14521f310((void *)a1 + 80, &local_28, &local_38, v3 + v3, v2 + v2, 1);
    v5 = *(uint128_t *)a3;
    v6 = v_fmul32x4(v5, v5);
    *(uint64_u *)((void *)a1 + 224) = v5;
    *(uint64_u *)((void *)a1 + 232) = 0;
    a1->f0x120_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v7 = *(uint128_t *)((void *)a1 + 144);
    v8 = *(uint128_t *)((void *)a1 + 160);
    v9 = *(uint128_t *)((void *)a1 + 176);
    v10 = *(uint128_t *)((void *)a1 + 192);
    *(uint64_u *)((void *)a1 + 240) = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v7), v8), v9), v10);
    *(uint64_u *)((void *)a1 + 248) = 0;
    *(uint64_u *)((void *)a1 + 256) = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v7), v8), v9), v10);
    *(uint64_u *)((void *)a1 + 264) = 0;
    return;
}

void sub_142e49380(struct s_141584710_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v17;
    float v5, v7, v8, v14, v15, v16;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = atan2f(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v5 = as_f32((uint32_t)v4) + 1.5707964f;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if (0.0f > v5) {
        do {
            v7 = as_f32((uint32_t)v6) + 6.2831855f;
            v6 = insert128(v6, as_u32(v7), 0, 32);
        } while (0.0f > v7);
    }
    if (as_f32((uint32_t)v6) > 6.2831855f) {
        do {
            v8 = as_f32((uint32_t)v6) + -6.2831855f;
            v6 = insert128(v6, as_u32(v8), 0, 32);
        } while (v8 > 6.2831855f);
    }
    v9 = as_u128(cosf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = sinf(v6);
    v11 = (uint128_t)as_u32(a4);
    v12 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v10, 0, 1, -1, 4);
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v1);
    v14 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v15 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    local_dc = as_u32(v14);
    local_e0 = as_u32(v15);
    if (v14 > v15) {
        sub_144e9ec20(&local_dc, &local_e0);
        v14 = as_f32(local_dc);
        v15 = as_f32(local_e0);
    }
    v16 = v14 - v15;
    v17 = v_fmul32x4(v_fsub32x4(v13, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_d8[48] = v_fmul32x4(v_fadd32x4(v2, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[16] = v12;
    *(uint128_t *)local_d8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), 0x3f800000));
    if (0.01f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
        local_88 = v17;
        sub_142e49280(a1, local_d8, &local_88);
    } else {
        local_98 = v17;
        sub_141584710(a1, local_d8, &local_98);
    }
    return;
}
