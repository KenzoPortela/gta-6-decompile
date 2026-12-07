#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144971570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/network/network_141a4ff60.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fb310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07770.h"

void sub_144971570(uint64_t a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_b0[17];
    uint8_t local_98[64];

    *(uint64_u *)&local_b0[8] = a1;
    *(uint8_t *)&local_b0[16] = a3;
    *(ptr_u *)local_b0 = (void *)&g_14669db98;
    ((struct class_14669db98 *)(local_b0))->sub_144974d70(local_98);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)&local_98[32];
    v4 = *(uint128_t *)&local_98[48];
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = *(uint32_u *)&local_98[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_98;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_98[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)(a2)) + 16) = v4;
    return;
}

void *sub_144971730(struct s_144971730_0 *a1)
{
    struct s_144971730_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144971730_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144971730_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971730_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144971730_33 *)local_40;
            v1 = (struct s_144971730_32 *)a1->f0x0_64;
        }
    }
    sub_144971570(v3->f0x10_64, local_38, (uint8_t)v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_1449717e0(uint64_t a1, void *a2, uint8_t a3)
{
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a3;
    *(ptr_u *)local_18 = (void *)&g_14669db98;
    sub_141a4ff60(((struct class_14669edf0 *)(local_18)), a2);
    return;
}

void *sub_144971810(struct s_144971810_0 *a1)
{
    struct s_144971810_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144971810_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144971810_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971810_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144971810_33 *)local_30;
            v1 = (struct s_144971810_32 *)a1->f0x0_64;
        }
    }
    sub_1449717e0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_1449718b0(uint64_t a1, void *a2, uint8_t a3)
{
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a3;
    *(ptr_u *)local_18 = (void *)&g_14669db98;
    sub_141b307b0(((struct class_14669edf0 *)(local_18)), a2);
    return;
}

void *sub_1449718e0(struct s_1449718e0_0 *a1)
{
    struct s_1449718e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449718e0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_1449718e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449718e0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1449718e0_33 *)local_30;
            v1 = (struct s_1449718e0_32 *)a1->f0x0_64;
        }
    }
    sub_1449718b0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

uint64_t sub_144971980(uint64_t a1, uint8_t a2, void *a3, float a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[17];

    v1 = (uint128_t)as_u32(a4);
    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a2;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(ptr_u *)local_18 = (void *)&g_14669db98;
    local_38 = *(uint128_t *)a3;
    return ((struct class_14669db98 *)((struct class_14669db98 *)local_18))->vf1(&local_38, &local_28);
}

uint64_t sub_1449719d0(void *a1)
{
    struct s_1449719d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449719d0_33 *v3;
    uint128_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_1449719d0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449719d0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_1449719d0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_1449719d0_33 *)local_20;
        }
    }
    v6 = v1->f0x20_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_144971980(v3->f0x10_64, (uint8_t)v1->f0x8_32, &local_18, v6);
}

uint64_t sub_144971a70(uint64_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a2;
    v1 = *(uint128_t *)a3;
    *(ptr_u *)local_18 = (void *)&g_14669db98;
    local_38 = *(uint128_t *)a4;
    local_28 = v1;
    return ((struct class_14669db98 *)(local_18))->sub_144974a30(&local_28, &local_38);
}

uint64_t sub_144971ac0(void *a1)
{
    struct s_144971ac0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144971ac0_33 *v3;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_144971ac0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971ac0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144971ac0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144971ac0_33 *)local_30;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_144971a70(v3->f0x10_64, (uint8_t)v1->f0x8_32, &local_28, &local_18);
}

int32_t sub_144971b60(struct s_144971b60_0 *a1, uint8_t a2, uint16_t a3)
{
    struct s_144971b60_32 *v1;
    uint64_t v2;
    uint8_t local_38[26];
    uint8_t local_18[12];

    *(ptr_u *)&local_38[8] = a1;
    *(uint8_t *)&local_38[16] = a2;
    *(uint16_u *)&local_38[24] = a3;
    *(ptr_u *)local_38 = (void *)&g_14669deb0;
    if (a3 <= 1) {
        v1 = ((struct s_1419364d0_38 *)(*(ptr_u *)a1->f0x3b30_64));
        if (*(uint8_t *)(((char *)(sub_141209310(((void *)(v1->f0x68_64)), v1->f0x7c_8))) + 12) != 0) {
            v2 = 3;
            sub_14505efe0(((struct class_14669edf0 *)(local_38)), ((struct s_144dfbe50_1 *)(local_18)), v2);
            return *(uint32_u *)&local_18[8];
        }
    }
    v2 = 2;
    sub_14505efe0(((struct class_14669edf0 *)(local_38)), ((struct s_144dfbe50_1 *)(local_18)), v2);
    return *(uint32_u *)&local_18[8];
}

