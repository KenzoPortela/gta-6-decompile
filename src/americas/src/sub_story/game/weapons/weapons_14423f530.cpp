#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f530.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a24b90.h"

uint64_t class_146648340::vf14()
{
    struct s_14423f530_32 *v1;
    struct s_14423f530_33 *v2;
    uint64_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t v13;

    v1 = (struct s_14423f530_32 *)this->f0x48_64;
    v2 = (struct s_14423f530_33 *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 1)(v2, 0xb5c4028c);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = v2->f0x38_f32;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)v2->f0x30_32, (uint128_t)as_u32(v4)));
    this->f0x60_f32 = v5;
    if (v1->f0x23_8 != 0) {
        v6 = v5 * v1->f0x14_f32;
    } else {
        v6 = v5;
    }
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v5 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    v7 = v1->f0x40_f32;
    v8 = v1->f0x44_f32;
    v9 = v1->f0x4c_f32;
    v10 = v1->f0x48_f32;
    v11 = v8 - v7;
    if (v11 >= 1e-6f) {
        v12 = (v6 - v7) / v11;
        v13 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), v9 - v10, v10));
    } else {
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= v6), (uint128_t)as_u32(v9), (uint128_t)as_u32(v10));
    }
    return sub_144a24b90(((struct s_144a24b90_0 *)(v2)), v13);
}
