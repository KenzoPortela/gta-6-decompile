#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1429e0cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/system/system_141e18b50.h"
#include "americas/src/sub_story/game/script/script_1429de920.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_1429e0cf0(struct s_1429e0cf0_0 *a1, struct s_1429e0cf0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[96];

    v1 = a2->f0x0_32;
    local_a8 = a2->f0x4_64;
    if ((uint8_t)sub_144e3bf50(v1, &local_a8, 4.0f) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_u *)a2;
        v4 = v_shuffle32x4(v3, v3, 0, 1, 2, 0);
        local_ac = 0;
        *(uint128_t *)local_98 = v_fadd32x4(v4, u128(0xc0800000c0800000, 0xc0800000c0800000));
        *(uint128_t *)&local_98[16] = v_fadd32x4(v4, u128(0x4080000040800000, 0x4080000040800000));
        *(uint128_t *)&local_98[32] = 0;
        *(uint64_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[88] = 0x500000000;
        sub_140637630(local_98, sub_1429de920, &local_ac, 28, &g_14aad4060, 3, 1, 0, 32);
        if (local_ac == 0) {
            sub_141e18b50(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, 1, 1, 1, 0, 0xbf800000, 0x7f7fffff);
            VCALL(a1, 48)(a1, a3);
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