int32_t sub_144971bd0(struct s_144971bd0_0 *a1)
{
    struct s_144971bd0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144971bd0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144971bd0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971bd0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144971bd0_32 *)a1->f0x0_64;
            v3 = (struct s_144971bd0_33 *)local_10;
        }
    }
    v6 = sub_144971b60(((struct s_1400d1530_33 *)(v3->f0x10_64)), (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_144971c60(uint64_t a1, uint8_t a2, uint16_t a3)
{
    uint8_t local_38[12];
    uint8_t local_28[26];

    *(uint64_u *)&local_28[8] = a1;
    *(uint8_t *)&local_28[16] = a2;
    *(uint16_u *)&local_28[24] = a3;
    *(ptr_u *)local_28 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_28)), ((struct s_144dfbe50_1 *)(local_38)), 2);
    return *(uint32_u *)&local_38[8];
}

int32_t sub_144971ca0(struct s_144971ca0_0 *a1)
{
    struct s_144971ca0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144971ca0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144971ca0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971ca0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144971ca0_32 *)a1->f0x0_64;
            v3 = (struct s_144971ca0_33 *)local_10;
        }
    }
    v6 = sub_144971c60(v3->f0x10_64, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_144971d30(uint64_t a1, uint8_t a2, uint16_t a3)
{
    uint8_t local_38[12];
    uint8_t local_28[26];

    *(uint64_u *)&local_28[8] = a1;
    *(uint8_t *)&local_28[16] = a2;
    *(uint16_u *)&local_28[24] = a3;
    *(ptr_u *)local_28 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_28)), ((struct s_144dfbe50_1 *)(local_38)), 1);
    return *(uint32_u *)&local_38[8];
}

int32_t sub_144971d70(struct s_144971d70_0 *a1)
{
    struct s_144971d70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144971d70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144971d70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971d70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144971d70_32 *)a1->f0x0_64;
            v3 = (struct s_144971d70_33 *)local_10;
        }
    }
    v6 = sub_144971d30(v3->f0x10_64, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_144971e00(uint64_t a1, uint8_t a2, uint16_t a3)
{
    uint8_t local_38[12];
    uint8_t local_28[26];

    *(uint64_u *)&local_28[8] = a1;
    *(uint8_t *)&local_28[16] = a2;
    *(uint16_u *)&local_28[24] = a3;
    *(ptr_u *)local_28 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_28)), ((struct s_144dfbe50_1 *)(local_38)), 0);
    return *(uint32_u *)&local_38[8];
}

int32_t sub_144971e40(struct s_144971e40_0 *a1)
{
    struct s_144971e40_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144971e40_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144971e40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971e40_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144971e40_32 *)a1->f0x0_64;
            v3 = (struct s_144971e40_33 *)local_10;
        }
    }
    v6 = sub_144971e00(v3->f0x10_64, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

void sub_144971ed0(uint64_t a1, void *a2, uint8_t a3, uint16_t a4)
{
    uint8_t local_20[26];

    *(uint64_u *)&local_20[8] = a1;
    *(uint8_t *)&local_20[16] = a3;
    *(uint16_u *)&local_20[24] = a4;
    *(ptr_u *)local_20 = (void *)&g_14669deb0;
    sub_145c07770(((struct class_14669edf0 *)(local_20)), a2);
    return;
}

void *sub_144971f00(struct s_144971f00_0 *a1)
{
    struct s_144971f00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144971f00_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144971f00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144971f00_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144971f00_33 *)local_30;
            v1 = (struct s_144971f00_32 *)a1->f0x0_64;
        }
    }
    sub_144971ed0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_144971fa0(uint64_t a1, void *a2, uint8_t a3, uint16_t a4)
{
    struct s_144971fa0_32 *v1;
    uint32_t v2, v6;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v4, v8;
    struct s_144971fa0_33 *v5;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[26];
    uint8_t local_58[12];

    *(uint64_u *)&local_78[8] = a1;
    *(uint8_t *)&local_78[16] = a3;
    *(uint16_u *)&local_78[24] = a4;
    *(ptr_u *)local_78 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_78)), ((struct s_144dfbe50_1 *)(local_58)), 2);
    sub_14505efe0(((struct class_14669edf0 *)(local_78)), ((struct s_144dfbe50_1 *)(local_d8)), 1);
    v1 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
    v2 = *(uint32_u *)&local_58[8];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v4, local_c8);
        v3 = *(uint128_t *)&local_c8[16];
    }
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_d8));
    v6 = *(uint32_u *)&local_d8[8];
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_c8);
        v7 = *(uint128_t *)&local_c8[16];
    }
    v9 = v_fsub32x4(v7, v3);
    sub_145c07770(((struct class_14669edf0 *)(local_78)), local_c8);
    local_a8 = *(uint128_t *)local_c8;
    local_98 = v9;
    sub_14518c0a0(&local_88, &local_98, &local_a8);
    v10 = v_fsub32x4(v9, local_88);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    return;
}

