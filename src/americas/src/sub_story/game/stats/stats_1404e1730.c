#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404e1730(uint32_t a1)
{
    struct s_1404e1730_33 *v1;
    uint64_t v2, v6, v7, v11, v12, v13, v15, v17;
    uint16_t v3, v10, v14;
    struct s_1404e1730_35 *v4;
    struct s_1404e1730_36 *v5, *v8, *v16;
    struct s_1404e1730_38 *v9;

    if (a1 == 1) {
        v1 = *(ptr_u *)(sub_141d18690() + 8);
    } else {
        sub_145215520();
        v1 = (struct s_1404e1730_33 *)sub_1404e1910();
    }
    v2 = v1->f0x28_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_149fd622a;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v3 != 0) {
        v5 = (struct s_1404e1730_36 *)v4->f0x12a8_64;
        v6 = (uint32_t)v3 >> 2;
        v7 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v2) {
            *(uint64_u *)v7 = v2;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v5, v3, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
        }
    }
    sub_1450cca80(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_1404e1730_36 *)v4->f0x12a8_64;
    v9 = (struct s_1404e1730_38 *)sub_1404e1900();
    v10 = *(uint16_u *)&g_149fd622c;
    if (v10 != 0) {
        v11 = v9->f0x28_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v8 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v8, v10, 0);
            *(uint16_u *)((void *)v8 + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint32_u *)&g_149fd6428 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_149fd6230;
    if (v14 != 0) {
        v15 = *(uint32_u *)&g_149fd6428;
        v16 = (struct s_1404e1730_36 *)v4->f0x12a8_64;
        v17 = (uint32_t)v14 >> 2;
        sub_144d9dcc0(v16, v14, *(uint64_u *)&g_149fd6420, (v15 << 2) + (v15 << 3), 12, 0);
        sub_144d9dcb0(v16, v14, 0);
        *(uint16_u *)((void *)v16 + (v17 << 1) + 0x6200) = 0;
    }
    return;
}

void *sub_1404e1900(void)
{
    return *(ptr_u *)&g_14763b940;
}

void *sub_1404e1910(void)
{
    uint32_t v1;
    struct s_1404e1910_32 *v2;

    v1 = *(uint32_u *)&g_149f361e4;
    if (v1 != 1) {
        if (v1 != 0) {
            return NULL;
        }
        v2 = (struct s_1404e1910_32 *)sub_144e6b070();
    } else {
        v2 = (struct s_1404e1910_32 *)sub_145098370();
    }
    return (void *)v2->f0x8_64;
}
