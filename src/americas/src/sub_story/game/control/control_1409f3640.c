#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_1403d5bd0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ff0.h"
#include "americas/src/sub_story/game/task/ai_14062b880.h"
#include "americas/src/sub_story/game/stats/stats_140653990.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1423cfd90.h"
#include "americas/src/sub_story/game/system/system_1423cfe30.h"
#include "americas/src/sub_story/game/audio/audio_143d589f0.h"
#include "americas/src/sub_story/game/audio/audio_143d58a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1452d2830.h"
#include "americas/src/sub_story/game/stats/stats_14534bc00.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14534bd60.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/physics/physics_145447430.h"

int32_t sub_1409f3640(struct s_1409f3640_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v7, v10, v13, v16, v19, v22, v25;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24;

    if (__builtin_expect(!!((uint8_t)sub_14535a310(a1) == 0 || (a1->f0x4a9_8 & 2) != 0), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x93_8;
        v1 = (rdi & 0xffffffffffffff00) | v2;
        if (v2 == 1) {
            v3 = a1->f0x84_32;
            v4 = a1->f0x88_32;
            sub_1409f39a0(a1->f0x8_64, v3, v4);
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x60_64 + 16) + 78)) == 0 && a1->f0x96_8 == 1) {
                sub_1409f3b00(a1, v3, v4);
            }
        }
        if (a1->f0x103_8 == 1) {
            v5 = a1->f0xf4_32;
            v6 = a1->f0xf8_32;
            sub_1409f39a0(a1->f0x8_64, v5, v6);
            v7 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 16) + 78));
            v1 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 == 0 && a1->f0x106_8 == 1) {
                sub_1409f3b00(a1, v5, v6);
            }
        }
        if (a1->f0x173_8 == 1) {
            v8 = a1->f0x164_32;
            v9 = a1->f0x168_32;
            sub_1409f39a0(a1->f0x8_64, v8, v9);
            v10 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x140_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v10 == 0 && a1->f0x176_8 == 1) {
                sub_1409f3b00(a1, v8, v9);
            }
        }
        if (a1->f0x1e3_8 == 1) {
            v11 = a1->f0x1d4_32;
            v12 = a1->f0x1d8_32;
            sub_1409f39a0(a1->f0x8_64, v11, v12);
            v13 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x1b0_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v13 == 0 && a1->f0x1e6_8 == 1) {
                sub_1409f3b00(a1, v11, v12);
            }
        }
        if (a1->f0x253_8 == 1) {
            v14 = a1->f0x244_32;
            v15 = a1->f0x248_32;
            sub_1409f39a0(a1->f0x8_64, v14, v15);
            v16 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x220_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v16 == 0 && a1->f0x256_8 == 1) {
                sub_1409f3b00(a1, v14, v15);
            }
        }
        if (a1->f0x2c3_8 == 1) {
            v17 = a1->f0x2b4_32;
            v18 = a1->f0x2b8_32;
            sub_1409f39a0(a1->f0x8_64, v17, v18);
            v19 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x290_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v19 == 0 && a1->f0x2c6_8 == 1) {
                sub_1409f3b00(a1, v17, v18);
            }
        }
        if (a1->f0x333_8 == 1) {
            v20 = a1->f0x324_32;
            v21 = a1->f0x328_32;
            sub_1409f39a0(a1->f0x8_64, v20, v21);
            v22 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x300_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v22 == 0 && a1->f0x336_8 == 1) {
                sub_1409f3b00(a1, v20, v21);
            }
        }
        if (a1->f0x3a3_8 == 1) {
            v23 = a1->f0x394_32;
            v24 = a1->f0x398_32;
            sub_1409f39a0(a1->f0x8_64, v23, v24);
            v25 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x370_64 + 16) + 78));
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v25 == 0 && a1->f0x3a6_8 == 1) {
                sub_1409f3b00(a1, v23, v24);
            }
        }
    }
    return v1;
}

void sub_1409f39a0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v8;
    void *v2;
    uint32_t v3;
    struct s_1409f39a0_32 *v4;
    uint8_t v5;
    uint128_t v6;
    struct s_1409f39a0_34 *v7;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1409f39a0_32 *)sub_144e68150(v3);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x4ac_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144e67180(v3) == 0) {
        return;
    }
    sub_1409f3d20(local_168);
    v5 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v5, *(uint32_u *)v2, local_148) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
    }
    v7 = *(ptr_u *)&g_14ab7ee48;
    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 32;
    sub_1409f3ac0(v7->f0x0_32, v7->f0x8_64, a2, a3, local_148);
    local_158 = v6;
    sub_1409f3da0(local_148, local_168, &local_158);
    *(uint32_u *)&local_148[4] = 0;
    v8 = *(uint64_u *)&local_148[8];
    if ((uint64_t)local_138 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_1409f3ac0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1409f3ac0_32 *v1;
    struct s_145447430_0 *v2;

    v1 = (struct s_1409f3ac0_32 *)a5;
    v2 = (struct s_145447430_0 *)sub_144f37d70(a1, a2, a3, a4);
    if (v2 == NULL) {
        return;
    }
    v1->f0x4_32 = 0;
    sub_145447430(v2, v1); return;
}