void *sub_144972150(struct s_144972150_0 *a1)
{
    struct s_144972150_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972150_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144972150_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972150_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972150_33 *)local_30;
            v1 = (struct s_144972150_32 *)a1->f0x0_64;
        }
    }
    sub_144971fa0(v3->f0x10_64, &local_28, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

uint128_t sub_1449721f0(struct s_1449721f0_0 *a1, uint8_t a2, uint16_t a3)
{
    uint32_t v1, v7;
    struct s_1449721f0_32 *v2;
    uint128_t v3, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v5, v11;
    struct s_1449721f0_34 *v6;
    float v19, v20;
    uint8_t local_b8[32];
    uint8_t local_98[26];
    uint8_t local_78[12];
    uint8_t local_68[12];

    *(ptr_u *)&local_98[8] = a1;
    *(uint8_t *)&local_98[16] = a2;
    *(uint16_u *)&local_98[24] = a3;
    *(ptr_u *)local_98 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_68)), 2);
    v1 = *(uint32_u *)&local_68[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_68));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_b8);
        v3 = *(uint128_t *)&local_b8[16];
    }
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_78)), 0);
    v5 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_78));
    v7 = *(uint32_u *)&local_78[8];
    v8 = *(uint128_t *)(v5 + ((uint32_t)a3 << 4) + 176);
    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0;
    } else {
        v11 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v11, local_b8);
        v9 = *(uint128_t *)local_b8;
        v10 = *(uint128_t *)&local_b8[16];
    }
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fadd32x4(v_fsub32x4(v8, v3), v10)), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
}

void *sub_1449723e0(struct s_1449723e0_0 *a1)
{
    struct s_1449723e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449723e0_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_1449723e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449723e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1449723e0_33 *)local_10;
            v1 = (struct s_1449723e0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1449721f0(((struct s_1449721f0_0 *)(v3->f0x10_64)), (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

float sub_144972480(struct s_144972480_0 *a1, uint8_t a2, uint16_t a3)
{
    uint32_t v1, v7;
    struct s_144972480_32 *v2;
    uint128_t v3, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v4, v5, v11;
    struct s_144972480_34 *v6;
    float v20, v21;
    uint8_t local_d8[26];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[32];

    *(ptr_u *)&local_d8[8] = a1;
    *(uint8_t *)&local_d8[16] = a2;
    *(uint16_u *)&local_d8[24] = a3;
    *(ptr_u *)local_d8 = (void *)&g_14669deb0;
    sub_14505efe0(((struct class_14669edf0 *)(local_d8)), ((struct s_144dfbe50_1 *)(local_a8)), 2);
    v1 = *(uint32_u *)&local_a8[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_98);
        v3 = *(uint128_t *)&local_98[16];
    }
    sub_14505efe0(((struct class_14669edf0 *)(local_d8)), ((struct s_144dfbe50_1 *)(local_b8)), 0);
    v5 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b8));
    v7 = *(uint32_u *)&local_b8[8];
    v8 = *(uint128_t *)(v5 + ((uint32_t)a3 << 4) + 176);
    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0;
    } else {
        v11 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v11, local_98);
        v9 = *(uint128_t *)local_98;
        v10 = *(uint128_t *)&local_98[16];
    }
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fadd32x4(v_fsub32x4(v8, v3), v10));
    v17 = v_fadd32x4(v16, v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    VCALL(a1, 17)(a1, local_98, v16, v15);
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    return (*(float_u *)&local_98[28] + 1.0f) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
}

void *sub_144972690(struct s_144972690_0 *a1)
{
    struct s_144972690_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972690_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_144972690_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972690_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972690_33 *)local_10;
            v1 = (struct s_144972690_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_144972480(((struct s_144972480_0 *)(v3->f0x10_64)), (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void sub_144972730(struct s_144efb860_0 *a1, uint64_t a2)
{
    sub_141b2ec10(a1);
    return;
}

void *sub_144972750(struct s_144972750_0 *a1)
{
    struct s_144972750_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972750_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_144972750_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972750_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972750_33 *)local_10;
            v1 = (struct s_144972750_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144972730)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), (uint16_t)v1->f0x10_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

float sub_1449727f0(struct s_1449727f0_0 *a1, uint16_t a2)
{
    float v1;
    uint8_t local_68[32];

    v1 = *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + ((uint64_t)a2 << 2) + 432);
    VCALL(a1, 17)(a1, local_68);
    return (*(float_u *)&local_68[28] + 1.0f) * v1;
}

void *sub_144972850(struct s_144972850_0 *a1)
{
    struct s_144972850_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972850_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_144972850_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972850_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972850_33 *)local_10;
            v1 = (struct s_144972850_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1449727f0(((struct s_1449727f0_0 *)(v3->f0x10_64)), (uint16_t)v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

float sub_1449728f0(struct s_144efb860_0 *a1, uint16_t a2, float a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint32_u *)(sub_141b2ec10(a1) + ((uint64_t)a2 << 2) + 432);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    return f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * a3;
}

void *sub_144972940(struct s_144972940_0 *a1)
{
    struct s_144972940_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972940_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_144972940_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972940_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972940_33 *)local_10;
            v1 = (struct s_144972940_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1449728f0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8))), (uint16_t)v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

uint64_t sub_1449729f0(uint64_t a1, uint8_t a2, uint16_t a3, float a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_20[26];

    v1 = (uint128_t)as_u32(a4);
    *(uint64_u *)&local_20[8] = a1;
    *(uint8_t *)&local_20[16] = a2;
    *(uint16_u *)&local_20[24] = a3;
    *(ptr_u *)local_20 = (void *)&g_14669deb0;
    local_38 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return ((struct class_14669deb0 *)(local_20))->sub_144974950(&local_38);
}

