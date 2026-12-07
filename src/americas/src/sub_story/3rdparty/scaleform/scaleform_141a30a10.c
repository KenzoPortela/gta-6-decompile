#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_141a30a10(struct class_14665a4f0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;
    void *v5;
    uint32_t v6;
    uint64_t v7, v8, v10, v12, v13, v15, v16;
    float v9, v11, v14;

    a1->f0x7f0_32 = 0xbf800000;
    a1->f0x800_64 = 0;
    if (a1->f0x340_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x340_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 832);
        }
        a1->f0x340_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x348_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x348_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 840);
        }
        a1->f0x348_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x740_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x740_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 1856);
        }
        a1->f0x740_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x940_64 = 0;
    a1->f0x80c_32 = 0;
    a1->f0x9f8_64 = 0;
    *(v256_u *)((void *)a1 + 2096) = v256(0, 0, 0, 0);
    a1->f0x850_32 = 0;
    a1->f0xa04_32 = a1->f0xa04_32 & 0xffff8000;
    if (a1->f0x350_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)a1->f0x350_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, (void *)a1 + 848);
        }
        a1->f0x350_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x854_32 = 0;
    a1->f0x9f0_32 = 0;
    *(uint128_t *)((void *)a1 + 2528) = 0;
    a1->f0x85c_64 = 0;
    a1->f0x810_64 = 0xbf800000;
    a1->f0x864_32 = 0;
    a1->f0xa00_8 = 0;
    a1->f0x868_64 = 0;
    if (a1->f0x880_32 != 0) {
        a1->f0x880_32 = 0;
    }
    if (a1->f0x898_32 != 0) {
        a1->f0x898_32 = 0;
    }
    if (a1->f0x8b0_32 != 0) {
        a1->f0x8b0_32 = 0;
    }
    v5 = (void *)a1 + 480;
    a1->f0x74c_32 = 0;
    a1->f0xa14_32 = 1;
    a1->f0x8e8_32 = 0;
    a1->f0x948_32 = 0;
    *(uint128_u *)((void *)a1 + 2072) = 0;
    a1->f0x828_32 = 0;
    v6 = *(uint32_u *)&g_14abbef40;
    a1->f0x82c_32 = v6;
    a1->f0x858_32 = 0;
    a1->f0x924_32 = 0;
    *(uint128_t *)((void *)a1 + 2352) = 0;
    a1->f0x910_32 = 0;
    *(v256_u *)((void *)a1 + 2284) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 2324) = 0;
    *(uint64_u *)((void *)a1 + 2332) = 0x400000000;
    if ((uint8_t)sub_145311e60(v5) == 0) {
        v7 = 0;
    } else {
        v7 = sub_140b62870(sub_1403744e0(v5));
    }
    a1->f0x90c_32 = v7;
    a1->f0x1c0_32 = v6;
    a1->f0x1c4_32 = 0;
    a1->f0x1c8_8 = 1;
    a1->f0x1cc_32 = v6;
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_8 = 1;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = *(float_u *)&g_14a950a18;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    a1->f0x7f8_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), (*(float_u *)&g_14a950a14 - v9) * 3.051851e-5f, v9) * 1000.0f) + v6;
    v11 = *(float_u *)&g_14a950a20;
    v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    a1->f0x808_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (*(float_u *)&g_14a950a1c - v11) * 3.051851e-5f, v11);
    *(uint64_u *)&g_146df5b88 = v13;
    v14 = *(float_u *)&g_14a950a04;
    a1->f0x7fc_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (*(float_u *)&g_14a950a00 - v14) * 3.051851e-5f, v14);
    a1->f0x9f9_8 = a1->f0x9f9_8 | 2;
    a1->f0xa42_16 = 0;
    *(uint128_t *)((void *)a1 + 2608) = 0;
    a1->f0xa40_8 = 0;
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x18e;
    if ((*(uint8_t *)&g_14a955041 & 0x40) == 0) {
        v15 = atomic_or64((uint64_t)&g_14a955040, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 0x40) == 0) {
        v16 = atomic_or64((uint64_t)&g_14a9550c0, 0x4000);
    }
    sub_141a30e70(a1);
    sub_141a30ea0(a1);
    a1->f0x1a0_32 = 54;
    a1->f0xa58_32 = 0x1ffff;
    return;
}

void sub_141a30e70(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    *(uint64_u *)(v2 + 232) = 0x2000f;
    *(uint8_t *)(v2 + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return;
}

void sub_141a30ea0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 12;
    *(uint64_u *)(v2 + 232) = 0x20045;
    *(uint8_t *)(v2 + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return;
}
