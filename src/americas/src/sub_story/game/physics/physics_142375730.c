#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142375730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/task/ai_1423739d0.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/task/ai_145321660.h"
#include "americas/src/sub_story/game/task/ai_145321810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142375730(struct s_142375730_0 *a1, struct s_142375730_1 *a2, uint64_t a3)
{
    int32_t v1, v9;
    struct s_144e6cf90_0 *v2, *v4;
    uint64_t v3, v5, v11, v13, v14, v15, v18, v21;
    struct s_142375730_32 *v6, *v16, *v19;
    void *v7, *v17, *v20;
    uint8_t v8;
    struct s_144e6cf90_0 *v10, *v12;
    uint8_t local_38[8];

    if ((uint8_t)sub_1401f4e60(a1->f0x0_32) == 0) {
        return;
    }
    if (a1->f0x218_32 + a1->f0x21c_32 == 0) {
        return;
    }
    VCALL(a2, 62)(a2, a3, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f61a, a3);
    if (a1->f0x817d_8 == 1) {
        v1 = a1->f0x218_32;
        if (v1 >= 1) {
            v2 = (struct s_144e6cf90_0 *)a1->f0x208_64;
            v3 = sub_144e6cf90(v2);
            VCALL(a2, 54)(a2, *(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)v3 << 3)), 1);
            v4 = (struct s_144e6cf90_0 *)a1->f0x208_64;
            v5 = sub_144e6cf90(v4);
            VCALL(a2, 25)(a2, *(uint16_u *)&g_14751f624, *(uint64_u *)((void *)v4 + ((uint64_t)(uint32_t)v5 << 3)));
            v6 = (struct s_142375730_32 *)a1->f0xc8_64;
            v7 = (void *)v6->f0xc68_64;
            v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 77);
            VCALL(a2, 12)(a2, *(uint64_u *)(v6->f0xc60_64 + ((uint64_t)v8 << 3)), v7, 2319);
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)local_38 = v1;
            VCALL(a2, 13)(a2, local_38, 2, 0);
            VCALL(a2, 44)(a2, (uint32_t)v1, 1, 1);
        }
    }
    if (a1->f0x817c_8 == 1) {
        v9 = a1->f0x21c_32;
        if (v9 >= 1) {
            v10 = (struct s_144e6cf90_0 *)a1->f0x210_64;
            v11 = sub_144e6cf90(v10);
            VCALL(a2, 54)(a2, *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v11 << 3)), 1);
            v12 = (struct s_144e6cf90_0 *)a1->f0x210_64;
            v13 = sub_144e6cf90(v12);
            VCALL(a2, 25)(a2, *(uint16_u *)&g_14751f624, *(uint64_u *)((void *)v12 + ((uint64_t)(uint32_t)v13 << 3)));
            v14 = *(uint16_u *)&g_14751f628;
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)local_38 = v9;
            v15 = (a1->f0x18_32 * a1->f0x1c_32 * a1->f0x20_32) << 2;
            VCALL(a2, 31)(a2, v14, a1->f0x8170_64, v15, 4);
            v16 = (struct s_142375730_32 *)a1->f0xc8_64;
            v17 = (void *)v16->f0xc68_64;
            v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 53);
            VCALL(a2, 12)(a2, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17);
            VCALL(a2, 13)(a2, local_38, 2, 0);
            sub_145321810(a1, a2);
            VCALL(a2, 51)(a2, a1->f0x8170_64, v15, 5, 1);
            VCALL(a2, 30)(a2, *(uint16_u *)&g_14751f626, a1->f0x8170_64, v15, 4);
            v19 = (struct s_142375730_32 *)a1->f0xc8_64;
            v20 = (void *)v19->f0xc68_64;
            v21 = *(uint8_t *)(v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v20 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 101);
            VCALL(a2, 12)(a2, *(uint64_u *)(v19->f0xc60_64 + (v21 << 3)), v20);
            VCALL(a2, 13)(a2, local_38, 2, 0);
            sub_145321810(a1, a2);
        }
    }
    return;
}

void sub_142375a40(struct s_142375a40_0 *a1, struct s_142375a40_1 *a2, void *a3, uint64_t a4)
{
    struct s_142375a40_33 *v1;
    void *v2, *v4;
    uint8_t v3;

    if ((uint8_t)sub_1401f4e60(a1->f0x0_32) == 0) {
        return;
    }
    VCALL(a2, 62)(a2, a3, 5);
    VCALL(a2, 62)(a2, a4, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, a3);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f61a, a4);
    v1 = (struct s_142375a40_33 *)a1->f0xc8_64;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 125);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + ((uint64_t)v3 << 3)), v2, 2319);
    sub_145321810(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v4 = (void *)&g_14abce29c;
    } else {
        v4 = *(ptr_u *)&g_14abce2a8;
    }
    a1->f0x8184_32 = *(uint32_u *)v4;
    return;
}