uint64_t sub_144972a30(void *a1)
{
    struct s_144972a30_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972a30_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144972a30_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972a30_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144972a30_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144972a30_33 *)local_8;
        }
    }
    return sub_1449729f0(v3->f0x10_64, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32, v1->f0x18_32);
}

uint64_t sub_144972ac0(uint64_t a1, uint8_t a2, uint16_t a3, void *a4)
{
    uint128_t local_38;
    uint8_t local_20[26];

    *(uint64_u *)&local_20[8] = a1;
    *(uint8_t *)&local_20[16] = a2;
    *(uint16_u *)&local_20[24] = a3;
    *(ptr_u *)local_20 = (void *)&g_14669deb0;
    local_38 = *(uint128_t *)a4;
    return ((struct class_14669deb0 *)(local_20))->sub_144973130(&local_38);
}

uint64_t sub_144972b00(void *a1)
{
    struct s_144972b00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972b00_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_144972b00_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972b00_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144972b00_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144972b00_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    return sub_144972ac0(v3->f0x10_64, (uint8_t)v1->f0x8_32, (uint16_t)v1->f0x10_32, &local_18);
}

void sub_144972ba0(struct s_144efb860_0 *a1, void *a2, uint16_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(sub_141b2ec10(a1) + ((uint32_t)a3 << 4) + 176);
    return;
}

void *sub_144972bd0(struct s_144972bd0_0 *a1)
{
    struct s_144972bd0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972bd0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144972bd0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972bd0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972bd0_33 *)local_30;
            v1 = (struct s_144972bd0_32 *)a1->f0x0_64;
        }
    }
    sub_144972ba0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8))), &local_28, (uint16_t)v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_144972c80(struct class_146696f80 *a1, void *a2, uint32_t a3)
{
    struct s_144972c80_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint8_t local_90[20];
    uint8_t local_78[32];

    sub_1451e9330(a1, a3, ((struct s_14031f560_33 *)(local_90)), 0);
    v1 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
    v2 = *(uint32_u *)&local_90[16];
    sub_14536b740(v1, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(local_78)));
    v3 = *(uint128_t *)&local_78[16];
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_78);
        v4 = *(uint128_t *)local_78;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6))), v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fneg32x4(v3)));
    return;
}

