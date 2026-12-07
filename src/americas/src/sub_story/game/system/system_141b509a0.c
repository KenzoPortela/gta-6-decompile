#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b509a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141b509a0(struct s_141b509a0_0 *a1, struct s_140217560_2 *a2, uint128_t a3, float a4)
{
    uint64_t v1, v6;
    struct s_140066b50_0 *v2;
    uint32_t v3, v7;
    float v4;
    uint8_t v5;
    struct s_141b509a0_32 *v8;
    struct s_141b509a0_33 *v9;
    uint8_t local_5a;
    uint8_t local_59;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    if ((uint8_t)sub_140066b50(v2, 0x2456c4e8) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbe1c8;
    v4 = *(float_u *)&g_14abbe1bc;
    if ((uint8_t)sub_141b50af0(a3, v3) != 0) {
        v5 = 0;
    } else {
        v6 = sub_141b50b60(a3, v3);
        v5 = (uint8_t)v6 ^ 1;
    }
    if (!(a4 > v4) || v5 != 0) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(a1, a2, 0x24d51c0f) == 0) {
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_141b509a0_32 *)sub_144dd7540(v7);
    if (v8 == NULL || (int8_t)v8->f0x12_8 >= 0) {
        if ((uint8_t)sub_144e3fa30(v7) == 0) {
            local_59 = 1;
            sub_140264ac0(v2, 0x4ca991c3, &local_59, 7);
            local_5a = 1;
            sub_140264ac0(v2, 0x95b8d9de, &local_5a, 7);
            v9 = (struct s_141b509a0_33 *)sub_144e371c0(a1->f0x9c_32);
            if (v9 != NULL) {
                v9->f0x62_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_141b50af0(uint128_t a1, float a2)
{
    float v1, v2;
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = 3.1415927f - a2;
    v2 = a2 + 3.1415927f;
    sub_1407cc710(local_50);
    *(float_u *)local_50 = v2;
    *(float_u *)&local_50[4] = v1;
    local_48 = *(uint64_u *)local_50;
    return sub_14190b540(&local_48, a1);
}

int8_t sub_141b50b60(uint128_t a1, float a2)
{
    uint8_t local_50[8];
    uint128_t local_48;

    sub_1407cc710(local_50);
    *(float_u *)local_50 = a2;
    *(uint32_u *)&local_50[4] = as_u32(a2) ^ 0x80000000;
    local_48 = *(uint64_u *)local_50;
    return sub_14190b540(&local_48, a1);
}