void sub_142375b60(struct s_142375b60_0 *a1, struct s_142375b60_1 *a2, void *a3)
{
    struct s_144e6cf90_0 *v1, *v3;
    uint64_t v2, v4;
    struct s_142375b60_32 *v5;
    void *v6;
    uint8_t v7;
    uint8_t local_20[8];

    if (a1->f0x220_32 != 0) {
        VCALL(a2, 62)(a2, a3, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, a3);
        v1 = (struct s_144e6cf90_0 *)a1->f0x228_64;
        v2 = sub_144e6cf90(v1);
        VCALL(a2, 54)(a2, *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3)), 1);
        v3 = (struct s_144e6cf90_0 *)a1->f0x228_64;
        v4 = sub_144e6cf90(v3);
        VCALL(a2, 25)(a2, *(uint16_u *)&g_14751f62c, *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v4 << 3)));
        v5 = (struct s_142375b60_32 *)a1->f0xc8_64;
        v6 = (void *)v5->f0xc68_64;
        v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 29);
        VCALL(a2, 12)(a2, *(uint64_u *)(v5->f0xc60_64 + ((uint64_t)v7 << 3)), v6, 2319);
        *(uint32_u *)local_20 = a1->f0x220_32;
        *(uint32_u *)&local_20[4] = a1->f0x1f4_32;
        VCALL(a2, 13)(a2, local_20, 2, 0);
        sub_145321810(a1, a2);
    }
    return;
}

void sub_142375c80(struct s_142375c80_0 *a1, void *a2, void *a3)
{
    struct s_142375c80_32 *v1, *v4, *v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    if (a1->f0x220_32 != 0) {
        VCALL(a2, 62)(a2, a3, 5);
    }
    v1 = (struct s_142375c80_32 *)a1->f0xc8_64;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)a1->f0x1e1_8 << 2)) >> 15) & 0x1ff) * 24 + 221);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2);
    VCALL(a2, 44)(a2, (a1->f0x1c_32 + 7) >> 3, (a1->f0x20_32 + 3) >> 2, 2);
    v4 = (struct s_142375c80_32 *)a1->f0xc8_64;
    v5 = (void *)v4->f0xc68_64;
    v6 = *(uint8_t *)(v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v5 + ((uint64_t)a1->f0x1e1_8 << 2)) >> 15) & 0x1ff) * 24 + 245);
    VCALL(a2, 12)(a2, *(uint64_u *)(v4->f0xc60_64 + (v6 << 3)), v5);
    VCALL(a2, 44)(a2, (a1->f0x18_32 + 7) >> 3, (a1->f0x20_32 + 3) >> 2, 2);
    v7 = (struct s_142375c80_32 *)a1->f0xc8_64;
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8 + ((uint64_t)a1->f0x1e1_8 << 2)) >> 15) & 0x1ff) * 24 + 269);
    VCALL(a2, 12)(a2, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8);
    VCALL(a2, 44)(a2, (a1->f0x18_32 + 7) >> 3, (a1->f0x1c_32 + 3) >> 2, 2); return;
}

void sub_142375e00(struct s_142375e00_0 *a1, struct s_142375e00_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v7, v8;
    struct s_142375e00_37 *v3;
    struct s_142375e00_36 *v4;
    struct s_142375e00_35 *v5;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_142375e00_37 *)a7;
    v4 = (struct s_142375e00_36 *)a8;
    v5 = (struct s_142375e00_35 *)a9;
    if (v1 == 0) {
        v6 = (void *)a2->f0x0_64;
        v7 = *(uint16_u *)&g_14751f61a;
        v1 = 0;
    } else {
        VCALL(a2, 62)(a2, v1, 5);
        v6 = (void *)a2->f0x0_64;
        v7 = *(uint16_u *)&g_14751f61a;
    }
    ((fn_t)*(uint64_u *)(v6 + 144))(a2, v7, v1);
    if (v4 == NULL) {
        v8 = 0;
    } else {
        VCALL(a2, 52)(a2, v4, 1);
        v8 = *(uint64_u *)(v4->f0x8_64 + 40);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f612, v8);
    VCALL(a2, 62)(a2, a4, 5);
    VCALL(a2, 62)(a2, v2, 5);
    VCALL(a2, 52)(a2, v3, 1);
    VCALL(a2, 52)(a2, v5, 1);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, a4);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f618, v2);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f60a, *(uint64_u *)(v3->f0x8_64 + 40));
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f610, *(uint64_u *)(v5->f0x8_64 + 40));
    sub_145321660(a1, a2, a1->f0x1e1_8, (uint32_t)a3); return;
}

