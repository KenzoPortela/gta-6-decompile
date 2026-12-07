#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420db140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1420db140(struct s_1450bc1b0_1 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t local_3ec;
    uint32_t local_3e4;
    uint8_t local_3e0[8];
    uint128_t local_3d8;
    uint8_t local_5e[46];

    if (*(uint32_u *)&g_149ce23c0 > 19) {
        return;
    }
    sub_1452b3070(&local_3d8);
    local_3d8 = *(uint128_t *)a2;
    sub_141a52d50(&local_3e4, a4, 0);
    sub_140ca3230(&local_3d8, 0x46f11fde, local_3e4);
    if (a3 != 0) {
        sub_1451fcd00(*(uint64_u *)&g_149ce23a8, *(uint32_u *)&g_149ce23b4, local_3e0, 0x9cbc5009);
        v1 = (uint64_t)local_3e0;
    } else {
        v2 = *(ptr_u *)&g_149ce23a8;
        v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v2, 222);
        if (v3 != 0 && v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0xb3c2e362) {
                    v4 = v6 + 1;
                } else {
                    if (v7 == 0xb3c2e362) {
                        sub_145213f90(&local_3ec, v2, *(uint32_u *)&g_149ce23b4, v6);
                        v1 = (uint64_t)&local_3ec;
                        goto L_b12;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        local_3ec = 0xffffffffffffffff;
        v1 = (uint64_t)&local_3ec;
    }
L_b12:
    sub_141327fb0(&g_14aa41510, *(uint64_u *)v1, a1, &local_3d8, 1, 0, 0, 0);
    *(uint32_u *)&g_149ce23c0 = *(uint32_u *)&g_149ce23c0 + 1;
    sub_144de1380(local_5e);
    return;
}
