#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1466486c0::vf14()
{
    struct s_1420b9ef0_32 *v1;
    struct s_1420b9ef0_33 *v2;
    struct s_1401ff510_0 *v3;
    uint128_t v4, v13;
    float v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (struct s_1420b9ef0_32 *)this->f0x48_64;
    this->f0x60_32 = 0x3f800000;
    v2 = (struct s_1420b9ef0_33 *)sub_14520d610();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1420b9ef0_33 *)sub_144e6ea40(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1401ff510_0 *)sub_144e6e9f0(v2);
    v4 = sub_1401ff510(v3, 0xc2dedbf);
    v5 = v1->f0x4c_f32;
    if (as_f32((uint32_t)v4) > v5) {
        v6 = v1->f0x50_f32;
        if (!(v6 > as_f32((uint32_t)v4))) {
            v7 = 0.0f;
        } else {
            v8 = v6 - v5;
            v9 = v1->f0x54_f32;
            v10 = v1->f0x58_f32;
            if (!(v8 >= 1e-6f)) {
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= as_f32((uint32_t)v4)), (uint128_t)as_u32(v10), (uint128_t)as_u32(v9)));
            } else {
                v12 = (as_f32((uint32_t)v4) - v5) / v8;
                v11 = f32_fma(as_f32((uint32_t)(~insert128(v4, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))), v10 - v9, v9);
            }
            v7 = v11 * this->f0x60_f32;
        }
    } else {
        v7 = 0.0f;
    }
    this->f0x60_f32 = v7;
    v13 = ((float (*)(FD_ANYARGS))sub_1401ff510)(v3, 0xc598b5f7,   &v2);
    if (!(f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13)) > v1->f0x48_f32)) {
        return (uint64_t)v2;
    }
    if (!(0.0f > as_f32((uint32_t)v13))) {
        v2 = (struct s_1420b9ef0_33 *)(uint64_t)v1->f0x44_32;
    } else {
        v2 = (struct s_1420b9ef0_33 *)(uint64_t)v1->f0x40_32;
    }
    if ((uint32_t)(uint64_t)v2 != 0) {
        this->f0x64_32 = (uint32_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}
