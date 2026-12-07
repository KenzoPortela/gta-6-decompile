#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a71b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/stats/stats_141d815c0.h"
#include "americas/src/sub_story/game/system/system_14213e420.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1457971f0.h"
#include "americas/src/sub_story/game/physics/physics_1458ef150.h"
#include "americas/src/sub_story/game/physics/physics_1458ef820.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/physics/physics_145b371f0.h"

void sub_142a71b00(struct s_142a71b00_0 *a1, void *a2)
{
    struct s_140788ba0_0 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5, v6, v9;
    uint32_t local_11c;
    uint8_t local_118[264];

    sub_144e4cc20(local_118, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_11c = 8;
    v1 = (struct s_140788ba0_0 *)sub_1459fea40(local_118, 1, &local_11c, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_1458ef150(v1, a1) != 0) {
            sub_145b371f0(a1);
            sub_1457971f0(a1);
            sub_1458ef820(a1);
        }
        sub_140788ba0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    a1->f0x271_8 = 1;
    v2 = *(ptr_u *)&g_149df79c8;
    v3 = *(uint32_u *)&g_149df79c4;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(v2 + v5) == (uint64_t)sub_142a5a7d0) {
                return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (v3 != *(uint32_u *)&g_149df79c0) {
        v6 = v3;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = *(uint32_u *)&g_149df79c4;
        if (v8 != 0) {
            memcpy(v2, *(uint64_u *)&g_149df79c8, (uint64_t)v8 << 3);
        }
        v9 = *(uint64_u *)&g_149df79c8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_149df79c8 = v2;
        *(uint32_u *)&g_149df79c0 = v7;
        v6 = *(uint32_u *)&g_149df79c4;
    }
    *(uint32_u *)&g_149df79c4 = (uint32_t)v6 + 1;
    *(ptr_u *)(v2 + (v6 << 3)) = (void *)sub_142a5a7d0;
    return;
}