void sub_142375fa0(struct s_142375fa0_0 *a1, struct s_142375fa0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2, v6, v7, v9, v10, v11, v14, v15;
    void *v3, *v4, *v8, *v12, *v16;
    struct s_1423763b0_2 *v5;
    uint32_t v13;
    v256_t v17, v18;
    struct s_142375fa0_32 *v19;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[312];

    v1 = a1->f0x1f8_8;
    v2 = *(uint16_u *)&g_14751f62a;
    v3 = (void *)a5;
    v4 = (void *)a1 + ((uint64_t)v1 << 3);
    v5 = *(ptr_u *)(v4 + 392);
    v6 = *(uint64_u *)(v4 + 408);
    v7 = *(uint64_u *)(v4 + 424);
    v8 = (void *)a1 + (((uint32_t)v1 ^ 1) << 3);
    v9 = *(uint64_u *)(v8 + 392);
    v10 = *(uint64_u *)(v8 + 424);
    local_190 = *(uint64_u *)(v8 + 408);
    local_188 = v10;
    v11 = a1->f0x128_64;
    v12 = (void *)a2->f0x0_64;
    local_180 = v9;
    VTCALL(v12, 40)(a2, v2, v11);
    if (v3 == NULL) {
        *(v256_u *)&local_178[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[44] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_178[108] = 0;
        *(uint32_u *)&local_178[116] = 0x80000000;
        *(v256_u *)&local_178[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[180] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[212] = 0x80000000;
        *(v256_u *)&local_178[248] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[276] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[308] = 0x80000000;
        sub_1423739d0(a1, local_178, a3, a4, 0);
        v13 = 1;
    } else {
        VCALL(a2, 54)(a2, *(uint64_u *)(v3 + ((uint64_t)a1->f0x1f9_8 << 3) + 208), 1);
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f614, *(uint64_u *)(v3 + ((uint64_t)a1->f0x1f9_8 << 3) + 208));
        *(v256_u *)&local_178[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[44] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_178[108] = 0;
        *(uint32_u *)&local_178[116] = 0x80000000;
        *(v256_u *)&local_178[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[180] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[212] = 0x80000000;
        *(v256_u *)&local_178[248] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[276] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[308] = 0x80000000;
        sub_1423739d0(a1, local_178, a3, a4, v3);
        v13 = 2;
    }
    v14 = local_180;
    if (a3 != 0) {
        v15 = *(uint16_u *)&g_14751f608;
        *(uint32_u *)local_178 = a1->f0x1f0_32;
        VCALL(a2, 34)(a2, v15, local_178, 312, 312);
        sub_142375e00(a1, a2, v13, v14, local_188, local_190, v5, v7, v6);
        *(uint32_u *)local_178 = a1->f0x1f4_32;
        v16 = (void *)a1 + ((uint32_t)((uint64_t)a1->f0x1f8_8 * 3) << 5);
        v17 = *(v256_u *)(v16 + 584);
        v18 = *(v256_u *)(v16 + 616);
        *(v256_u *)&local_178[280] = *(v256_u *)(v16 + 648);
        *(v256_u *)&local_178[248] = v18;
        *(v256_u *)&local_178[216] = v17;
    }
    VCALL(a2, 34)(a2, *(uint16_u *)&g_14751f608, local_178, 312, 312);
    sub_142375e00(a1, a2, v13, v5, v7, v6, v14, local_188, local_190);
    VCALL(a2, 62)(a2, v5, 5);
    if ((a1->f0x0_8 & 1) != 0) {
        sub_142375b60(a1, a2, v5);
    }
    v19 = (struct s_142375fa0_32 *)a5;
    if (a1->f0x8198_8 == 0) {
        if ((a1->f0x0_8 & 4) != 0) {
            sub_142375c80(a1, a2, v5);
        } else {
            if (v19 == NULL) {
                sub_142375730(a1, a2, v7);
                sub_142375a40(a1, a2, v5, v7);
                sub_1423763b0(a1, a2, v5, 0);
                goto L_b14;
            }
            if (v19->f0x8198_8 == 1) {
                sub_142375c80(a1, a2, v5);
            }
        }
    }
    sub_142375730(a1, a2, v7);
    sub_142375a40(a1, a2, v5, v7);
    sub_1423763b0(a1, a2, v5, v19);
    if (v19 != NULL) {
        sub_142376590(a1, a2, v19);
    }
L_b14:
    VCALL(a2, 52)(a2, v5, 1);
    VCALL(a2, 41)(a2, *(uint16_u *)&g_14751f608);
    return;
}

void sub_1423763b0(struct s_1423763b0_0 *a1, struct s_1423763b0_1 *a2, struct s_1423763b0_2 *a3, void *a4)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;

    VCALL(a2, 62)(a2, a3, 1);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f60a, *(uint64_u *)(a3->f0x8_64 + 40));
    VCALL(a2, 62)(a2, *(uint64_u *)g_14751f5e0, 5);
    VCALL(a2, 62)(a2, *(uint64_u *)&g_14751f5e8, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f602, *(uint64_u *)g_14751f5e0);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f604, *(uint64_u *)&g_14751f5e8);
    sub_145321660(a1, a2, a1->f0x1e1_8, 4 - (uint32_t)(a4 == NULL));
    if (a1->f0x70_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            VCALL(a2, 62)(a2, *(uint64_u *)g_14751f5e0, 5);
            VCALL(a2, 62)(a2, *(uint64_u *)&g_14751f5e8, 5);
            v3 = v2 & 1;
            VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f602, *(uint64_u *)(g_14751f5e0 + ((uint64_t)v3 << 3)));
            VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f604, *(uint64_u *)(g_14751f5e0 + ((uint64_t)(v3 ^ 1) << 3)));
            sub_145321660(a1, a2, a1->f0x1e1_8, 5);
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < a1->f0x70_32);
        v1 = v4 & 1;
    }
    VCALL(a2, 52)(a2, a3, 5);
    v5 = (v1 << 3) + (uint64_t)g_14751f5e0;
    VCALL(a2, 62)(a2, *(uint64_u *)v5, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f602, *(uint64_u *)v5);
    sub_145321660(a1, a2, a1->f0x1e1_8, 6); return;
}

