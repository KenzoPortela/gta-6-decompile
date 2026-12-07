#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ba10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"

int32_t sub_14587ba10(struct s_141b811a0_0 *a1, struct s_141b811a0_0 *a2, struct s_140066b50_0 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;

    v1 = sub_141b811b0(a1, 0x5c66421b);
    if ((uint8_t)sub_141b811a0(a1, 9) == 0) {
        if ((uint8_t)sub_141b811a0(a1, 8) != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_141b811a0(a1, 5) != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_141b811a0(a1, 4) != 0) {
            v2 = 0;
        } else {
            v3 = sub_141b811a0(a1, 15);
            v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    } else {
        v2 = 0;
    }
    if ((uint8_t)sub_141b811b0(a2, 0x5c66421b) == 0) {
        if ((uint8_t)sub_141b811b0(a2, 0xd809f78b) == 0) {
            v4 = 0;
            goto L_b7;
        }
    }
    if ((uint8_t)sub_141b811b0(a2, 0xd809f78b) == 0) {
        v4 = 1;
    } else {
        v5 = sub_141b811a0(a2, 4);
        v4 = (uint8_t)v5 ^ 1;
    }
L_b7:
    v6 = sub_140066b50(a3, 0x85f13c30);
    v7 = sub_141b811a0(a2, 9);
    if ((uint8_t)v6 != 0) {
        if ((uint8_t)v7 != 0) {
            v8 = 1;
        } else {
            v8 = (uint8_t)sub_141b811a0(a2, 15);
        }
        if ((uint8_t)sub_141b811b0(a1, 0x5c66421b) == 0) {
            return (v2 & 0xffffffffffffff00) | ((~((uint8_t)v2 | v4 | v8 | ((uint8_t)v1 ^ 1)) | (uint8_t)0) & 1);
        }
        if ((uint8_t)sub_141b811a0(a1, 9) == 0) {
            if ((uint8_t)sub_141b811a0(a1, 4) == 0) {
                return (v2 & 0xffffffffffffff00) | ((~((uint8_t)v2 | v4 | v8 | ((uint8_t)v1 ^ 1)) | (uint8_t)0) & 1);
            }
        }
        if ((uint8_t)sub_141b811b0(a2, 0xa4ca1326) != 0) {
            v9 = sub_141b811a0(a2, 8);
            return (v2 & 0xffffffffffffff00) | ((~((uint8_t)v2 | v4 | v8 | ((uint8_t)v1 ^ 1)) | (uint8_t)v9) & 1);
        }
    } else {
        v8 = 1;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_141b811a0(a2, 8) == 0) {
                v8 = (uint8_t)sub_141b811a0(a2, 15);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((~((uint8_t)v2 | v4 | v8 | ((uint8_t)v1 ^ 1)) | (uint8_t)0) & 1);
}
