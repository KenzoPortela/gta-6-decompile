#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146607a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea130_32 *v1;
    uint64_t v2;
    struct s_1420ea130_33 *v3;
    float v4, v5, v8, v11;
    uint128_t v6, v7, v10;
    uint8_t v9;

    v1 = (struct s_1420ea130_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420ea130_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
    } else {
        v4 = v3->f0x1330_f32;
        v5 = this->f0x14_f32;
        v6 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v6));
        if (this->f0x1a_8 == 0) {
            v6 = (uint128_t)as_u32(v4);
        }
        v8 = v5 + 0.0001f;
        v9 = this->f0x19_8;
        v10 = v_select32x4(v7, v6, (uint128_t)as_u32(v4));
        if (this->f0x18_8 != 1) {
            v2 = (uint32_t)(((uint64_t)v3 & 0xffffffffffffff00) | (v9 & (v8 >= as_f32((uint32_t)v10))));
        } else {
            v11 = this->f0x10_f32 + -0.0001f;
            if (v9 != 0) {
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v11), v10) & v_fcmp_ole32x4(v10, (uint128_t)as_u32(v8)));
            } else {
                v2 = as_f32((uint32_t)v10) >= v11;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
