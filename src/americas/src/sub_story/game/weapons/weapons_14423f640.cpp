#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a24b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1466483d0::vf14()
{
    struct s_14423f640_32 *v1;
    struct s_14423f640_33 *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;

    v1 = (struct s_14423f640_32 *)this->f0x48_64;
    v2 = (struct s_14423f640_33 *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 1)(v2, 0xb5c4028c);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = sub_14423f6d0(((struct s_1409c7ce0_16 *)(v1)));
    if (v1->f0x24_8 != 1) {
        v5 = 1.0f;
    } else {
        v5 = as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    this->f0x60_f32 = v5 * v1->f0x14_f32;
    return sub_144a24b90(((struct s_144a24b90_0 *)(v2)), v4);
}

float sub_14423f6d0(struct s_14423f6d0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8;

    ((void (*)(FD_ANYARGS))sub_14423f750)(  &v1);
    if (!(as_f32((uint32_t)v1) > 1e-6f)) {
        v2 = 0x3f800000;
    } else {
        v3 = a1->f0x40_f32;
        v4 = a1->f0x44_f32;
        v5 = a1->f0x4c_f32;
        v6 = a1->f0x48_f32;
        v7 = v4 - v3;
        if (v7 >= 1e-6f) {
            v8 = (as_f32((uint32_t)v1) - v3) / v7;
            v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v5 - v6, v6));
        } else {
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)v1)), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6));
        }
    }
    return as_f32(v2);
}

void sub_14423f750(void)
{
    struct s_14423f750_32 *v1;

    v1 = (struct s_14423f750_32 *)sub_14520d610();
    if (v1 != NULL) {
        (void)(sub_144d9f7c0(v1->f0x9c_32) == 0);
    }
    return;
}
