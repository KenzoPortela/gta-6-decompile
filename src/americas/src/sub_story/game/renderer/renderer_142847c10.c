#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142847c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/camera/camera_140b43640.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/audio/audio_14157b6a0.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/stats/stats_1418af500.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/network/network_141a47840.h"
#include "americas/src/sub_story/game/task/ai_141faf0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142083150.h"
#include "americas/src/sub_story/game/vfx/vfx_1420833e0.h"
#include "americas/src/sub_story/game/peds/peds_143e95cd0.h"
#include "americas/src/sub_story/game/peds/peds_143e96670.h"
#include "americas/src/sub_story/game/text/text_14451d220.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142847c10(void *a1, void *a2)
{
    struct s_142847c10_33 *v1;
    uint32_t v2, v5, v7, v8, v9, v10;
    struct s_142847c10_32 *v3;
    struct s_142847c10_34 *v4;
    uint64_t v6;
    void *v11;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)a1 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        sub_142847ca0(a1 + 16, a2);
        v3 = a1 + 168;
    } else {
        *(uint32_u *)a1 = 0x1ffff;
        sub_142847ca0(a1 + 16, 0);
        a2 = NULL;
        v3 = a1 + 168;
    }
    if (a2 == NULL) {
        v3->f0x94_32 = 0x1ffff;
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (uint64_t)v5 << 2;
    v7 = *(uint32_u *)(v4->f0x28_64 + v6) & 0xfffe0000;
    v8 = v7 + v5;
    v3->f0x94_32 = v8;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(uint32_u *)(v4->f0x28_64 + v6);
    if ((v9 & 0x7fe0000) == v7) {
        v10 = v4->f0x30_32;
        if ((v9 & v10) == v10) {
            v11 = (void *)v4->f0x0_64;
            if (v11 != NULL) {
                sub_1418af500(v3, v11 + v5 * v4->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_142847ca0(struct s_142847ca0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v16, v17;
    struct s_142847ca0_32 *v2;
    uint64_t v5, v14, v18;
    struct s_142847ca0_33 *v7;
    v256_t v9, v10, v11, v12, v13;
    struct s_142847ca0_34 *v15;
    uint8_t local_20[9];

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    sub_142847e30(a1, v5 + v3 * v2->f0x8_32);
                }
            }
        }
    }
    if (a2 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = (uint32_t)((a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x0_32 = v6;
    v9 = zext256_32(a1->f0x4c_32);
    v10 = zext256_32(a1->f0x5c_32);
    v11 = zext256_32(a1->f0x6c_32);
    v12 = zext256_32(a1->f0x7c_32);
    v13 = not256(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)((void *)a1 + 12), a1->f0x1c_32, 32, 32), a1->f0x2c_32, 64, 32), a1->f0x3c_32, 96, 32)), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)));
    v14 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
    *(uint64_u *)local_20 = (((uint128_t)v14 << 64) | v14) & u128(0x101010101010101, 0x101010101010101);
    *(uint8_t *)&local_20[8] = a1->f0x8c_32 != 0;
    if (v6 == 0x1ffff) {
        return;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = v6 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) == 0) {
        if ((v17 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v18 = v15->f0x0_64;
            if (v18 != 0) {
                sub_141faf0e0(a1, v18 + v16 * v15->f0x8_32, local_20);
            }
        }
    }
    return;
}

void sub_142847e30(struct s_142848060_0 *a1, uint64_t a2)
{
    sub_142848060(a1, a2); return;
}

void sub_142847e40(int32_t a1)
{
    uint64_t rdx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = a1;
    __indirect_jump(*(uint64_u *)(g_1478b0ab8 + (v1 << 3)),   v1,   rdx,   rdx,   g_1478b0ab8,   r9,   r10,   r11);
}

void sub_142847e60(int32_t a1)
{
    uint64_t rdx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = a1;
    __indirect_jump(*(uint64_u *)(g_1478b0b00 + (v1 << 3)),   v1,   rdx,   rdx,   &g_1478b0ab8,   r9,   r10,   r11);
}