void *sub_144972d70(struct s_144972d70_0 *a1)
{
    struct s_144972d70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972d70_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144972d70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972d70_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972d70_33 *)local_30;
            v1 = (struct s_144972d70_32 *)a1->f0x0_64;
        }
    }
    sub_144972c80(((struct class_146696f80 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_144972e10(struct class_146696f80 *a1, void *a2, uint32_t a3)
{
    struct s_144972e10_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint8_t local_90[20];
    uint8_t local_78[48];

    sub_1451e9330(a1, a3, ((struct s_14031f560_33 *)(local_90)), 0);
    v1 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
    v2 = *(uint32_u *)&local_90[16];
    sub_14536b740(v1, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(local_78)));
    v3 = *(uint128_t *)&local_78[32];
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_78);
        v4 = *(uint128_t *)local_78;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return;
}

void *sub_144972f00(struct s_144972f00_0 *a1)
{
    struct s_144972f00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144972f00_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144972f00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144972f00_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144972f00_33 *)local_30;
            v1 = (struct s_144972f00_32 *)a1->f0x0_64;
        }
    }
    sub_144972e10(((struct class_146696f80 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_144972fa0(struct class_146696f80 *a1, void *a2, uint32_t a3)
{
    struct s_144972fa0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint8_t local_90[20];
    uint128_t local_78;

    sub_1451e9330(a1, a3, ((struct s_14031f560_33 *)(local_90)), 0);
    v1 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
    v2 = *(uint32_u *)&local_90[16];
    sub_14536b740(v1, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(&local_78)));
    v3 = local_78;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, &local_78);
        v4 = local_78;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return;
}

void *sub_144973090(struct s_144973090_0 *a1)
{
    struct s_144973090_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144973090_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144973090_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144973090_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144973090_33 *)local_30;
            v1 = (struct s_144973090_32 *)a1->f0x0_64;
        }
    }
    sub_144972fa0(((struct class_146696f80 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

uint64_t class_14669deb0::sub_144973130(void *a2)
{
    uint32_t v1, v69, v75;
    struct s_144973130_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v81, v84;
    uint64_t v5, v19, v42, v80, v83, v86, v87;
    struct s_144973130_38 *v18, *v41;
    uint8_t v70, v76;
    void *v79, *v82, *v85;
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_158)), 2);
    v1 = *(uint32_u *)&local_158[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_158));
    if (__builtin_expect(!!(v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
    } else {
        v5 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v5, local_118);
        v3 = *(uint128_t *)local_118;
        v4 = *(uint128_t *)&local_118[16];
    }
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v6, v_fmul32x4(v10, v7));
    v13 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v8, v6));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_1f8 = v16;
    *(uint128_t *)&local_1f8[16] = v17;
    *(uint128_t *)&local_1f8[32] = v15;
    *(uint128_t *)&local_1f8[48] = v4;
    v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 0x3b30) + 16) + 128) + 64) + 24)));
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_118)), 1);
    v19 = v18->f0x28_64 + (int64_t)*(int32_u *)&local_118[8] * 80;
    v20 = *(uint128_t *)v19;
    v21 = *(uint32_u *)(v19 + 12);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)(v19 + 16);
    v24 = v_fadd32x4(v20, v20);
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v28, v_fmul32x4(v25, v24));
    v31 = *(uint32_u *)(v19 + 20);
    v32 = *(uint32_u *)(v19 + 24);
    v33 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v34 = (uint32_t)v33;
    v35 = (uint32_t)v30;
    v36 = v_fmuladd32x4(v15, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4)));
    v37 = v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v38 = (uint32_t)v29;
    *(uint128_t *)local_118 = v37;
    v39 = v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v40 = v_fmuladd32x4(v15, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    *(uint128_t *)&local_118[16] = v39;
    *(uint128_t *)&local_118[32] = v40;
    *(uint128_t *)&local_118[48] = v36;
    v41 = ((struct s_1400095a0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 0x3b30) + 16) + 128) + 64) + 24)));
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_158)), 0);
    v42 = v41->f0x28_64 + (int64_t)*(int32_u *)&local_158[8] * 80;
    v43 = *(uint128_t *)v42;
    v44 = *(uint32_u *)(v42 + 12);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = *(uint32_u *)(v42 + 16);
    v47 = v_fadd32x4(v43, v43);
    v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v52 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v45));
    v53 = v_fmuladd32x4(v_fneg32x4(v45), v51, v_fmul32x4(v48, v47));
    v54 = *(uint32_u *)(v42 + 20);
    v55 = *(uint32_u *)(v42 + 24);
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v58 = (uint32_t)v57;
    v59 = (uint32_t)v53;
    v60 = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
    v61 = v_fmuladd32x4(v40, v56, v_fmuladd32x4(v39, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v36)));
    v62 = v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v63 = (uint32_t)v52;
    *(uint128_t *)local_158 = v62;
    v64 = v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v65 = v_fmuladd32x4(v40, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v39, v60, v_fmul32x4(v37, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    *(uint128_t *)&local_158[16] = v64;
    *(uint128_t *)&local_158[32] = v65;
    *(uint128_t *)&local_158[48] = v61;
    this->vt->vf12(this, local_218, v56, v60);
    v66 = *(uint128_t *)a2;
    v67 = v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
    v68 = v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v69 = movemask32x4(v_fcmp_ole32x4(v67, v66) & v_fcmp_ole32x4(v66, v68));
    v70 = ~(uint8_t)v69;
    if ((v70 & 7) == 0) {
        return ((uint64_t)v69 & 0xffffffffffffff00) | v70;
    }
    v71 = *(uint32_u *)local_218;
    v72 = *(uint32_u *)&local_218[4];
    v73 = *(uint32_u *)&local_218[8];
    v74 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65, v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v64, v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v62, v61)));
    v75 = movemask32x4(v_fcmp_ole32x4(v67, v74) & v_fcmp_ole32x4(v74, v68));
    v76 = (uint8_t)v75 & 7;
    if (v76 == 7) {
        return ((uint64_t)v75 & 0xffffffffffffff00) | v76;
    }
    if ((this->f0x18_16 & 0xfffe) == 2) {
        v77 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v77 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    local_168 = v66;
    local_1a8 = v74;
    local_1b8 = v77;
    sub_1449736f0(((struct s_140103c40_33 *)(local_1f8)), local_118, local_158, &local_1a8, ((uint64_t)(&local_168)), ((uint64_t)(&local_1b8)));
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_208)), 2);
    v78 = *(uint128_t *)&local_1f8[32];
    v79 = *(ptr_u *)local_208;
    v80 = *(uint32_u *)&local_208[8];
    *(v256_u *)local_198 = *(v256_u *)local_1f8;
    *(uint128_t *)&local_198[32] = v78;
    sub_1403a3880(v79, v80, ((struct s_140118050_0 *)(local_198)));
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_208)), 1);
    v81 = *(uint128_t *)&local_118[32];
    v82 = *(ptr_u *)local_208;
    v83 = *(uint32_u *)&local_208[8];
    *(v256_u *)local_198 = *(v256_u *)local_118;
    *(uint128_t *)&local_198[32] = v81;
    sub_1403a3880(v82, v83, ((struct s_140118050_0 *)(local_198)));
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_208)), 0);
    v84 = *(uint128_t *)&local_158[32];
    v85 = *(ptr_u *)local_208;
    v86 = *(uint32_u *)&local_208[8];
    *(v256_u *)local_198 = *(v256_u *)local_158;
    *(uint128_t *)&local_198[32] = v84;
    v87 = sub_1403a3880(v85, v86, ((struct s_140118050_0 *)(local_198)));
    return v87;
}

