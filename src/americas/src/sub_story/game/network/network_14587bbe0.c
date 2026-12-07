#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"

int8_t sub_14587bbe0(struct s_141b811a0_0 *a1, struct s_141b811a0_0 *a2, struct s_140066b50_0 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;

    v1 = sub_140066b50(a3, 0x85f13c30);
    v2 = sub_140066b50(a3, 0x50a7be76);
    v3 = sub_141b811b0(a1, 0xd809f78b);
    if ((uint8_t)sub_141b811a0(a1, 9) != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_141b811a0(a1, 7) != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_141b811a0(a1, 5) != 0) {
        v4 = 0;
    } else {
        v5 = sub_141b811a0(a1, 15);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = sub_141b811b0(a2, 0x5c66421b);
    v7 = sub_141b811a0(a2, 9);
    v8 = 1;
    if ((uint8_t)v7 == 0) {
        if ((uint8_t)sub_141b811a0(a1, 7) == 0) {
            if ((uint8_t)sub_141b811a0(a2, 8) == 0) {
                v8 = (uint8_t)sub_141b811a0(a2, 15);
            }
        }
    }
    if ((uint8_t)v1 == 0) {
        return (~((uint8_t)v2 | v8 | (v4 | (uint8_t)v6 | ((uint8_t)v3 ^ 1))) | (uint8_t)0) & 1;
    }
    if ((uint8_t)sub_141b811b0(a1, 0xd809f78b) != 0) {
        if ((uint8_t)sub_141b811a0(a1, 9) != 0) {
            if ((uint8_t)sub_141b811b0(a2, 0xa4ca1326) != 0) {
                v9 = sub_141b811a0(a2, 8);
                return (~((uint8_t)v2 | v8 | (v4 | (uint8_t)v6 | ((uint8_t)v3 ^ 1))) | (uint8_t)v9) & 1;
            }
        }
    }
    return (~((uint8_t)v2 | v8 | (v4 | (uint8_t)v6 | ((uint8_t)v3 ^ 1))) | (uint8_t)0) & 1;
}
