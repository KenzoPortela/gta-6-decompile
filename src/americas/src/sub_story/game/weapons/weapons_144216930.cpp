#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/weapons/weapons_144216910.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

uint64_t class_1465b7090::vf31()
{
    struct s_144216930_32 *v1, *v7;
    float v2, v10, v11;
    bool v3, v12;
    struct s_144216930_33 *v4;
    struct s_14027f120_0 *v5;
    uint64_t v6;
    uint8_t v8;
    uint128_t v9;
    struct s_144216930_34 *v13;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_144216930_32 *)this->f0x8_64;
    v2 = this->f0x3c_f32;
    if (v1->f0x81_8 == 0) {
        v3 = !(0.999999f > v2);
        if ((uint8_t)((this->f0x50_8 & 1) != 0 ? (uint32_t)v3 : (uint32_t)!(v2 > 1e-6f)) != 0) {
            return v3;
        }
    }
    v4 = (struct s_144216930_33 *)sub_14520d610();
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_144216930_33 *)sub_144e6ea40(v4->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14027f120_0 *)sub_144e6e9f0(v4);
    local_3c = 0;
    local_40 = 0;
    v6 = sub_140656e40(v5, v1->f0x78_32, v1->f0x7c_32, &local_3c);
    v7 = (struct s_144216930_32 *)this->f0x8_64;
    v8 = (uint8_t)sub_140656e40(v5, v7->f0x88_32, v7->f0x8c_32, &local_40);
    if (((uint8_t)v6 & v8) != 1) {
        if (v8 == 0) {
            v9 = local_3c;
        } else {
            v9 = local_40;
        }
    } else {
        v10 = as_f32(local_3c);
        v11 = as_f32(local_40);
        if ((this->f0x50_8 & 1) == 0 || !(this->f0x3c_f32 > 0.999999f)) {
            v12 = !(v11 > v10);
        } else {
            v12 = !(v10 > v11);
        }
        if (v12) {
            v9 = (uint128_t)as_u32(v11);
        } else {
            v9 = (uint128_t)as_u32(v10);
        }
    }
    v13 = (struct s_144216930_34 *)this->f0x58_64;
    if (v13 == NULL) {
        v4 = (struct s_144216930_33 *)sub_14526a080(*(uint32_u *)(this->f0x8_64 + 96), v9);
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_14519d310)(v13->f0x14_32, v13->f0x18_64, v9,   &v4);
    }
    return (uint64_t)v4;
}
