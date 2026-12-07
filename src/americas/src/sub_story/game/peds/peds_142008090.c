#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c10.h"

int32_t sub_142008090(struct s_140e16e20_0 *a1, struct s_142008090_1 *a2, struct s_140066b50_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v8, v10;
    uint32_t v4, v9;
    uint128_t v5, v7;
    void *v6;
    bool v11;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_14044d3a0(a3, 0x50a7be76);
    v2 = sub_14044d3a0(a3, 0x85f13c30);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        v3 = sub_140140130(a3, 0x15abc0ac, &local_90);
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0 && local_90 < 2) {
            return v4;
        }
        sub_14013fb30(a3, &local_90, 0x6a1a615e);
        if (local_90 == 0x8da2e8b) {
            return v4;
        }
        sub_14013fb30(a3, &local_8c, 0xdab449e3);
        if (local_8c == 0x35e3552b) {
            return v4;
        }
        if ((uint8_t)sub_140e16e20(a1) != 0) {
            return v4;
        }
        if ((uint8_t)sub_14044d3a0(a3, 0x5588c3b) == 0) {
            v5 = *(uint128_t *)((void *)a2 + 0x30560);
            if ((uint8_t)v1 != 0 && (a2->f0x3072c_8 & 1) != 0) {
                v5 = *(uint128_t *)((void *)a2 + 0x306f0);
            }
            v6 = (void *)a2 + 0x308d0;
            ((void (*)(FD_ANYARGS))sub_1434e3c10)(a1,   &v7);
            local_78 = v5;
            v8 = sub_140e1b420(v6, &local_78, v7);
            local_88 = v5;
            v9 = (uint8_t)sub_140e1b4e0(v6, &local_88, v7);
            v4 = a4 == 0 ? (uint32_t)(uint8_t)v8 : v9;
        } else if ((uint8_t)sub_140066b50(a3, 0x5588c3b) == 0) {
            v10 = sub_140140130(a3, 0xd75c2cf4, &local_90);
            v11 = local_90 != -1;
            v4 = (rbp & 0xffffffffffffff00) | (((uint32_t)sub_1402648b0(a3, 0xfb3384e2) != -1) & (uint8_t)v10 & v11);
        }
    } else {
        v4 = 0;
    }
    return v4;
}