void sub_1449736f0(struct s_1449736f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v7, *v14, *v31, *v32, *v47, *v72;
    uint128_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151;
    float v56, v132, v133, v134, v135, v136, v137, v138, v139;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((char *)((void *)a1)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a4;
    v6 = (void *)a5;
    v7 = (void *)a6;
    v8 = v_fsub32x4(v2, v4);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = ((char *)(a3)) + 48;
    v15 = *(uint128_t *)v14;
    v16 = v_fsub32x4(v4, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = v_fsub32x4(v15, v5);
    v23 = v_fsub32x4(v5, v15);
    v24 = v_fmul32x4(v23, *(uint128_u *)a3);
    local_178 = v21;
    v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    local_148 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = ((char *)(a3)) + 16;
    v32 = ((char *)(a3)) + 32;
    v33 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)v32), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)v31), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    local_168 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = *(uint128_t *)v6;
    local_158 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    local_108 = v37;
    local_118 = v21;
    local_128 = v13;
    v39 = v_fsub32x4(v38, v2);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_138 = v_fmin_x86_32x4(v_fadd32x4(v_fadd32x4(v21, v13), v37), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42));
    sub_1449740c0(((uint64_t)(&local_e8)), &local_128, &local_118, &local_108, ((uint64_t)(&local_138)), ((uint64_t)(&local_f8)));
    v44 = *(uint128_t *)a2;
    v45 = v_fmul32x4(v_fsub32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), local_e8), *(uint128_u *)v7);
    v46 = *(uint128_t *)a1;
    v47 = ((char *)(a2)) + 32;
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v46, v46, 2, 0, 5, 7))), *(uint128_u *)v47);
    local_188 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v49 = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_fmul32x4(v_fmul32x4(v51, v51), v52);
    v54 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v52);
    v55 = rsqrtps(v54);
    v56 = as_f32((uint32_t)v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v52, v51, v_fneg32x4(v51))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v54), v_fmul32x4(v55, v55), u128(0xbf000000bf000000, 0xbf000000bf000000)), v55, v_fneg32x4(v55)), v_fmul32x4(v_fmuladd32x4(v53, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v51)), v45));
    v57 = (uint128_t)as_u32(v56 * 0.63661975f);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v60, v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v64 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = v59 & u128(0x100000001, 0x100000001);
    v66 = v_select32x4(v_eq32x4(v65, 0), v63, v64);
    v67 = v_select32x4(v_sub32x4(0, v65), v63, v64);
    v68 = v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0);
    v69 = v_select32x4(v68, v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = v_eq32x4(v68, v68);
    v71 = v_select32x4(v_eq32x4(v_sub32x4(v59, v70) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v72 = ((char *)(a2)) + 16;
    v73 = *(uint128_t *)v72;
    *(uint128_t *)a2 = v_fmuladd32x4(v73, v69, v_fmul32x4(v71, v44));
    *(uint128_t *)v72 = v_fmuladd32x4(v_fneg32x4(v44), v69, v_fmul32x4(v71, v73));
    v74 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.63661975f);
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = (uint32_t)v45;
    v77 = v_ftosi_rtz32x4(v_fadd32x4((v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v75));
    v78 = v_sitof32x4(v77);
    v79 = v77 & u128(0x100000001, 0x100000001);
    v80 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
    v81 = v_fmul32x4(v80, v80);
    v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v83 = v_fmuladd32x4(v_fmul32x4(v80, v81), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v80);
    v84 = v_select32x4(v_eq32x4(v79, 0), v83, v82);
    v85 = v_select32x4(v_sub32x4(0, v79), v83, v82);
    v86 = v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(v256_u *)v32 = *(v256_u *)v47;
    *(v256_u *)a3 = *(v256_u *)a2;
    v87 = v_select32x4(v_eq32x4(v_sub32x4(v77, v70) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v88 = *(uint128_t *)a3;
    v89 = *(uint128_t *)v31;
    v90 = v_fmuladd32x4(v89, v86, v_fmul32x4(v87, v88));
    v91 = v_fmuladd32x4(v_fneg32x4(v88), v86, v_fmul32x4(v87, v89));
    v92 = local_178;
    *(uint128_t *)a3 = v90;
    *(uint128_t *)v31 = v91;
    v93 = v_fmuladd32x4(v92, *(uint128_t *)a2, *(uint128_u *)v3);
    *(uint128_t *)v14 = v93;
    v94 = *(uint128_t *)v1;
    v95 = v_fsub32x4(v_fmuladd32x4(local_168, *(uint128_u *)v32, v_fmuladd32x4(v91, local_158, v_fmuladd32x4(v90, local_148, v93))), v94);
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
    v101 = v_fsub32x4(*(uint128_t *)v6, v94);
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101);
    v107 = v_shuffle32x4(v_fmul32x4(v106, v100), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v109, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v110, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v111 = local_188;
        v112 = v111 & v109;
        v113 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
        v114 = rsqrtps(v113);
        v115 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113);
        v116 = v_fmul32x4(v109, v109);
        v117 = v_fmuladd32x4(v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v116, v116), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v118 = v_fcmp_olt32x4(v111 & v100, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v119 = (uint32_t)v118;
        v120 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v112), v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v106);
        v121 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 1, 2, 4, 7)), v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v_shuffle32x4(v100, v100, 1, 2, 4, 7)));
        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = rsqrtps(v124);
        v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121);
        v127 = v_shuffle32x4(v126, v126, 1, 1, 3, 3);
        v128 = v_shuffle64x2(v126, v126, 1, 2);
        v129 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v110)), 0, 32) & v_select32x4(insert128(v109, (uint32_t)-(int32_t)(as_f32((uint32_t)v109) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v109, v_fmuladd32x4(v_fneg32x4(v115), v117, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v117, v115)));
        v130 = cosf(v129);
        v131 = sinf(v129);
        v132 = 1.0f - as_f32((uint32_t)v130);
        v133 = as_f32((uint32_t)v126) * v132;
        v134 = as_f32((uint32_t)v128) * as_f32((uint32_t)v131);
        v135 = as_f32((uint32_t)v127) * v133;
        v136 = as_f32((uint32_t)v128) * v133;
        v137 = as_f32((uint32_t)v128) * (as_f32((uint32_t)v127) * v132);
        v138 = as_f32((uint32_t)v127) * as_f32((uint32_t)v131);
        v139 = as_f32((uint32_t)v126) * as_f32((uint32_t)v131);
        v140 = v_shuffle32x4(v_shuffle32x4(insert128(v126, as_u32(f32_fma(v132, as_f32((uint32_t)v126) * as_f32((uint32_t)v126), as_f32((uint32_t)v130))), 0, 32), insert128(v127, as_u32(v135 + v134), 0, 32), 0, 4, 2, 3), insert128(v128, as_u32(v136 - v138), 0, 32), 0, 1, 4, 3);
        v141 = v_shuffle32x4(v_shuffle32x4(insert128(v127, as_u32(v135 - v134), 0, 32), insert128(v127, as_u32(f32_fma(v132, as_f32((uint32_t)v127) * as_f32((uint32_t)v127), as_f32((uint32_t)v130))), 0, 32), 0, 4, 2, 3), insert128(v128, as_u32(v137 + v139), 0, 32), 0, 1, 4, 3);
        v142 = v_shuffle32x4(v_shuffle32x4(insert128(v127, as_u32(v138 + v136), 0, 32), insert128(v128, as_u32(v137 - v139), 0, 32), 0, 4, 2, 3), insert128(v128, as_u32(f32_fma(v132, as_f32((uint32_t)v128) * as_f32((uint32_t)v128), as_f32((uint32_t)v130))), 0, 32), 0, 1, 4, 3);
    } else {
        v140 = 0x3f800000;
        v141 = 0x3f80000000000000;
        v142 = u128(0x3f800000, 0x0);
    }
    v143 = a1->f0x0_32;
    v144 = a1->f0x4_32;
    v145 = a1->f0x8_32;
    v146 = a1->f0x18_32;
    v147 = a1->f0x28_32;
    v148 = a1->f0x10_32;
    v149 = a1->f0x14_32;
    v150 = a1->f0x20_32;
    v151 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v142, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v141, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v140)));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v141, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v140)));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v142, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v141, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v140)));
    return;
}

