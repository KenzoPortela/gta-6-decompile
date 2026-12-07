#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404ab560.h"
#include "americas/src/sub_story/game/camera/camera_1405f37d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f39c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/network/network_140c2a750.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/camera/camera_1456ccd60.h"

void sub_1405f3290(struct s_1405f3430_1 *a1, struct s_1405f3290_1 *a2, struct s_1405f3290_2 *a3, uint8_t a4)
{
    struct s_1405f3290_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_1405f3290_32 *)sub_1405f3390((void *)a2 + 0x16980, a3->f0x0_32);
    v2 = (void *)a3 + 656;
    sub_1405f3590(a1, a2, v2);
    a3->f0x4b_8 = (uint8_t)sub_1405f3370(a2->f0x15340_8, a1, a3);
    v3 = a2->f0x34_32;
    if (v1 == NULL) {
        v4 = v3;
    } else {
        v5 = v1->f0x8_32 + 1;
        v4 = v5 < v3 ? v5 : v3;
    }
    a3->f0x90_32 = v4;
    a3->f0x298_64 = (uint64_t)a2;
    v6 = a3->f0x30_64;
    if (v6 != 0) {
        ((fn_t)v6)(a3, a1, (void *)a2 + 0x304a0);
    }
    v7 = a3->f0x38_64;
    if (v7 != 0) {
        ((fn_t)v7)(a3, v2);
    }
    if (((uint8_t)((a3->f0x4c_32 & 0x10) >> 4) | a3->f0x4b_8 | a4) == 1) {
        v8 = a3->f0x40_64;
        if (v8 != 0) {
            ((fn_t)v8)(a3, a1);
        }
    }
    sub_1405f33c0(a3); return;
}

int8_t sub_1405f3370(uint8_t a1, struct s_1405f3430_1 *a2, void *a3)
{
    if ((a1 & 1) != 0) {
        return 1;
    }
    return sub_1405f3430(a3, a2);
}

void *sub_1405f3390(struct s_1405f3390_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x19a74_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 0x19a78;
        v3 = (uint64_t)v1 << 4;
        do {
            if (*(uint32_u *)(v2 + 4) == a2) {
                return v2;
            }
            v2 = v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_1405f33c0(struct s_1405f33c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x4c_32;
    if ((v1 & 6) != 0) {
        v2 = 24;
        a1->f0x4c_32 = v2;
    } else if ((v1 & 0x18) != 0) {
        v3 = 6;
        a1->f0x4c_32 = v3;
    }
    if (__builtin_expect(!!(a1->f0x4b_8 == 1), 0)) {
        a1->f0x4c_32 = 6;
    }
    return;
}

uint64_t sub_1405f33f0(struct s_1405f34a0_0 *a1, void *a2)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)sub_140880870;
    *(uint64_u *)&local_20[8] = 0;
    *(ptr_u *)&local_20[16] = (void *)sub_140c2a750;
    *(uint64_u *)&local_20[24] = 0;
    return sub_1405f34a0(a1, a2, local_20);
}

int8_t sub_1405f3430(void *a1, struct s_1405f3430_1 *a2)
{
    struct s_1405f3430_32 *v1;
    struct s_1405f3430_33 *v2;
    int32_t v3;
    uint8_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1405f3430_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405f3430_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v3 > -287508704), 0)) {
        v4 = 1;
        if (v3 == -287508703 || (v3 == 856569087 && (v2->f0x305c0_8 & 8) != 0)) {
            return v4;
        }
    } else if (v3 == -1590828100) {
        return sub_14077b3f0(v2);
    }
    return 0;
}

