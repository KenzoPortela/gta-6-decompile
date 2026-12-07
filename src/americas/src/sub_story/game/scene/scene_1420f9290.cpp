#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f9290.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

int8_t class_14662dfd0::vf34(struct s_140318010_0 *a2, struct s_14501fd90_1 *a3)
{
    uint128_t xmm0;
    void *v1, *v17;
    float v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1420f9290_32 *v16;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c);
    if ((*(uint8_t *)(((char *)(v1)) + 1512) & 1) != 0) {
        v2 = this->f0x6c_f32;
        v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
        sub_144e63040(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(xmm0, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        if (0.0f >= v2) {
            sub_1409519a0(a2, 1, 0x7585d45d);
        }
    }
    v4 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v5 = this->f0x80_32;
    v6 = *(uint128_t *)(v4 + 112);
    v7 = this->f0x84_32;
    v8 = this->f0x88_32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v4 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v4 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v4 + 64), v6)));
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    sub_145020110(a3, &local_48, 1);
    v16 = (struct s_1420f9290_32 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v17 = (void *)sub_145020220(v16->f0x30_8, v16->f0x9c_32);
    VCALL(v17, 2)(v17, &local_50);
    return sub_1450200e0(a3, local_50, 1);
}
