#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446919a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1446919a0(void *a1, struct s_1446919d0_1 *a2)
{
    sub_1446919d0(a1, a2, *(uint32_u *)&g_14a950620, *(uint32_u *)&g_14a950624, *(uint32_u *)&g_14a950628);
    return;
}

float sub_1446919d0(void *a1, struct s_1446919d0_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    struct s_1446919d0_32 *v1;
    struct s_1446919d0_1 *v2, *v3;
    uint32_t v4, v24;
    struct s_1446919d0_33 *v5;
    float v6, v20, v21, v22, v23, v25;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1446919d0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1446919d0_1 *)v1->f0x8e8_64;
    }
    v3 = v2 != NULL ? v2 : a2;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1446919d0_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 1.0f;
    }
    v6 = v5->f0x14a0_f32;
    if (!(v6 >= *(float_u *)&g_14a95062c)) {
        return 1.0f;
    }
    sub_144e40a00(sub_1450bb780(v4), &local_98);
    v7 = local_98;
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v7);
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_88, &local_68);
    v12 = v_fsub32x4(local_98, local_68);
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmul32x4(v11, v12), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v19, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v20 = as_f32((uint32_t)a3) - a4;
    } else {
        v20 = as_f32(a5) - as_f32((uint32_t)a3);
    }
    v21 = f32_fma(as_f32((uint32_t)v19), v20, as_f32((uint32_t)a3));
    v22 = *(float_u *)&g_14a95062c;
    v23 = *(float_u *)&g_14a950630 - v22;
    if (1e-6f > v23) {
        v24 = as_u32(v21);
    } else {
        v25 = (v6 - v22) / v23;
        v24 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v21 + -1.0f, 1.0f));
    }
    return as_f32(v24);
}
