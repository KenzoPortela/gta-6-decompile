#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143bb3680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a3d0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_143bb3680(struct s_143bb3680_0 *a1, struct s_143bb3680_1 *a2, void *a3)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v5, v7;
    struct s_143bb3680_32 *v4;

    v1 = sub_14150a590(a1);
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = (uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x5555c64b) == 0 ? (uint32_t)(uint8_t)v1 : 2;
    }
    v4 = (struct s_143bb3680_32 *)a2->f0x40_64;
    v5 = v4->f0x34_32;
    if ((((v5 & 0x280000) == 0x80000) | (((uint8_t)v5 & 1) == 0)) != 0) {
        if ((uint8_t)v3 != 2) {
            v6 = sub_1430ba3d0(a1, a3, 0, 0);
            if ((uint8_t)v6 == 0) {
                return (v6 & 0xffffffffffffff00) | 3;
            }
        }
    } else {
        v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 3;
        if ((uint8_t)v3 != 2) {
            return v7;
        }
        if ((v5 & 0x200400) != 1024) {
            return v7;
        }
    }
    return v3;
}
