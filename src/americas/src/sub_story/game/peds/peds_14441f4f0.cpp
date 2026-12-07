#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14441f480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

uint64_t class_1466079d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441f4f0_32 *v1;
    uint64_t v2;
    struct s_14441f4f0_33 *v3;
    uint128_t v4, v7, v8;
    float v5, v6;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_14441f4f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441f4f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_1451b8f90((uint8_t)v3->f0x174_32, v3->f0x1560_32);
        if (this->f0x1c_8 == 1) {
            local_38 = v3->f0x1568_64;
            sub_1451b8f80(&local_38, local_40);
            v5 = *(float_u *)local_40;
            v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_40[4], as_f32((uint32_t)v4))));
        }
        v6 = as_f32((uint32_t)v4) - v3->f0x1330_f32;
        v7 = insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), v6)), 0, 32);
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v8) & v_fcmp_ole32x4(v8, (uint128_t)this->f0x18_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