void sub_1449740c0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v4, *v5;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = (void *)a5;
    *(uint64_u *)&local_158[24] = a1;
    v5 = (void *)a6;
    v6 = v_fadd32x4(v3, v2);
    v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v4, v_fmax_x86_32x4(v_fmax_x86_32x4(v2, v1), v3)), v_fadd32x4(v6, v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v1)));
    v8 = rcpps(v1);
    v9 = rcpps(v6);
    v10 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fmuladd32x4(v7, v7, v_fneg32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v2, u128(0x4000000040000000, 0x4000000040000000), v3), v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)))))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
    local_178 = *(uint128_t *)v5;
    local_188 = *(uint128_t *)a4;
    local_198 = *(uint128_t *)a3;
    local_1a8 = *(uint128_t *)a2;
    local_b8 = v7;
    local_a8 = v18;
    sub_144974620(local_158, &local_168, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_178)));
    v19 = local_168;
    v20 = rcpps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), *(uint128_u *)local_158);
    if (__builtin_expect(!!((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)*(uint64_u *)&local_158[24] = v18;
        return;
    }
    v18 = v_fsub32x4(v18, v21);
    local_178 = *(uint128_t *)v5;
    local_198 = *(uint128_t *)a3;
    local_188 = *(uint128_t *)a4;
    local_d8 = v7;
    local_1a8 = *(uint128_t *)a2;
    local_c8 = v18;
    sub_144974620(local_158, &local_168, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_178)));
    v22 = local_168;
    v23 = rcpps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), *(uint128_u *)local_158);
    if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = v_fsub32x4(v18, v24);
        local_178 = *(uint128_t *)v5;
        local_198 = *(uint128_t *)a3;
        local_188 = *(uint128_t *)a4;
        local_f8 = v7;
        local_1a8 = *(uint128_t *)a2;
        local_e8 = v18;
        sub_144974620(local_158, &local_168, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_178)));
        v25 = local_168;
        v26 = rcpps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), *(uint128_u *)local_158);
        if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = v_fsub32x4(v18, v27);
            local_178 = *(uint128_t *)v5;
            local_198 = *(uint128_t *)a3;
            local_188 = *(uint128_t *)a4;
            local_118 = v7;
            local_1a8 = *(uint128_t *)a2;
            local_108 = v18;
            sub_144974620(local_158, &local_168, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_178)));
            v28 = local_168;
            v29 = rcpps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), *(uint128_u *)local_158);
            if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v18 = v_fsub32x4(v18, v30);
                local_178 = *(uint128_t *)v5;
                local_198 = *(uint128_t *)a3;
                local_188 = *(uint128_t *)a4;
                local_138 = v7;
                local_1a8 = *(uint128_t *)a2;
                local_128 = v18;
                sub_144974620(local_158, &local_168, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_128)), ((uint64_t)(&local_138)), ((uint64_t)(&local_178)));
            }
        }
    }
    *(uint128_t *)*(uint64_u *)&local_158[24] = v18;
    return;
}

