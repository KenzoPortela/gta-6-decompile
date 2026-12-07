#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/weapons/weapons_144216a90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

float class_1465b7190::vf31()
{
    uint32_t v1, v6;
    struct s_144216ab0_32 *v2;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    struct s_144216ab0_33 *v5;
    struct s_144216ab0_34 *v7;
    uint128_t v8;
    uint32_t local_1c;

    if (this->f0x98_8 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = (struct s_144216ab0_32 *)sub_14520d610();
    if (v2 == NULL) {
        return as_f32(v1);
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        return as_f32(v1);
    }
    v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
    local_1c = 0;
    v5 = (struct s_144216ab0_33 *)this->f0x8_64;
    if ((uint8_t)sub_140656e40(v4, v5->f0x78_32, v5->f0x7c_32, &local_1c) == 0) {
        return as_f32(v1);
    }
    v6 = local_1c;
    v7 = (struct s_144216ab0_34 *)this->f0x58_64;
    if (v7 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(this->f0x8_64 + 96), v6,   &v8);
    } else {
        v8 = sub_14519d310(v7->f0x14_32, ((struct s_14519d310_1 *)(v7->f0x18_64)), v6);
    }
    if (this->f0x98_8 == 0) {
        this->f0x98_8 = 1;
    }
    return f32_max_x86(as_f32((uint32_t)v8), this->f0x40_f32);
}