uint64_t sub_1405f34a0(struct s_1405f34a0_0 *a1, void *a2, struct s_1405f34a0_2 *a3)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v5;

    sub_143aba720(a3);
    v1 = a1->f0x4c_32;
    if (((uint8_t)((v1 & 2) >> 1) | a1->f0x4b_8) != 1) {
        v2 = v1;
        v3 = 0;
    } else {
        ((fn_t)a3->f0x0_64)();
        v2 = a1->f0x4c_32;
        v3 = a1->f0x4b_8;
    }
    if (((((uint8_t)v2 >> 2) | v3) & 1) == 0) {
        v4 = 0;
    } else {
        ((fn_t)a3->f0x8_64)();
        v4 = a1->f0x4b_8;
        v2 = a1->f0x4c_32;
    }
    if (__builtin_expect(!!((v4 & 1) != 0 || (v2 & 8) != 0), 0)) {
        ((fn_t)a3->f0x10_64)();
        v5 = a1->f0x4b_8;
        v2 = a1->f0x4c_32;
    } else {
        v5 = 0;
    }
    if ((v5 & 1) == 0) {
        v6 = v2 & 0x10;
        if (v6 == 0) {
            return v6;
        }
    }
    return ((fn_t)a3->f0x18_64)(a1, *(uint64_u *)a2);
}

void sub_1405f3540(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2, struct s_1405f39c0_1 *a3)
{
    uint128_t local_28;

    if (a1 != NULL) {
        if ((uint8_t)sub_1404ab560(a1, a2) != 0) {
            local_28 = *(uint128_t *)((void *)a2 + 112);
            sub_1405f39c0(a1, a3, &local_28);
        }
    }
    return;
}

uint64_t sub_1405f3590(struct s_1405f3590_0 *a1, struct s_1405f3590_1 *a2, struct s_1405f3590_2 *a3)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint128_t v5, v8, v9, v10, v11, v12, v13;
    float v6;
    uint64_t v7;

    v1 = a2->f0x305b4_32;
    v2 = (void *)a2 + 48;
    v3 = (void *)a2 + 0x304a0;
    v4 = *(uint32_u *)((a2->f0x3072c_8 & 0x10) != 0 ? (uint64_t)a2 + 0x30720 : (uint64_t)a2 + 0x305b8);
    a3->f0x0_64 = (uint64_t)a1;
    a3->f0x50_64 = sub_1453932c0(a1);
    a3->f0x10_64 = (uint64_t)v3;
    a3->f0x8_64 = (uint64_t)a2;
    a3->f0x18_64 = sub_1405f3730(v2);
    a3->f0x20_64 = sub_1405f3780(v2);
    a3->f0x28_64 = (uint64_t)a2 + 0x15370;
    a3->f0x30_64 = (uint64_t)a2 + 0x15920;
    a3->f0x38_64 = a2->f0x30490_64;
    a3->f0x40_64 = (uint64_t)a2 + 0x15a70;
    a3->f0x48_64 = (uint64_t)a2 + 0x15ab4;
    a3->f0x58_32 = v4;
    a3->f0x5c_32 = v1;
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a1,   &v5);
    a3->f0x60_32 = v5;
    a3->f0x7c_f32 = a1->f0x5c_f32 + 1.0f;
    v6 = *(float_u *)((void *)a2 + ((uint64_t)(v4 == 1) << 2) + 0x305c8);
    a3->f0x68_f32 = v6 + v6;
    a3->f0x6c_32 = a2->f0x305c4_32 ^ 0x80000000;
    a3->f0x70_32 = a2->f0x305d0_32;
    a3->f0x64_8 = a2->f0x15340_8;
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v8);
    a3->f0x80_32 = v8;
    v9 = a2->f0x30690_64;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)((void *)a3 + 144) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    return v7;
}

void sub_1405f3720(struct s_1406ffcb0_0 *a1)
{
    sub_1406ffca0(a1); return;
}

void *sub_1405f3730(struct s_1405f3730_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x15328_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(592);
        if (v1 != NULL) {
            sub_1456ccd60(v1);
        }
        a1->f0x15328_64 = (uint64_t)v1;
    }
    return v1;
}

void *sub_1405f3780(struct s_1405f3780_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x15330_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(592);
        if (v1 != NULL) {
            sub_1456ccd60(v1);
        }
        a1->f0x15330_64 = (uint64_t)v1;
    }
    return v1;
}
