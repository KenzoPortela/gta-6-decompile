#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425531a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ee390.h"
#include "americas/src/sub_story/game/system/system_1432ee4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743070.h"
#include "americas/src/sub_story/game/renderer/renderer_1437430d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743170.h"
#include "americas/src/sub_story/game/renderer/renderer_143743190.h"
#include "americas/src/sub_story/game/renderer/renderer_1437431c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743210.h"
#include "americas/src/sub_story/game/renderer/renderer_143743260.h"
#include "americas/src/sub_story/game/renderer/renderer_143743290.h"
#include "americas/src/sub_story/game/renderer/renderer_1437432c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743320.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"

int32_t sub_1425531a0(struct s_1425531a0_0 *a1, void *a2, uint8_t a3, struct s_142553340_1 *a4)
{
    struct s_1432ee4c0_0 *v1;
    struct s_1425531a0_32 *v2;
    struct s_143743070_0 *v3;
    struct s_1425531a0_33 *v4;
    float v5;
    int32_t v6, v8;
    struct s_143743070_0 *v7;

    v1 = (struct s_1432ee4c0_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x38_64 != (uint64_t)a2 || (a3 != 0 && a1->f0x64_8 != 1)) {
        return 0;
    }
    v2 = (struct s_1425531a0_32 *)sub_1432ee4c0(v1, (void *)a1 + 16);
    if (v2 != NULL) {
        if (v2->f0x28_64 != 0) {
            v3 = (struct s_143743070_0 *)sub_1425532d0(a1->f0x0_64);
            if (v3 != NULL) {
                sub_1425532f0((void *)a1 + 40, v2, a1->f0x8_64);
                a1->f0x40_64 = a1->f0x10_64;
                a1->f0x48_32 = 0;
                sub_142553340((void *)a1 + 40, a4);
                sub_1425533c0(v3, v2->f0x28_64, a1->f0x38_64, (void *)a1 + 16);
                return ((uint64_t)&a1->f0x10_64 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = (struct s_1425531a0_33 *)a1->f0x38_64;
    if (v4 == NULL) {
        v5 = 0.25f;
    } else {
        v5 = *(float_u *)(v4->f0x10_64 + 112);
    }
    if (!(v5 >= a1->f0x60_f32)) {
        v6 = a1->f0x5c_32;
        a1->f0x60_32 = v6;
        a1->f0x48_32 = 0;
        v7 = (struct s_143743070_0 *)sub_1425532d0(a1->f0x0_64);
        v8 = ((uint64_t)&a1->f0x10_64 & 0xffffffffffffff00) | 1;
        if (v7 == NULL) {
            return v8;
        }
        sub_143743070(v7, v6);
        return v8;
    }
    return 0;
}

uint64_t sub_1425532d0(struct s_1425532d0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            return sub_1435b7a60(v1);
        }
    }
    return 0;
}

void sub_1425532f0(struct s_1425532f0_0 *a1, struct s_1425532f0_1 *a2, uint64_t a3)
{
    struct s_1425532f0_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_1425532f0_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(v1->f0x10_64 + 92);
        a1->f0x34_32 = v2;
        a1->f0x38_32 = v2;
    }
    if (a3 == 0) {
        return;
    }
    sub_1410197f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 536), a3); return;
}

void sub_142553340(struct s_142553340_0 *a1, struct s_142553340_1 *a2)
{
    uint8_t v1;
    struct s_142553340_32 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_142553340_33 *v5;

    v1 = a2->f0x40_8;
    a1->f0x3e_8 = v1;
    a1->f0x8_32 = 0x1ffff;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_142553340_32 *)a2->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144eaa530(v2->f0x9c_32);
    if (v3 != a2->f0x8_64) {
        return;
    }
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x8_32 = v4;
    return;
}

void sub_1425533c0(struct s_143743070_0 *a1, struct s_1425533c0_1 *a2, struct s_1425533c0_2 *a3, void *a4)
{
    struct s_1425533c0_33 *v1, *v3;
    void *v2, *v4;
    uint64_t local_48;
    uint64_t local_38;

    if (a2 == NULL) {
        return;
    }
    sub_1437430d0(a1, *(uint32_u *)(a3->f0x10_64 + 12));
    v1 = (struct s_1425533c0_33 *)a2->f0x10_64;
    if (v1->f0x64_8 != 1) {
        v2 = (void *)v1 + 88;
    } else {
        v2 = (void *)(a3->f0x10_64 + 20);
    }
    sub_143743320(a1, *(uint32_u *)v2);
    v3 = (struct s_1425533c0_33 *)a2->f0x10_64;
    if (v3->f0x63_8 != 1) {
        v4 = (void *)v3 + 84;
    } else {
        v4 = (void *)(a3->f0x10_64 + 16);
    }
    sub_1437432c0(a1, *(uint32_u *)v4);
    sub_143743070(a1, *(uint32_u *)(a2->f0x10_64 + 92));
    sub_143743170(a1, *(uint8_t *)(a2->f0x10_64 + 97));
    sub_143743190(a1, *(uint8_t *)(a2->f0x10_64 + 98));
    sub_143743260(a1, *(uint32_u *)(a2->f0x10_64 + 80));
    sub_143743290(a1, *(uint8_t *)(a2->f0x10_64 + 96));
    sub_1432ee490(a2->f0x10_64, &local_38, a4);
    sub_143743210(a1, local_38);
    sub_1432ee390(a2->f0x10_64, &local_48, a4);
    sub_1437431c0(a1, local_48); return;
}
