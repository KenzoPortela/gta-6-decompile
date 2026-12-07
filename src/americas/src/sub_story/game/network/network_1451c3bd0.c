#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3bd0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1403005a0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/network/network_1451c3cf0.h"

int32_t sub_1451c3bd0(struct s_1451c3bd0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint8_t v2, v3;
    struct s_1451c3bd0_32 *v4;
    struct s_1451c3bd0_33 *v6;
    struct s_1451c3bd0_34 *v7;
    uint8_t local_58[32];

    if (__builtin_expect(!!((a1->f0x33_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = 1;
    v3 = *(uint8_t *)a3 == 0 ? (uint32_t)((uint8_t)(a2 >> 44) & 1) : 1;
    *(uint8_t *)a3 = v3;
    v4 = (struct s_1451c3bd0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x54_8 & 4) != 0), 0)) {
        v5 = a1->f0x9c_32;
        v6 = (struct s_1451c3bd0_33 *)sub_144dd11e0(v5);
        if (v6 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1403005a0(v6->f0x270_64) == 0), 1)) {
                v7 = (struct s_1451c3bd0_34 *)sub_144dd1230(v5);
                if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
                    return 0;
                }
            }
            v2 = sub_144fff0e0(v5) == 0;
        }
    }
    if ((uint8_t)sub_1451c3cf0() != 0) {
        return v1;
    }
    if (*(uint8_t *)&g_1497df730 == 1) {
        VCALL(a1, 71)(a1, local_58);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_58, *(uint128_u *)&g_1497df7a0) & v_fcmp_ole32x4(*(uint128_t *)&g_1497df790, *(uint128_u *)&local_58[16])) & 3) == 0) {
            return v1;
        }
        if (((v2 | *(uint8_t *)a3) & 1) == 0) {
            return v1;
        }
    } else if ((v2 | v3) != 1) {
        return v1;
    }
    return 0;
}
