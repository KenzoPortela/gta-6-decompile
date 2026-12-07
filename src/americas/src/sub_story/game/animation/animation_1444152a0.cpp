#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444152a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/animation/animation_144415210.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_14660c770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444152a0_32 *v1;
    struct s_1444152a0_33 *v2;
    struct s_1444152a0_34 *v3;
    uint32_t v4;
    float v5, v6, v8, v9, v11;
    uint64_t v7;
    uint8_t v10;

    v1 = (struct s_1444152a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444152a0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (this->f0x1c_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_1444152a0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 354);
    }
    if (v3 == NULL && this->f0x1d_8 != 0) {
        v3 = (struct s_1444152a0_34 *)sub_144f3ea60(((void *)(v2->f0x658_64)), 354, 1);
    }
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xd0_32 & 0x1fc0000;
    if (v4 != 0x80000) {
        return 0;
    }
    v5 = v3->f0xd4_f32;
    v6 = this->f0x14_f32;
    if (v5 >= v6) {
        v7 = 0;
    } else {
        v8 = v6 + 1.0f;
        v7 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8));
    }
    v9 = this->f0x18_f32;
    if (v9 >= v5) {
        v10 = 0;
    } else {
        v11 = v9 + 1.0f;
        v10 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11));
    }
    return (v7 & 0xffffffffffffff00) | (((uint8_t)v7 | v10) ^ 1);
}
