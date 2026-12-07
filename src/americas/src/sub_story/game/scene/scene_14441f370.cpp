#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_14441f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

uint64_t class_146607a30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441f370_32 *v1;
    uint64_t v2, v6;
    struct s_14441f370_33 *v3;
    struct s_144e2d5a0_0 *v4;
    uint128_t v5, v9, v10, v12, v15;
    float v7, v8, v11, v14;
    uint8_t v13;
    uint8_t local_14[4];

    v1 = (struct s_14441f370_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441f370_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
    v5 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v4, v3->f0x8_64 & 0xfffffffffffffff0, local_14, 0, 0,   &v6);
    v7 = this->f0x14_f32;
    if (0.001f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
        v8 = this->f0x18_f32;
        v9 = (uint128_t)as_u32(v8);
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < v8), u128(0xba83126fba83126f, 0xba83126fba83126f), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    } else {
        v9 = this->f0x18_32;
        v10 = (uint128_t)as_u32(v7 * v7);
    }
    v11 = f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v9), 0.001f);
    v12 = insert128(v9, as_u32(v11), 0, 32);
    v13 = this->f0x1d_8;
    v14 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5);
    v15 = insert128(v5, as_u32(v14), 0, 32);
    if (this->f0x1c_8 == 1) {
        if (v13 == 0) {
            v2 = (v6 & 0xffffffffffffff00) | (uint8_t)(v14 > as_f32((uint32_t)v10));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_olt32x4(v10, v15) & v_fcmp_ole32x4(v15, v12));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v13 != 0) {
        v2 = (v6 & 0xffffffffffffff00) | (uint8_t)(v11 >= v14);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
