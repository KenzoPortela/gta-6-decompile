#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145802d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_145802d50(struct s_145802d50_0 *a1, struct s_145802d50_1 *a2, uint128_t a3)
{
    uint64_t v1, v8;
    struct s_145802d50_32 *v2;
    uint32_t v3, v7;
    struct s_1451ad1b0_0 *v4;
    uint8_t v5;
    struct s_145802d50_33 *v6;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_1452e9060(90) == 0) {
        return;
    }
    v1 = sub_1452e9040(*(uint32_u *)&g_147c31f88);
    if (9.0f > as_f32((uint32_t)a3) || (uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_145802d50_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v2 != NULL) {
        sub_140019da0(v2->f0xcc00_32, &local_20c);
        v3 = *(uint32_u *)sub_140081740(v2, local_20c);
        v4 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v3, 0);
        if (v4 != NULL) {
            if ((uint8_t)sub_1451ad1b0(v4) != 0) goto L_b8;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
        return;
    }
L_b8:
    if ((uint8_t)sub_142d4e100(a1, a2) == 0) {
        return;
    }
    sub_1407d1e30(local_208);
    v5 = a2->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[25] = 1;
    *(uint32_u *)&local_e8[16] = 0x75920495;
    if ((uint8_t)sub_141774370(a1, local_208, 0) != 0) {
        sub_141774140(&g_147c31f88, *(uint32_u *)&g_14a94b298, *(uint32_u *)&g_14a94afb8);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v8 = *(uint64_u *)&local_208[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
