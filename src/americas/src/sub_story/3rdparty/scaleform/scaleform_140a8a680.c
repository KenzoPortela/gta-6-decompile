#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb1c0.h"

float sub_140a8a680(uint128_t a1, uint32_t a2)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4, v5;
    struct s_140066b50_0 *v6;
    uint32_t local_3c;

    v1 = as_f32((uint32_t)a1) + 1.0f;
    v2 = as_u32(v1);
    if ((uint8_t)sub_144e238f0(a2) == 0) {
        return as_f32(v2);
    }
    v3 = sub_144e6ea40(a2);
    if (v3 == 0) {
        v4 = 1;
        v5 = 1;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
        if ((uint8_t)sub_14044d3a0(v6, 0xf08b35ec) != 0) {
            v5 = (uint8_t)sub_140066b50(v6, 0xf08b35ec);
        } else {
            v5 = 1;
        }
        sub_14013fb30(v6, &local_3c, 0x91936ea7);
        v4 = local_3c == 0x1c2b2213;
    }
    if (*(int32_u *)&g_1480126a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480126a8);
        if (*(uint32_u *)&g_1480126a8 == -1) {
            *(uint32_u *)&g_1480126a4 = (uint32_t)sub_1456eb1c0();
            sub_1455db934(&g_1480126a8);
        }
    }
    if (*(int32_u *)&g_1480126b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480126b0);
        if (*(uint32_u *)&g_1480126b0 == -1) {
            *(uint32_u *)&g_1480126ac = (uint32_t)sub_1456eb230();
            sub_1455db934(&g_1480126b0);
        }
    }
    if (((v4 ^ 1) | v5) == 0) {
        v2 = as_u32(v1 * *(float_u *)&g_1480126a4 / *(float_u *)&g_1480126ac);
    } else if ((v4 | (v5 ^ 1)) == 0) {
        v2 = as_u32(v1 * *(float_u *)&g_1480126ac / *(float_u *)&g_1480126a4);
    }
    return as_f32(v2);
}
