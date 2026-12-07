#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534dff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/physics/physics_14062f5b0.h"
#include "americas/src/sub_story/game/physics/physics_14062f680.h"
#include "americas/src/sub_story/game/streaming/streaming_141cd5400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe6a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14534dff0_32 *v1;
    struct s_14062f3b0_0 *v2;
    uint32_t v3;
    int32_t v4;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = (struct s_14534dff0_32 *)sub_144e6ea00(a2, this->f0x1c_32);
    if (v1 == NULL || this->f0x20_8 != 0) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_14534dff0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = (struct s_14062f3b0_0 *)sub_144e6e9f0(v1);
    v3 = this->f0x10_32;
    v4 = this->f0x18_32;
    v5 = 1;
    if (v4 > 918680078) {
        if (v4 < 1176408751) {
            if (v4 == 918680079) {
                v6 = v3;
                v1 = (struct s_14534dff0_32 *)sub_14062f3b0(v2, v6);
                return (uint8_t)(uint64_t)v1 & v5;
            }
            if (v4 != 1166234150) {
                return (uint8_t)0 & v5;
            }
            v1 = (struct s_14534dff0_32 *)sub_14062f5b0(v2, v3);
            return (uint8_t)(uint64_t)v1 & v5;
        }
        if (v4 == 1176408751) {
            v6 = (uint64_t)v3 | 0x100000000;
            v1 = (struct s_14534dff0_32 *)sub_14062f3b0(v2, v6);
            return (uint8_t)(uint64_t)v1 & v5;
        }
        if (v4 == 1558773785) {
            v7 = 0x700000000;
        } else {
            if (v4 != 2005278622) {
                return (uint8_t)0 & v5;
            }
            v7 = 0x600000000;
        }
    } else {
        if (v4 >= -610786702) {
            if (v4 == -610786702) {
                v1 = (struct s_14534dff0_32 *)sub_14062f680(v3);
                return (uint8_t)(uint64_t)v1 & v5;
            }
            if (v4 == -550238283) {
                v1 = (struct s_14534dff0_32 *)sub_14062f5b0(v2, v3);
                return (uint8_t)(uint64_t)v1 & v5;
            }
            if (v4 != -408367631) {
                return (uint8_t)0 & v5;
            }
            v6 = (uint64_t)v3 | 0x200000000;
            v1 = (struct s_14534dff0_32 *)sub_14062f3b0(v2, v6);
            return (uint8_t)(uint64_t)v1 & v5;
        }
        if (v4 == -1076818914) {
            v7 = 0x500000000;
        } else {
            if (v4 != -848833399) {
                return (uint8_t)0 & v5;
            }
            v7 = 0x300000000;
        }
    }
    v6 = v3 | v7;
    v1 = (struct s_14534dff0_32 *)sub_14062f3b0(v2, v6);
    return (uint8_t)(uint64_t)v1 & v5;
}
