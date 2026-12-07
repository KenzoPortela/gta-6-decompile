#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142d57990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_142d57990(struct s_142d57990_0 *a1)
{
    uint32_t v1, v7;
    struct s_140189280_0 *v2;
    struct s_142d57990_32 *v3;
    struct s_140fb21f0_0 *v4;
    uint8_t v5;
    struct s_142d57990_33 *v6;
    uint64_t v8;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (((a1 == NULL) | ((uint8_t)sub_141bd5c10() ^ 1)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_140189280_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d57990_32 *)sub_140189280(v2);
    if ((((void *)v3 == a1) | (v3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(v3, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_1454387b0(v3->f0x9c_32) != 0) {
        return;
    }
    v4 = (struct s_140fb21f0_0 *)sub_144efb210(a1->f0x9c_32);
    if (v4 != NULL) {
        local_208 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_208, local_1f8);
        if ((uint8_t)sub_140fb21f0(v4, local_1f8) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32040) == 0) {
        return;
    }
    sub_1407d1e30(local_1f8);
    v5 = v3->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint32_u *)&local_d8[16] = 0x47d3b42e;
    if ((uint8_t)sub_141774370(a1, local_1f8, 0) != 0) {
        sub_141774140(&g_147c32040, *(uint32_u *)&g_14a94b258, *(uint32_u *)&g_14a94af80);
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
