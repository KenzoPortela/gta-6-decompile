#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

uint64_t class_1464fb510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045460_32 *v1;
    uint32_t v2;
    uint8_t v3, v6, v10, v13;
    uint64_t v4, v5;
    uint128_t v7, v8, v9, v11;
    float v12;
    bool v14;
    uint8_t local_20[8];

    v1 = (struct s_142045460_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x27_8 == 0);
    }
    v1 = (struct s_142045460_32 *)sub_144ec2d10(v1->f0x9c_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x27_8 == 0);
    }
    sub_144ec2da0(((struct s_14006d010_1 *)(v1)), ((struct s_140005030_32 *)(local_20)), (uint64_t)this->f0x14_32 << 32);
    v2 = *(uint32_u *)&local_20[4];
    v1 = (struct s_142045460_32 *)sub_144df8950(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v3 = this->f0x27_8;
        v4 = sub_1450487d0(*(uint32_u *)local_20, v2);
        v5 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == this->f0x18_32);
    } else {
        v6 = this->f0x26_8;
        v7 = sub_144ec2d90(*(uint32_u *)local_20, v2);
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v8)), 0, 32);
        if (v6 == 0) {
            v8 = v7;
        }
        v10 = this->f0x25_8;
        v11 = v_select32x4(v9, v8, v7);
        if (this->f0x24_8 != 1) {
            if (v10 == 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x27_8 == 0);
            }
            v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x20_f32 >= as_f32((uint32_t)v11));
            v3 = this->f0x27_8;
        } else {
            v12 = this->f0x1c_f32;
            v3 = this->f0x27_8;
            if (v10 != 0) {
                v5 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v12), v11) & v_fcmp_ole32x4(v11, (uint128_t)this->f0x20_32));
            } else {
                v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v11) >= v12);
            }
        }
    }
    v13 = (uint8_t)v5 & 1;
    v14 = v3 == v13;
    return (((v5 & 0xffffffffffffff00) | v13) & 0xffffffffffffff00) | (uint8_t)v14;
}
