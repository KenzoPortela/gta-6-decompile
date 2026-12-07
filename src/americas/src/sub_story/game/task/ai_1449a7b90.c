#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a7b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e507f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e50a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"

float sub_1449a7b90(struct class_1466bf8f0 *a1, struct s_1449a7b90_1 *a2)
{
    float v1, v5, v6, v7, v12, v17, v18, v19, v20;
    uint128_t v2, v3, v4, v8, v9, v10, v14, v15, v16;
    struct s_1449a7b90_32 *v11;
    int32_t v13;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x1d4_f32;
    sub_144fe3470(&local_98, a2, 1);
    v2 = local_98;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6);
    v8 = insert128(0xbf000000, as_u32(v7), 0, 32);
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(v7 * v5), 0, 32);
    v10 = sub_142e50a00();
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v10) & (uint32_t)v_fcmp_olt32x4(v10, (uint128_t)as_u32(v1))) & 1) != 0) {
        v1 = as_f32((uint32_t)v10);
    }
    v11 = (struct s_1449a7b90_32 *)a1->f0x500_64;
    if ((int32_t)v11->f0x15f0_32 < 1) {
        v12 = v1;
    } else {
        v13 = v11->f0x15f4_32;
        if (v13 < 1) {
            v12 = v1;
        } else {
            v12 = f32_min_x86(*(float_u *)((void *)v11 + (int64_t)v13 * 160 + 108), v1);
        }
    }
    v14 = insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9) / v1, 1.0f)), 0, 32);
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, local_a8);
    VCALL(a2, 138)(a2, local_b8, 0, v8);
    VCALL(a2, 142)(a2, local_c8, 0);
    v15 = sub_1449a7e10((void *)a1 + 1444, v14, local_b8, local_c8, 1);
    v16 = sub_1449a7e10((void *)a1 + 1480, v14, local_a8, local_c8, 2);
    v17 = f32_fma(as_f32((uint32_t)v16) + as_f32((uint32_t)sub_1449a7e10((void *)a1 + 1468, v14, local_a8, local_c8, 2)), 0.3f, as_f32((uint32_t)v15));
    v18 = as_f32((uint32_t)(insert128(v16, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v19 = f32_max_x86(v18, v17);
    if (!(v17 > v18)) {
        if (v19 > 0.8f) {
            v20 = 7.5f - as_f32((uint32_t)v9);
            return f32_fma(v20, f32_min_x86(v19 * 0.1f, 1.0f), as_f32((uint32_t)v9));
        }
        v20 = 7.5f - v12;
    } else {
        if (v19 > 0.8f) {
            v20 = v1 - as_f32((uint32_t)v9);
            return f32_fma(v20, f32_min_x86(v19 * 0.1f, 1.0f), as_f32((uint32_t)v9));
        }
        v20 = v1 - v12;
    }
    return f32_fma(v20, f32_min_x86(v19 * 0.1f, 1.0f), v12);
}

float sub_1449a7e10(struct s_1449a7e10_0 *a1, float a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v3, v4;
    struct s_1449a7e10_32 *v2;
    void *v5, *v8;
    float v6;
    uint8_t v7;
    uint128_t v9, v10;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0.0f;
    }
    v6 = a1->f0x4_f32;
    v7 = a5;
    if (a1->f0x8_8 == 1) {
        v6 = f32_fma(as_f32((uint32_t)sub_142e509f0()) - v6, a2, v6);
    }
    v8 = v5 + v3 * v2->f0x8_32;
    if (v7 != 2) {
        VCALL(v8, 138)(v8, &local_78, 1);
    } else {
        local_68 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_68, &local_78);
    }
    v9 = v_fmul32x4((uint128_t)*(uint64_u *)a4, v_fsub32x4(local_78, *(uint128_u *)a3));
    v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    return as_f32((uint32_t)v10) - v6 + as_f32((uint32_t)v9);
}
