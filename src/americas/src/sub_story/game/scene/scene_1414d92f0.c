#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

int32_t sub_1414d92f0(struct s_1414d92f0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_1452eb880_0 *v2;
    struct s_1414d92f0_32 *v3;
    struct s_1414d92f0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24;
    float v20, v21, v22, v23;

    if (a1->f0x30_8 != 2 || (uint8_t)(a1->f0xfa_8 - 7) > 1) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (sub_144eb3750(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1414d92f0_32 *)sub_1452eb880(v2, 30);
    v4 = (struct s_1414d92f0_33 *)sub_1452eb880(v2, 32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = a1->f0x58_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0) != 0) {
        return 0;
    }
    v9 = v_fmul32x4(v5, v5);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fcmp_olt32x4(v6, 0);
    v15 = v_select32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v16 = rcpps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v8);
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
    v21 = v20 * v20;
    v22 = v21 * v21;
    v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
    v24 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v23), 0, 32)));
    return (uint32_t)(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > a2);
}
