#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144678760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"

void sub_144678760(struct s_144678760_0 *a1)
{
    struct s_1419fd800_0 *v1;
    struct s_144678760_33 *v2;
    uint32_t v3, v6, v8, v12, v13;
    uint8_t v4, v10;
    struct s_144678760_34 *v5;
    struct s_144678760_35 *v7;
    uint64_t v9, v14, v15, v16;
    struct s_144678760_36 *v11;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v2 = (struct s_144678760_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v3;
    v7 = (struct s_144678760_35 *)sub_140ef4af0(a1->f0x0_64, -1.0f, 0);
    if (v7 == NULL) {
        v8 = 0x1ffff;
        v9 = __clobbered_r8;
    } else {
        v10 = v7->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v9 = v11->f0x8_32;
        v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v9) & 0x1ffff;
        v8 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[60] = v8;
    *(uint8_t *)&local_c8[172] = 1;
    v13 = a1->f0x18_32;
    if (v13 == 3) {
        local_1ec = 0x261af528;
        v14 = (uint64_t)&local_1ec;
        sub_1419fd800(v1, v14, local_1e8);
    } else if (v13 == 2) {
        sub_141498e30(a1->f0x0_64, a1->f0x10_64, (v9 & 0xffffffffffffff00) | 1, 0, 1);
    } else if (v13 == 1) {
        local_1ec = 0xd17887b1;
        v15 = (uint64_t)&local_1ec;
        sub_1419fd800(v1, v15, local_1e8);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v16 = *(uint64_u *)&local_1e8[216];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}
