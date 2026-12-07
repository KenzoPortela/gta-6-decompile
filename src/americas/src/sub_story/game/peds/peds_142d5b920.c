#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

uint64_t sub_142d5b920(struct s_142d5b920_0 *a1, struct s_142d5b920_1 *a2, struct s_142d5b920_2 *a3)
{
    uint32_t v1, v4, v7;
    uint8_t v2, v5;
    struct s_142d5b920_32 *v3;
    struct s_142d5b920_33 *v6;
    uint64_t v8;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_140004b40(&g_149298b98);
    if ((uint8_t)sub_140518c70() == 0) {
        return sub_144d9dab0(&g_149298b98);
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320c0) == 0) {
        return sub_144d9dab0(&g_149298b98);
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return sub_144d9dab0(&g_149298b98);
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return sub_144d9dab0(&g_149298b98);
    }
    sub_1407d1e30(local_1f8);
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_1f8[17] = 1;
    *(uint32_u *)&local_d8[16] = 0xbaa5b77;
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a3->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
        sub_141774140(&g_147c320c0, *(uint32_u *)&g_14a94b294, *(uint32_u *)&g_14a94afb4);
        sub_141774140(&g_147c320bc, *(uint32_u *)&g_14a94b294, *(uint32_u *)&g_14a94afb4);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return sub_144d9dab0(&g_149298b98);
}

void sub_142d5bab0(struct s_142d5bab0_0 *a1, struct s_142d5bab0_1 *a2, struct s_142d5bab0_2 *a3)
{
    uint32_t v1, v4, v7;
    uint8_t v2, v5;
    struct s_142d5bab0_32 *v3;
    struct s_142d5bab0_33 *v6;
    uint64_t v8;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320bc) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return;
    }
    if (sub_140d01e10(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(local_1f8);
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint32_u *)&local_d8[16] = 0xbe304837;
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a3->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
        sub_141774140(&g_147c320bc, *(uint32_u *)&g_14a94b294, *(uint32_u *)&g_14a94afb4);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
