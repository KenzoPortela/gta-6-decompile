#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f790.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f530.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"

uint64_t class_146648460::vf14()
{
    struct s_14423f790_32 *v1;
    struct s_14423f790_33 *v2;
    uint64_t v3;
    float v4, v8, v10, v11;
    uint128_t v5, v7;
    void *v6;
    uint32_t v9;

    v1 = (struct s_14423f790_32 *)this->f0x48_64;
    v2 = (struct s_14423f790_33 *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 1)(v2, 0xb5c4028c);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = v2->f0x38_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)v2->f0x30_32, (uint128_t)as_u32(v4));
    this->f0x60_32 = v5;
    if (v1->f0x23_8 != 0) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v1->f0x14_f32), 0, 32);
    }
    v6 = ((char *)((void *)this)) + 120;
    sub_14571d310(((struct class_1466c83b0 *)(v6)), this->f0x30_32 == 0);
    v7 = sub_140356ce0(((struct class_1466c83b0 *)(v6)));
    v8 = v1->f0xe8_f32;
    v9 = v1->f0x40_32;
    if (v9 == 1) {
        v10 = f32_max_x86(as_f32((uint32_t)v5), v8);
    } else if (v9 != 2) {
        v10 = v8;
    } else {
        v10 = f32_min_x86(as_f32((uint32_t)v5), v8);
    }
    v11 = f32_fma(v10 - as_f32((uint32_t)v5), as_f32((uint32_t)v7), as_f32((uint32_t)v5));
    this->f0x60_f32 = v11;
    if (v1->f0x24_8 != 1) {
        v2 = (struct s_14423f790_33 *)(uint64_t)v9;
    } else {
        this->f0x60_f32 = v11 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
        v2 = (struct s_14423f790_33 *)(uint64_t)v9;
    }
    return (uint64_t)v2;
}
