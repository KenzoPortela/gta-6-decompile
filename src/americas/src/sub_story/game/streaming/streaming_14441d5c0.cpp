#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14441d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466089f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14031fd00_0 *v1;
    uint64_t v2;
    struct s_14441d5c0_32 *v3;
    struct s_14441d5c0_33 *v4;
    uint32_t v5;
    float v6, v7, v8;

    v1 = (struct s_14031fd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441d5c0_32 *)sub_14031fd00(v1);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_14441d5c0_33 *)v3->f0x8b0_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = this->f0x14_32;
    if (v5 == 2) {
        if (v4->f0x30_8 != 4) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else if (v5 == 1 && v4->f0x30_8 != 3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = this->f0x18_f32;
    v7 = this->f0x1c_f32;
    if (!(v6 >= 0.0f)) {
        if (!(v7 > 0.0f)) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v8 = v3->f0x8e4_f32;
    if (!(v6 >= 0.0f) || !(v6 > v8)) {
        v2 = (uint32_t)(v_fcmp_ugt32x4(0, (uint128_t)as_u32(v7)) | v_fcmp_uge32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v8)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