void sub_1409f3b00(struct s_1409f3b00_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1409f3b00_32 *v1;
    uint32_t v2, v5, v7, v12, v13;
    void *v3, *v9, *v11;
    struct s_1409f3b00_33 *v4;
    struct s_1452d2830_0 *v6;
    int32_t v8;
    uint64_t v10, v14, v15;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_238[24];
    uint8_t local_220[16];
    uint8_t local_210[256];
    uint8_t local_110[104];
    uint8_t local_a8[104];

    if ((uint8_t)sub_144fe33d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7ee48;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = (struct s_1409f3b00_33 *)sub_144f37d70(v2, v3, a2, a3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1404d7ff0(v4->f0x145_8) == 0) {
        return;
    }
    *(ptr_u *)&local_220[8] = local_210;
    *(uint64_u *)local_220 = 32;
    sub_1409f3ac0(v2, v3, a2, a3, local_220);
    v5 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    local_24c = v5;
    v6 = (struct s_1452d2830_0 *)sub_145406060(v5);
    v7 = *(uint32_u *)&local_220[4];
    if (((v7 != 0) & (v6 != NULL)) != 1) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&local_220[8];
        v10 = 0;
        v8 = 0;
        do {
            v11 = *(ptr_u *)(v9 + (v10 << 3));
            if (v11 != NULL) {
                v8 = v8 + (uint32_t)(uint8_t)sub_1452d2830(v6, v11);
            }
            v10 = v10 + 1;
        } while (v10 < v7);
    }
    v12 = a2 & 0x3fffff;
    v13 = local_24c;
    *(uint32_u *)local_248 = 0;
    v14 = ((uint64_t)a3 << 32) | (v12 != 0x3fffff ? v12 : 0xffffffff);
    *(uint64_u *)&local_248[8] = v14;
    if (v8 < (int32_t)sub_1403d5bd0(v13, 0, v14)) {
        if ((uint8_t)sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, v14) != 0) {
            *(ptr_u *)&local_a8[80] = (void *)sub_143d589f0;
            *(uint64_u *)local_238 = 0;
            *(uint64_u *)&local_238[8] = 1;
            *(ptr_u *)&local_a8[88] = (void *)sub_140004380;
            *(ptr_u *)&local_a8[96] = (void *)sub_140004380;
            *(ptr_u *)&local_110[80] = (void *)sub_143d58a00;
            *(ptr_u *)&local_110[88] = (void *)sub_140004380;
            *(ptr_u *)&local_110[96] = (void *)sub_140004380;
            *(uint64_u *)&local_238[16] = 0x3dcccccd3f800000;
            sub_140be6c90(a1->f0x8_64 & 0xfffffffffffffff0, local_248, local_238, local_110, local_a8);
        }
    }
    *(uint32_u *)&local_220[4] = 0;
    v15 = *(uint64_u *)&local_220[8];
    if (__builtin_expect(!!((uint64_t)local_210 != v15 && v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    return;
}

void sub_1409f3d20(void *a1)
{
    void *v1, *v4;
    uint128_t v2, v3;

    v1 = (void *)sub_144e76200();
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0), 0)) {
        v2 = *(uint128_t *)(sub_145073c10() + 80);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        v4 = *(ptr_u *)&g_14a02cf00;
        if (v4 == NULL) {
            sub_144f2b0e0(a1); return;
        }
        *(uint128_t *)a1 = *(uint128_t *)(v4 + 272);
    }
    return;
}

void sub_1409f3da0(struct s_1409f3da0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    struct s_1409f3da0_32 *v4;
    struct s_1409f3da0_33 *v5;
    float v7;
    uint128_t v8, v9, v10;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b8;
        v5 = (struct s_1409f3da0_33 *)v4->f0x20_64;
        if (v5 == NULL) goto continue_b8;
        sub_14062b880(v5->f0x58_32, v5->f0x84_8, &local_8c);
        v6 = local_8c;
        if (__builtin_expect(!!((uint8_t)sub_1409f3eb0(v6) == 0), 1)) {
            local_88 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_88, &local_68);
            v7 = v5->f0x4c_f32;
            v8 = v_fsub32x4(*(uint128_t *)a2, local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                local_78 = *(uint128_t *)a3;
                sub_1409f4090(v6, *(uint32_u *)(v4->f0x20_64 + 92), &local_78);
            }
        }
        v3 = a1->f0x4_32;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_1409f3eb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    local_20 = a1;
    if (__builtin_expect(!!((~a1 & 0xfffffff) != 0), 1)) {
        for (;;) {
            v1 = sub_1409f3f10(&local_20);
            v2 = v1;
            if ((uint8_t)v1 != 0) {
                return v2;
            }
            sub_14534bc00(&local_20, &local_1c);
            v3 = local_1c;
            local_20 = v3;
            if ((~v3 & 0xfffffff) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_1409f3f10(void *a1)
{
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88), 0)) {
        sub_14534bd60(a1, &local_14);
        return sub_1423cfd90(local_14);
    }
    if (__builtin_expect(!!(sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e7d0), 0)) {
        sub_14534bd60(a1, &local_18);
        return sub_1409f42c0(local_18);
    }
    if (__builtin_expect(!!(sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e8a0), 0)) {
        sub_14534bd60(a1, &local_1c);
        return sub_1409f3ff0(local_1c);
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e700) {
        sub_14534bd60(a1, &local_20);
        return sub_1423cfe30(local_20);
    }
    return 0;
}

