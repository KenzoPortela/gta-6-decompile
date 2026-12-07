#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d96ee0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"

void *sub_141d96ee0(uint64_t a1)
{
    uint64_t v1, v3, v7, v8, v9;
    struct s_141d96ee0_34 *v2;
    void *v4, *v6, *v11;
    uint32_t v5, v10;
    int32_t v12;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = sub_144de8620();
        sub_140004b40(&g_149188af0);
        v4 = *(ptr_u *)&g_149188ae8;
        v5 = *(uint32_u *)&g_149188ae4;
        if (v5 != 0) {
            v6 = v4;
            v7 = (uint64_t)v5 << 4;
            do {
                if (v3 == *(uint64_u *)(v6 + 8)) {
                    v2 = *(ptr_u *)v6;
                    goto L_b15;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        if (v5 != *(uint32_u *)&g_149188ae0) {
            v8 = v5;
        } else {
            sub_1456fa530((v5 > 1 ? v5 >> 1 : 1) + v5);
            v8 = *(uint32_u *)&g_149188ae4;
            v4 = *(ptr_u *)&g_149188ae8;
        }
        v9 = (v8 << 4) + (uint64_t)v4;
        *(uint32_u *)&g_149188ae4 = (uint32_t)v8 + 1;
        v2 = (struct s_141d96ee0_34 *)sub_144f97130(16);
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
        }
        *(ptr_u *)v9 = v2;
        *(uint64_u *)(v9 + 8) = v3;
        *(ptr_u *)v1 = v2;
    L_b15:
        sub_144d9dab0(&g_149188af0);
        a1 = (uint32_t)a1;
    }
    v10 = v2->f0x4_32;
    if (v10 == 0) {
        return (void *)&g_1491886cc + ((int64_t)(int32_t)a1 << 3);
    }
    v11 = (void *)v2->f0x8_64;
    if (v11 == NULL) {
        return (void *)&g_1491886cc + ((int64_t)(int32_t)a1 << 3);
    }
    v12 = *(uint32_u *)(v11 + ((uint64_t)(v10 - 1) << 3) + 4);
    if (((uint32_t)v12 >> 30) & 1) {
        a1 = (uint32_t)a1 + *(uint32_u *)&g_1491886c4;
    } else if (v12 < 0) {
        a1 = (uint32_t)a1 + (*(uint32_u *)&g_1491886c8 & 0x7fffffff);
    }
    return (void *)&g_1491886cc + ((int64_t)(int32_t)a1 << 3);
}
