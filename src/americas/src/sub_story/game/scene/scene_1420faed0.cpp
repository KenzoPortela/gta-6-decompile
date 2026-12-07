#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420faed0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

uint64_t class_14662b830::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v16, v17, v29;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    float v14, v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x5e8_32;
    if (v1 != 1) {
        if (v1 == 2) {
            v2 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v3 = this->f0x90_32;
            v4 = *(uint128_t *)(v2 + 112);
            v5 = this->f0x94_32;
            v6 = this->f0x98_32;
            v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v4)));
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
            v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
            v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
            v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
            sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_38, 1);
            v14 = this->f0x134_f32;
            v15 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
            return ((uint64_t)(sub_144e63040(a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + -1e-5f), insert128(xmm6, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v14) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)))));
        }
        if (v1 != 0) {
            return v1;
        }
        local_58 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_58, &local_28);
        local_68 = local_28;
        v16 = (uint64_t)&local_68;
    } else {
        v17 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        v18 = this->f0x80_32;
        v19 = *(uint128_t *)(v17 + 112);
        v20 = this->f0x84_32;
        v21 = this->f0x88_32;
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v17 + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v17 + 80), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v17 + 64), v19)));
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = v_shuffle32x4(v22, v19, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v19), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        v16 = (uint64_t)&local_48;
    }
    v29 = sub_145020110(((struct s_14501fd90_1 *)(a3)), ((void *)(v16)), 1);
    return v29;
}