int8_t sub_1409f3ff0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12;
    uint64_t v6, v7;
    void *v9;
    uint8_t v11;

    v1 = *(uint32_u *)&g_14a92e960;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_14a92e968;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = (void *)(v6 + 4);
    v10 = v8;
    v11 = v3;
    do {
        v11 = v2 == v10;
        if (v2 == v10) {
            return v11;
        }
        v7 = v3 & (uint32_t)(((uint64_t)v9 + (v7 << 2) - v6) >> 2);
        v12 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
        v10 = v12;
    } while (v10 != 0x3fffff);
    return v11;
}

void sub_1409f4090(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1, v15, v16, v18, v19, v20, v21, v22;
    int32_t v2;
    uint64_t v3, v6, v11, v17;
    uint32_t v4, v5, v7, v9, v13, v14;
    bool v8, v10;
    void *v12;

    if (__builtin_expect(!!(*(uint8_t *)&g_146842f7c != 1), 0)) {
        return;
    }
    v1 = *(uint128_t *)a3;
    sub_140004b40(&g_1471288a0);
    v2 = *(uint32_u *)&g_147129060;
    v3 = (int64_t)v2 << 5;
    if (v2 != 0) {
        v4 = a1 & 0xfffffff;
        v5 = a2 & 0x3fffff;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(g_1471288e0 + v6) & 0xfffffff;
            v8 = v4 != 0xfffffff;
            if ((uint8_t)(v8 ? (uint32_t)((v7 == v4) & (v7 != 0xfffffff)) : (uint32_t)(v7 == 0xfffffff)) != 1) goto continue_1409f413c;
            v9 = *(uint32_u *)(g_1471288e4 + v6) & 0x3fffff;
            v10 = v5 != 0x3fffff;
            if ((uint8_t)(v10 ? (uint32_t)((v9 == v5) & (v9 != 0x3fffff)) : (uint32_t)(v9 == 0x3fffff)) == 0) goto continue_1409f413c;
            if (v2 < 1) {
                v11 = 0xffffffff;
            } else {
                v12 = (void *)g_1471288e0;
                do {
                    v13 = *(uint32_u *)v12 & 0xfffffff;
                    if ((uint8_t)(v8 ? (uint32_t)((v13 == v4) & (v13 != 0xfffffff)) : (uint32_t)(v13 == 0xfffffff)) == 1 && (v14 = *(uint32_u *)(v12 + 4) & 0x3fffff, (uint8_t)(v10 ? (uint32_t)((v14 == v5) & (v14 != 0x3fffff)) : (uint32_t)(v14 == 0x3fffff)) != 0)) {
                        v11 = (((uint64_t)v12 + 0xfffffffeb8ed7720) >> 5) & 0xffffffff;
                        goto L_b16;
                    }
                    v12 = v12 + 32;
                    v3 = v3 - 32;
                } while (v3 != 0);
                v11 = 0xffffffff;
            }
        L_b16:
            v15 = *(uint128_t *)&g_1471293c0;
            v16 = v_fsub32x4(v15, v1);
            v17 = (v11 << 5) + (uint64_t)g_1471288f0;
            v18 = v_fsub32x4(v15, *(uint128_u *)v17);
            v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                sub_144d9dab0(&g_1471288a0); return;
            }
            *(uint128_t *)v17 = *(uint128_t *)a3;
            sub_144d9dab0(&g_1471288a0); return;
        continue_1409f413c:
            v6 = v6 + 32;
        } while (v3 != v6);
        if (v2 == 60) {
            sub_144d9dab0(&g_1471288a0); return;
        }
    }
    *(uint32_u *)&g_147129060 = v2 + 1;
    *(uint32_u *)(g_1471288e0 + v3) = a1;
    *(uint32_u *)(g_1471288e4 + v3) = a2;
    *(uint128_t *)(g_1471288f0 + v3) = v1;
    sub_144d9dab0(&g_1471288a0); return;
}

int8_t sub_1409f42c0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12;
    uint64_t v6, v7;
    void *v9;
    uint8_t v11;

    v1 = *(uint32_u *)&g_14a92e890;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_14a92e898;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = (void *)(v6 + 4);
    v10 = v8;
    v11 = v3;
    do {
        v11 = v2 == v10;
        if (v2 == v10) {
            return v11;
        }
        v7 = v3 & (uint32_t)(((uint64_t)v9 + (v7 << 2) - v6) >> 2);
        v12 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
        v10 = v12;
    } while (v10 != 0x3fffff);
    return v11;
}
