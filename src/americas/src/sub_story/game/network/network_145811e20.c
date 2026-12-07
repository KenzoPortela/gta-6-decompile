#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"
#include "americas/src/sub_story/game/animation/animation_145755a70.h"

int8_t sub_145811e20(struct s_145811e20_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v26, v27;
    int16_t v2;
    uint32_t v3, v20, v21, v23, v28;
    uint64_t v4, v5;
    struct s_145811e20_32 *v6;
    float v16, v19, v22, v25;
    uint8_t v24;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(a1->f0x4_16, a1->f0xc_16) == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x11c_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (int32_t)v2 - 1;
    v4 = sub_144eb7050((void *)a1 + 4, v3);
    v5 = sub_144eb7050((void *)a1 + 4, (uint32_t)v2);
    if (__builtin_expect(!!(v4 == 0 || v5 == 0), 0)) {
        return 0;
    }
    v6 = (struct s_145811e20_32 *)sub_14509acd0((void *)a1 + 4, v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint128_u *)v4;
    v8 = *(uint128_u *)v5;
    local_78 = v1;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    sub_144dc3790(&local_78, local_88);
    v15 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), 0x3f800000)), v_fsub32x4(*(uint128_t *)local_88, v7));
    v16 = v6->f0xc_f32;
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!(v16 > 0.0f), 0)) {
        v18 = sub_145755a70(v6, local_88);
        v19 = v16 * 0.5f;
        if (!(as_f32((uint32_t)v17) > 0.0f)) {
            v20 = v_fcmp_olt32x4(v17, (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v_fcmp_olt32x4((uint128_t)as_u32(v19 + as_f32((uint32_t)v18)) ^ u128(0x8000000080000000, 0x8000000080000000), v17);
            v22 = v19 + as_f32((uint32_t)v17);
        } else {
            v20 = v_fcmp_olt32x4((uint128_t)as_u32(v19), v17);
            v21 = v_fcmp_olt32x4(v17, (uint128_t)as_u32(v19 + as_f32((uint32_t)v18)));
            v22 = as_f32((uint32_t)v17) - v19;
        }
        v23 = v20 & v21;
        v24 = (uint8_t)v23 & 1;
        v25 = v22 / as_f32((uint32_t)v18);
    } else {
        sub_145541010(v6, local_88, &local_8c, 1);
        v26 = *(uint32_u *)local_88;
        v27 = local_8c;
        v28 = (uint32_t)v_fcmp_olt32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v17) & (uint32_t)v_fcmp_olt32x4(v17, v27);
        v24 = (uint8_t)v28 & 1;
        v25 = as_f32((uint32_t)v17) / as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), v26, v27));
    }
    *(uint8_t *)a4 = v24;
    *(float_u *)a3 = v25;
    return 1;
}
