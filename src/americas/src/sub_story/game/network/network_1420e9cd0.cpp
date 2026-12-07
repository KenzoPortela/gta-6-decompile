#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int32_t class_146607bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9cd0_32 *v1;
    uint64_t v2;
    float v3, v4, v6, v7;
    struct s_1420e9cd0_33 *v5;
    uint8_t v8, v11;
    uint128_t v9, v10;

    v1 = (struct s_1420e9cd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = this->f0x10_f32;
    v4 = this->f0x14_f32;
    v5 = (struct s_1420e9cd0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v3 + -0.0001f;
    v7 = v4 + 0.0001f;
    v8 = this->f0x1a_8;
    v9 = sub_1451b8f90((uint8_t)v5->f0x174_32, v5->f0x1560_32);
    if (v8 == 1) {
        v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v9))), 0, 32);
    }
    v11 = this->f0x19_8;
    if (this->f0x18_8 == 1) {
        if (v11 == 0) {
            v2 = as_f32((uint32_t)v9) >= v6;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v6), v9) & v_fcmp_ole32x4(v9, (uint128_t)as_u32(v7)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v11 != 0) {
        v2 = v7 >= as_f32((uint32_t)v9);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