void sub_144974620(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a6;
    v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_eq32x4(v12, v12);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v5, v15) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmul32x4(v3, *(uint128_u *)v1);
    v18 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v17);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
    v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = *(uint128_t *)a3;
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v19, v15) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = *(uint128_t *)a4;
    v32 = *(uint128_t *)v2;
    v33 = v_fadd32x4(v31, v31);
    v34 = v_fneg32x4(v29);
    v35 = *(uint128_t *)a7;
    *(uint128_t *)a1 = v_fmuladd32x4(v32, v_fmuladd32x4(v_fadd32x4(v29, v29), v_fmuladd32x4(v28, v14, v_fmul32x4(v30, v16)), v_fneg32x4(v_fmuladd32x4(v30, v33, v_fneg32x4(v32)))), v_fmuladd32x4(v34, v_fmuladd32x4(v33, v16, v34), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v31, v_fmul32x4(v35, v35)))));
    v36 = *(uint128_t *)a3;
    v37 = v_fadd32x4(v36, v36);
    v38 = *(uint128_t *)a4;
    v39 = v_fmul32x4(v_fmul32x4(v14, v37), v30);
    v40 = v_fmul32x4(v28, v_fmul32x4(v16, v37));
    v41 = v_fadd32x4(v38, v38);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v41, v28, v39), v40), *(uint128_u *)v1, v_fsub32x4(v40, v39)), *(uint128_u *)v2, v_fmul32x4(v_fmul32x4(v41, v36), v14));
    return;
}

uint64_t class_14669deb0::sub_144974950(void *a2)
{
    uint32_t v1;
    struct s_144974950_32 *v2;
    uint128_t v3, v5;
    uint64_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[12];

    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_58)), 2);
    v1 = *(uint32_u *)&local_58[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
    if (__builtin_expect(!!(v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_78);
        v3 = *(uint128_t *)&local_78[16];
    }
    this->vt->vf7(this, local_78);
    v5 = *(uint128_t *)a2;
    this->vt->vf11(this, &local_88);
    local_98 = v_fmuladd32x4(v_fmul32x4(v5, local_88), *(uint128_u *)local_78, v3);
    return this->sub_144973130(&local_98);
}

uint64_t class_14669db98::sub_144974a30(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v21 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v19, v20), v_select32x4(v_fcmp_olt32x4(v19, v21), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v20, v21), 0x3f80000000000000, u128(0x3f800000, 0x0))), v12);
        v23 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v15), 0, 1, 2, 4);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    }
    v28 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_b8 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v16);
    v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
    v35 = rsqrtps(v34);
    v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v37 = v_fmul32x4(v32, v32);
    v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38));
    local_a8 = v_fadd32x4(v39, v39);
    return this->vt->vf1(this, &local_b8, &local_a8, v32);
}

void class_14669db98::sub_144974d70(void *a2)
{
    void *v1;
    uint32_t v2, v6;
    struct s_144974d70_32 *v3;
    uint128_t v4, v8;
    uint64_t v5, v9;
    struct s_144974d70_33 *v7;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (void *)this->f0x8_64;
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_a8)), (uint32_t)(VCALL(v1, 50)(v1, this->f0x10_8)   - 1));
    v2 = *(uint32_u *)&local_a8[8];
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_68);
        v4 = *(uint128_t *)&local_68[16];
    }
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_a8)), 0);
    v6 = *(uint32_u *)&local_a8[8];
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_68);
        v8 = *(uint128_t *)&local_68[16];
    }
    sub_141b307b0(((struct class_14669edf0 *)(this)), &local_78);
    *(uint128_t *)a2 = local_78;
    sub_141a4ff60(((struct class_14669edf0 *)(this)), &local_88);
    *(uint128_t *)(((char *)(a2)) + 16) = local_88;
    sub_141b30740(((struct class_14669edf0 *)(this)), &local_98);
    *(uint128_t *)(((char *)(a2)) + 32) = local_98;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmul32x4(v_fadd32x4(v8, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
