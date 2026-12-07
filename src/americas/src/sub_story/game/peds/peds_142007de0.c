#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142007de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_142007de0(struct s_142007de0_0 *a1)
{
    uint64_t v1, v4;
    struct s_140066b50_0 *v2;
    uint8_t v3;
    uint8_t local_28[16];

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    if ((uint8_t)sub_140066b50(v2, 0x85f13c30) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404b8f60(v2, 0xbcb4023c, local_28) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e19000(a1->f0x9c_32) != 0) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_140e19180(a1->f0x9c_32);
    }
    if ((uint8_t)sub_140e190c0(a1->f0x9c_32) == 0) {
        if ((v3 | (uint8_t)sub_140e18f40(a1->f0x9c_32)) != 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_140066b50(v2, 0x6d6a0d2d) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e18590(a1, 1) == 0) {
        if ((uint8_t)sub_140e183b0(a1, 1) != 0) {
            if ((uint8_t)sub_144f3a020(a1->f0x9c_32, 0) != 0) {
                return 0;
            }
        }
        v4 = sub_140066b50(v2, 0x50b6e7d4);
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return 0;
}
