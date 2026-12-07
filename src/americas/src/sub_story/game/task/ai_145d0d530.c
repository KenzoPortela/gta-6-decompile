#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0d530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_145d0d530(struct s_145d0d530_0 *a1, struct s_145d0d530_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v5, v8;
    struct s_145d0d530_32 *v2;
    uint8_t v3, v6;
    struct s_145d0d530_33 *v4;
    struct s_145d0d530_34 *v7;
    uint64_t v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return;
    }
    v2 = (struct s_145d0d530_32 *)sub_140fbd5d0(a1, 0, a3, a4);
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(local_1f8);
    v3 = v2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v6 = a2->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_d8[172] = 1;
    *(uint32_u *)&local_d8[16] = 0x615c7c06;
    *(uint32_u *)&local_1f8[140] = 1;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140fbd330)(a1, local_1f8, __noarg)   != 0) {
        sub_141774140(&g_147ed14a0, *(uint32_u *)&g_14a94b36c, *(uint32_u *)&g_14a94b058);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v9 = *(uint64_u *)&local_1f8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}
