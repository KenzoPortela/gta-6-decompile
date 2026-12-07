#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14246e340(void *a1, struct s_1450bc1b0_1 *a2, uint8_t a3)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7, v9;
    uint64_t v4, v5, v8, v11;
    void *v10;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[16];
    uint8_t local_5e[38];

    v1 = *(ptr_u *)&g_1475a4478;
    if (v1 == NULL) {
        return;
    }
    v2 = a3 != 0 ? (uint32_t)0xac005521 : 0xd81d1711;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_145213f90(&local_3f0, v1, *(uint32_u *)&g_1475a4484, v6);
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_3f0 = 0xffffffffffffffff;
L_b10:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_3f0, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3d8 = v8 | 0xffffffff00000000;
        sub_145213ee0(local_3d8, &local_3e0);
        v9 = local_3e0;
        sub_145213ee0(&local_3f0, &local_3e8);
        if (v9 != local_3e8) {
            sub_1452b3070(local_3d8);
            v10 = *(ptr_u *)&g_1475a1d18;
            v11 = local_3f0;
            *(uint128_t *)local_3d8 = *(uint128_t *)a1;
            sub_141327fb0(v10, v11, a2, local_3d8, 1, 0, 0, 0);
            sub_144de1380(local_5e);
        }
    }
    return;
}
