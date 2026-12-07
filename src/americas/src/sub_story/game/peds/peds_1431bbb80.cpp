#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431bbb80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1431bba10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

float class_1463d6100::vf3()
{
    uint64_t v1;
    uint32_t v2;
    struct s_14027f120_0 *v3;
    float v4, v5, v6;
    uint128_t v7;
    uint32_t local_c;

    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v1)));
        local_c = 0;
        if ((uint8_t)sub_14027f120(v3, 0xb48f7cec, &local_c) == 0) {
            v2 = 0x3f800000;
        } else {
            v4 = this->f0x20_f32;
            v5 = this->f0x24_f32;
            v6 = as_f32(local_c);
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, v6)));
            v2 = as_u32((as_f32((uint32_t)v7) - v4) / (v5 - v4));
        }
        this->f0x18_32 = v2;
    }
    return as_f32(v2);
}