void sub_142376590(struct s_142376590_0 *a1, void *a2, struct s_142376590_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23,
        v24, v26;
    uint32_t v5;
    struct s_142376590_32 *v19;
    void *v20;
    uint8_t v25;
    uint128_t local_88;

    VCALL(a2, 64)(a2, *(uint64_u *)((void *)a3 + ((uint64_t)a3->f0x1f8_8 << 3) + 208), 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, *(uint64_u *)((void *)a3 + ((uint64_t)a3->f0x1f8_8 << 3) + 392));
    VCALL(a2, 54)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f9_8 << 3) + 208), 1);
    VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60a, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f9_8 << 3) + 208));
    v1 = a3->f0x14_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)((void *)a3 + 48);
    v4 = *(uint128_t *)((void *)a1 + 48);
    v5 = a1->f0x18_32 - 1;
    v6 = rcpps(v2);
    v7 = v_fsub32x4(v4, v3);
    v8 = v_fsub32x4(v3, v4);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6);
    v10 = v_fround_rdn32x4(v_fmul32x4(v9, v7));
    v11 = a1->f0x14_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    v15 = a1->f0x1c_64;
    v16 = v_shuffle64x2(v15, v15, 0, 0);
    v17 = v_add32x4(v_ftosi_rtz32x4(v10), v_lshr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v14, v_fmuladd32x4(v2, v10, v8)))), 31));
    local_88 = v17;
    v18 = *(uint128_u *)((void *)a1 + 12);
    v19 = (struct s_142376590_32 *)a1->f0xc8_64;
    v20 = (void *)v19->f0xc68_64;
    v21 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
    v22 = v_shuffle16x8(v21, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v23 = v_shuffle16x8(v_lshr32x4(v21, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v24 = v_fround_rdn32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v23, v23, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v7), v9));
    v25 = *(uint8_t *)(v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v20 + ((uint64_t)a1->f0x1e1_8 << 2)) >> 15) & 0x1ff) * 24 + 173);
    v26 = v_add32x4(v_sub32x4(v_ftosi_rtz32x4(v24), v17), v_sgt32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v2, v_fadd32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000)), v8), v14))), v_shuffle32x4(v_add32x4(v_shuffle32x4(v16, v16, 0, 0, 1, 1), v_eq32x4(v8, v8)), (uint128_t)v5, 4, 1, 2, 3)));
    VCALL(a2, 12)(a2, *(uint64_u *)(v19->f0xc60_64 + ((uint64_t)v25 << 3)), v20, 2319);
    VCALL(a2, 13)(a2, &local_88, 3, 0);
    VCALL(a2, 44)(a2, (uint32_t)v26, (uint32_t)(v26 >> 32), (uint32_t)(v26 >> 64));
    VCALL(a2, 54)(a2, *(uint64_u *)((void *)a3 + ((uint64_t)a1->f0x1f9_8 << 3) + 208), 1);
    return;
}
