#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/streaming/streaming_145509f20.h"

void sub_1412bce40(void)
{
    uint128_t v1, v4;
    uint32_t v2, v3;
    v256_t v5, v6, v7, v9, v11;
    uint8_t v8, v10, v12;

    if (*(uint8_t *)&g_14877dee4 != 1) {
        sub_145509f20(); return;
    }
    v1 = *(uint128_t *)&g_1497df290;
    v2 = *(uint32_u *)&g_146b4e148;
    *(uint8_t *)&g_14877dee4 = 0;
    *(uint32_u *)&g_146b4e148 = ~v2 & 1;
    v3 = *(uint32_u *)&g_14877dee0;
    *(uint128_t *)&g_1497df2a0 = v1;
    v4 = *(uint128_t *)&g_1497df300;
    *(uint32_u *)&g_14877dee0 = ~v3 & 1;
    *(uint128_t *)&g_1497df310 = v4;
    *(uint128_t *)&g_1497df2c0 = *(uint128_t *)&g_1497df2b0;
    *(uint8_t *)&g_1497df842 = *(uint8_t *)&g_1497df841;
    *(uint8_t *)&g_1497df845 = *(uint8_t *)&g_1497df844;
    *(uint8_t *)&g_1497df847 = *(uint8_t *)&g_1497df846;
    if (*(uint8_t *)&g_1497df843 == 1) {
        *(uint8_t *)&g_1497df841 = 0;
    }
    if (*(uint8_t *)&g_1497df848 != 1) {
        if (*(uint8_t *)&g_1497df849 == 1) {
            *(uint8_t *)&g_1497df846 = 0;
        }
    } else {
        *(uint8_t *)&g_1497df844 = 0;
        *(uint8_t *)&g_1497df846 = 0;
    }
    v5 = *(v256_u *)&g_14877df00;
    v6 = *(v256_u *)&g_14877df50;
    v7 = *(v256_u *)&g_14877def0;
    *(uint8_t *)&g_1497df83b = *(uint8_t *)&g_1497df838;
    v8 = *(uint8_t *)&g_1497df83e;
    *(v256_u *)&g_14877df30 = v5;
    *(v256_u *)&g_14877df20 = v7;
    *(v256_u *)&g_14877dfb0 = v6;
    if (v8 == 1) {
        *(uint8_t *)&g_1497df838 = 0;
    }
    *(v256_u *)&g_1497df4e8 = *(v256_u *)&g_1497df368;
    *(v256_u *)&g_1497df4d0 = *(v256_u *)&g_1497df350;
    *(v256_u *)&g_1497df4b0 = *(v256_u *)&g_1497df330;
    *(v256_u *)&g_1497df510 = *(v256_u *)&g_1497df390;
    v9 = *(v256_u *)&g_14877df70;
    *(uint8_t *)&g_1497df83c = *(uint8_t *)&g_1497df839;
    *(v256_u *)&g_14877dfd0 = v9;
    v10 = *(uint8_t *)&g_1497df83f;
    if (v10 == 1) {
        *(uint8_t *)&g_1497df839 = 0;
    }
    *(v256_u *)&g_1497df568 = *(v256_u *)&g_1497df3e8;
    *(v256_u *)&g_1497df550 = *(v256_u *)&g_1497df3d0;
    *(v256_u *)&g_1497df530 = *(v256_u *)&g_1497df3b0;
    *(v256_u *)&g_1497df590 = *(v256_u *)&g_1497df410;
    v11 = *(v256_u *)&g_14877df90;
    *(uint8_t *)&g_1497df83d = *(uint8_t *)&g_1497df83a;
    *(v256_u *)&g_14877dff0 = v11;
    v12 = *(uint8_t *)&g_1497df840;
    if (v12 == 1) {
        *(uint8_t *)&g_1497df83a = 0;
    }
    *(v256_u *)&g_1497df5e8 = *(v256_u *)&g_1497df468;
    *(v256_u *)&g_1497df5d0 = *(v256_u *)&g_1497df450;
    *(v256_u *)&g_1497df5b0 = *(v256_u *)&g_1497df430;
    *(v256_u *)&g_1497df610 = *(v256_u *)&g_1497df490;
    *(v256_u *)&g_1497df6b0 = *(v256_u *)&g_1497df630;
    *(v256_u *)&g_1497df6d0 = *(v256_u *)&g_1497df650;
    *(v256_u *)&g_1497df6e8 = *(v256_u *)&g_1497df668;
    *(v256_u *)&g_1497df710 = *(v256_u *)&g_1497df690;
    *(v256_u *)&g_1497df7e8 = *(v256_u *)&g_1497df768;
    *(v256_u *)&g_1497df7d0 = *(v256_u *)&g_1497df750;
    *(v256_u *)&g_1497df7b0 = *(v256_u *)&g_1497df730;
    *(uint128_t *)&g_1497df810 = *(uint128_t *)&g_1497df790;
    *(uint128_t *)&g_1497df820 = *(uint128_t *)&g_1497df7a0;
    *(uint32_u *)&g_1497df834 = 1 - *(uint32_u *)&g_1497df834;
    sub_145509f20(); return;
}