void *sub_142847e80(struct s_142847e80_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 59)(v1, 1, 0, 0);
}

void *sub_142847ec0(struct s_142847ec0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 59)(v1, 0, 0, 0);
}

void sub_142847f00(struct s_14157b6c0_0 *a1)
{
    sub_14157b6a0(a1, 1); return;
}

void sub_142847f10(struct s_14157b6c0_0 *a1)
{
    sub_14157b6a0(a1, 0); return;
}

void sub_142847f20(struct s_140b43640_0 *a1)
{
    if ((uint8_t)sub_140b43640(a1, 0, 0, 1) == 0) {
        sub_1420833e0(a1, 0, 0, 0); return;
    }
    return;
}

void sub_142847f60(struct s_142847f60_0 *a1)
{
    struct s_142847f60_32 *v1;

    if ((uint8_t)sub_140b43640(a1, 0, 0, 1) == 0) {
        sub_1420833e0(a1, 1, 0, 0); return;
    }
    v1 = (struct s_142847f60_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x236_8 = v1->f0x236_8 & 0xdf;
    }
    return;
}

void sub_142847fb0(struct s_142083150_0 *a1)
{
    uint64_t r9;

    sub_142083150(a1, 0, __noarg, r9); return;
}

void sub_142847fc0(struct s_142083150_0 *a1, uint64_t a2)
{
    uint64_t r9;

    sub_142083150(a1, (a2 & 0xffffffffffffff00) | 1, __noarg, r9); return;
}

uint64_t sub_142847fd0(struct s_141248370_0 *a1)
{
    return sub_14451d220(a1, 0, 0);
}

uint64_t sub_142847fe0(struct s_141248370_0 *a1, uint64_t a2)
{
    return sub_14451d220(a1, (a2 & 0xffffffffffffff00) | 1, 0);
}

uint64_t sub_142847ff0(struct s_141248370_0 *a1)
{
    return sub_14451d220(a1, 0, 1);
}

uint64_t sub_142848000(struct s_141248370_0 *a1, uint64_t a2)
{
    return sub_14451d220(a1, (a2 & 0xffffffffffffff00) | 1, 1);
}

void sub_142848010(struct s_143e95cd0_0 *a1)
{
    sub_143e95cd0(a1, 1); return;
}

void sub_142848020(struct s_143e95cd0_0 *a1)
{
    sub_143e95cd0(a1, 0); return;
}

void sub_142848030(struct s_143e96670_0 *a1)
{
    sub_143e96670(a1, 1); return;
}

void sub_142848040(struct s_143e96670_0 *a1)
{
    sub_143e96670(a1, 0); return;
}

void sub_142848050(struct s_141a47840_0 *a1)
{
    sub_141a47840(a1, 1); return;
}

void sub_142848060(struct s_142848060_0 *a1, uint64_t a2)
{
    if (a1->f0xc_32 != 0) {
        sub_141a33f10(0, a2, 0);
    }
    if (a1->f0x1c_32 != 0) {
        sub_141a33f10(1, a2, 0);
    }
    if (a1->f0x2c_32 != 0) {
        sub_141a33f10(2, a2, 0);
    }
    if (a1->f0x3c_32 != 0) {
        sub_141a33f10(3, a2, 0);
    }
    if (a1->f0x4c_32 != 0) {
        sub_141a33f10(4, a2, 0);
    }
    if (a1->f0x5c_32 != 0) {
        sub_141a33f10(5, a2, 0);
    }
    if (a1->f0x6c_32 != 0) {
        sub_141a33f10(6, a2, 0);
    }
    if (a1->f0x7c_32 != 0) {
        sub_141a33f10(7, a2, 0);
    }
    if (a1->f0x8c_32 == 0) {
        return;
    }
    sub_141a33f10(8, a2, 0); return;
}
