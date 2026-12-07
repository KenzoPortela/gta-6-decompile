#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_1401489b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/animation/animation_141bc99e0.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/physics/physics_141d116f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbac20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/network/network_14553b7a0.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457fa830.h"
#include "americas/src/sub_story/game/script/script_1457fa8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457fa930.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"
#include "americas/src/sub_story/game/script/script_1457fab70.h"
#include "americas/src/sub_story/game/system/system_1457fac70.h"
#include "americas/src/sub_story/game/script/script_1457face0.h"
#include "americas/src/sub_story/game/script/script_1457fae00.h"
#include "americas/src/sub_story/game/script/script_1457fae60.h"
#include "americas/src/sub_story/game/script/script_1457fb000.h"
#include "americas/src/sub_story/game/script/script_1457fb0b0.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"
#include "americas/src/sub_story/game/peds/peds_145a79c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddade0.h"

struct s_1419d5110_0 *sub_1419d5110(struct s_1419d5110_0 *a1, struct class_1465a8b10 *a2)
{
    uint64_t v1, v5, v7, v9, v10, v12;
    void *v2, *v3, *v4, *v8;
    struct class_146195780 *v6;
    struct class_146195780 *v11;
    struct class_146560830 *v13;
    struct class_146195780 *v14;
    struct class_146195780 *v15;
    struct class_146195780 *v16;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x28_64 = 127;
    a1->f0x3c_32 = 1000;
    a1->f0x48_64 = 127;
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x50_32 = 0;
    a1->f0x5c_32 = 1000;
    a1->f0x68_64 = 127;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x7c_32 = 1000;
    a1->f0x88_64 = 127;
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x90_32 = 0;
    a1->f0x9c_32 = 1000;
    a1->f0xa8_64 = 127;
    a1->f0xa0_64 = 0xffffffff00000000;
    a1->f0xb0_32 = 0;
    a1->f0xbc_32 = 1000;
    a1->f0xc8_64 = 127;
    a1->f0xc0_64 = 0xffffffff00000000;
    a1->f0xd0_32 = 0;
    a1->f0xdc_32 = 1000;
    a1->f0xe8_64 = 127;
    a1->f0xe0_64 = 0xffffffff00000000;
    a1->f0xf0_32 = 0;
    a1->f0xfc_32 = 1000;
    a1->f0x108_64 = 127;
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x110_32 = 0;
    a1->f0x11c_32 = 1000;
    a1->f0x128_64 = 127;
    a1->f0x120_64 = 0xffffffff00000000;
    a1->f0x130_32 = 0;
    a1->f0x13c_32 = 1000;
    a1->f0x148_64 = 127;
    a1->f0x140_64 = 0xffffffff00000000;
    a1->f0x150_32 = 0;
    a1->f0x15c_32 = 1000;
    a1->f0x168_64 = 127;
    a1->f0x160_64 = 0xffffffff00000000;
    a1->f0x170_32 = 0;
    a1->f0x17c_32 = 1000;
    a1->f0x188_64 = 127;
    a1->f0x180_64 = 0xffffffff00000000;
    a1->f0x190_32 = 0;
    a1->f0x19c_32 = 1000;
    a1->f0x1a8_64 = 127;
    a1->f0x1a0_64 = 0xffffffff00000000;
    a1->f0x1b0_32 = 0;
    a1->f0x1bc_32 = 1000;
    a1->f0x1c8_64 = 127;
    a1->f0x1c0_64 = 0xffffffff00000000;
    a1->f0x1d0_32 = 0;
    a1->f0x1dc_32 = 1000;
    a1->f0x1e8_64 = 127;
    a1->f0x1e0_64 = 0xffffffff00000000;
    a1->f0x1f0_32 = 0;
    a1->f0x1fc_32 = 1000;
    a1->f0x208_64 = 127;
    a1->f0x200_64 = 0xffffffff00000000;
    a1->f0x210_32 = 0;
    a1->f0x21c_32 = 1000;
    a1->f0x228_64 = 127;
    a1->f0x220_64 = 0xffffffff00000000;
    a1->f0x230_32 = 0;
    a1->f0x23c_32 = 1000;
    a1->f0x248_64 = 127;
    a1->f0x240_64 = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x25c_32 = 1000;
    a1->f0x268_64 = 127;
    a1->f0x260_64 = 0xffffffff00000000;
    a1->f0x270_32 = 0;
    a1->f0x27c_32 = 1000;
    a1->f0x288_64 = 127;
    a1->f0x280_64 = 0xffffffff00000000;
    a1->f0x290_32 = 0;
    a1->f0x29c_32 = 1000;
    a1->f0x2a8_64 = 127;
    a1->f0x2a0_64 = 0xffffffff00000000;
    a1->f0x2b0_32 = 0;
    a1->f0x2bc_32 = 1000;
    a1->f0x2c8_64 = 127;
    a1->f0x2c0_64 = 0xffffffff00000000;
    a1->f0x2d0_32 = 0;
    a1->f0x2dc_32 = 1000;
    a1->f0x2e8_64 = 127;
    a1->f0x2e0_64 = 0xffffffff00000000;
    a1->f0x2f0_32 = 0;
    a1->f0x2fc_32 = 1000;
    a1->f0x308_64 = 127;
    a1->f0x300_64 = 0xffffffff00000000;
    a1->f0x310_32 = 0;
    a1->f0x31c_32 = 1000;
    a1->f0x328_64 = 127;
    a1->f0x320_64 = 0xffffffff00000000;
    a1->f0x330_32 = 0;
    a1->f0x33c_32 = 1000;
    a1->f0x348_64 = 127;
    a1->f0x340_64 = 0xffffffff00000000;
    a1->f0x350_32 = 0;
    a1->f0x35c_32 = 1000;
    a1->f0x368_64 = 127;
    a1->f0x360_64 = 0xffffffff00000000;
    a1->f0x370_32 = 0;
    a1->f0x37c_32 = 1000;
    a1->f0x388_64 = 127;
    a1->f0x380_64 = 0xffffffff00000000;
    a1->f0x390_32 = 0;
    a1->f0x39c_32 = 1000;
    a1->f0x3a8_64 = 127;
    a1->f0x3a0_64 = 0xffffffff00000000;
    a1->f0x3b0_32 = 0;
    a1->f0x3bc_32 = 1000;
    a1->f0x3c8_64 = 127;
    a1->f0x3c0_64 = 0xffffffff00000000;
    a1->f0x3d0_32 = 0;
    a1->f0x3dc_32 = 1000;
    a1->f0x3e8_64 = 127;
    a1->f0x3e0_64 = 0xffffffff00000000;
    a1->f0x3f0_32 = 0;
    a1->f0x408_64 = 127;
    a1->f0x3fc_32 = 1000;
    a1->f0x400_64 = 0xffffffff00000000;
    a1->f0x410_32 = 0;
    a1->f0x41c_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 1056) = v256(0, 0, 0, 0);
    v1 = 1104;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint8_t *)(((char *)(v2)) - 16) = 4;
        *(uint32_u *)(((char *)(v2)) - 12) = 0x1ffff;
        *(uint64_u *)(((char *)(v2)) - 8) = 0;
        *(uint16_u *)v2 = 0;
        v1 = v1 + 24;
    } while (v1 != 0x2f70);
    a1->f0x2f60_64 = 100;
    a1->f0x30f8_64 = 100;
    a1->f0x3290_64 = 100;
    a1->f0x3428_32 = 0;
    a1->f0x3430_64 = 127;
    a1->f0x3438_64 = 127;
    a1->f0x3440_32 = 0;
    a1->f0x3448_64 = 127;
    a1->f0x3450_64 = 127;
    a1->f0x3458_32 = 0;
    a1->f0x3460_64 = 127;
    a1->f0x3468_64 = 127;
    a1->f0x3470_64 = 460;
    *(v256_u *)(((char *)((void *)a1)) + 0x3810) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x3830_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x3850_32 = v256(0, 0, 0, 0);
    a1->f0x3870_32 = 0;
    a1->f0x3874_32 = 0;
    a1->f0x3878_32 = 0;
    v3 = ((char *)((void *)a1)) + 0x38e8;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3908) = v256(0, 0, 0, 0);
    a1->f0x3928_64 = 0;
    ((struct s_1457fa8e0_0 * (*)(FD_ANYARGS))sub_1457fa8e0)(((char *)((void *)a1)) + 0x3930, ((char *)((void *)a2)) + 4000, 232);
    a1->f0x3948_32 = 0;
    a1->f0x394c_32 = 0;
    a1->f0x3950_16 = 0;
    a1->f0x3952_16 = 0;
    a1->f0x3958_32 = 0;
    a1->f0x3954_32 = 0xfffffff0;
    a1->f0x395c_8 = 0;
    a1->f0x3980_64 = 0;
    *(v256_u *)&a1->f0x3960_64 = v256(0, 0, 0, 0);
    a1->f0x3988_32 = 0;
    a1->f0x398c_32 = 0;
    a1->f0x3990_32 = 2;
    a1->f0x3994_64 = 0;
    a1->f0x399b_32 = 0;
    a1->f0x39a0_32 = 0;
    a1->f0x39a4_16 = 256;
    a1->f0x39a6_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x39a8_32 = 0;
    }
    v4 = ((char *)((void *)a1)) + 0x3910;
    a1->f0x399c_8 = 1;
    sub_1419d6730(a1, __noarg, __noarg, __noarg);
    sub_1419d6100(a1);
    a1->f0x388c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x387c) = 0;
    v5 = a1->f0x38f8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((fn_t)v5)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0);
    }
    *(uint128_u *)v3 = 0;
    a1->f0x38f8_64 = 0;
    sub_1419d5a70(((struct s_1419d5a70_0 *)(v4)), a1->f0x424_32);
    v6 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v7 = sub_1450cef40(((void *)(v6->f0x8_64)), v6->f0x10_32, 0x8bf1bce0, 1);
    if (a1->f0x3824_32 < (uint32_t)v7) {
        if (a1->f0x3820_32 < (uint32_t)v7) {
            ((void (*)(FD_ANYARGS))sub_145795050)(((char *)((void *)a1)) + 0x3820, (uint32_t)v7, 224);
            v6 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
        }
    }
    a1->f0x3824_32 = v7;
    a1->f0x3870_32 = 0;
    v8 = ((char *)((void *)a1)) + 0x3860;
    v9 = sub_1450cef40(((void *)(v6->f0x8_64)), v6->f0x10_32, 0x23939fd2, 1);
    if (a1->f0x3834_32 < (uint32_t)v9 && a1->f0x3830_32 < (uint32_t)v9) {
        ((void (*)(FD_ANYARGS))sub_1457fab00)(((char *)((void *)a1)) + 0x3830, (uint32_t)v9, 210);
        v6 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    }
    a1->f0x3834_32 = v9;
    a1->f0x3874_32 = 0;
    v10 = sub_1450cef40(((void *)(v6->f0x8_64)), v6->f0x10_32, 0xaf8c0461, 1);
    ((void (*)(FD_ANYARGS))sub_1419d5b50)(v8, (uint32_t)v10, 97);
    a1->f0x3878_32 = 0;
    sub_14553b7a0(((void *)(a1->f0x3868_64)), a1->f0x3864_16);
    v11 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v12 = sub_1450cef40(((void *)(v11->f0x8_64)), v11->f0x10_32, 0x16bef47c, 1);
    if (a1->f0x3850_32 < (uint32_t)v12) {
        ((void (*)(FD_ANYARGS))sub_141d117e0)(((char *)((void *)a1)) + 0x3850, (uint32_t)v12, 124);
    }
    v13 = (struct class_146560830 *)sub_144f97130(2152);
    if (v13 != NULL) {
        ((struct class_146560830 *)(v13))->ctor(a1);
    }
    a1->f0x3960_64 = (uint64_t)v13;
    v14 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    sub_1457fa930(a1, 4, (uint32_t)sub_1450cef40(((void *)(v14->f0x8_64)), v14->f0x10_32, 0x9626cce7, 1));
    v15 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    sub_1457fa930(a1, 3, (uint32_t)sub_1450cef40(((void *)(v15->f0x8_64)), v15->f0x10_32, 0x22074b88, 1));
    v16 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    sub_1457fa930(a1, 2, (uint32_t)sub_1450cef40(((void *)(v16->f0x8_64)), v16->f0x10_32, 0xd8f21a02, 1));
    sub_1457fa830(((struct s_1457fa830_0 *)(a1)), 4);
    sub_1457fa830(((struct s_1457fa830_0 *)(a1)), 3);
    sub_1457fa830(((struct s_1457fa830_0 *)(a1)), 2);
    return a1;
}

struct s_1419d58f0_0 *sub_1419d58f0(struct s_1419d58f0_0 *a1, struct class_1465a8b30 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t xmm3;
    uint32_t v1, v6, v8, v10, v12;
    void *v2, *v5, *v11;
    uint64_t v3, v4, v7, v9, v13;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 88;
    a1->f0x0_64 = (uint64_t)a4;
    *(v256_u *)&a1->f0x48_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 81) = v256(0, 0, 0, 0);
    a1->f0x71_16 = 1;
    a1->f0x78_64 = (uint64_t)a2;
    if (v1 == 0) {
        v3 = a3;
    } else {
        v4 = (uint64_t)v1 << 1;
        v5 = (void *)sub_144d9c140(2, v4);
        v6 = a1->f0x3c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(a1->f0x40_64)), (uint64_t)v6 << 1);
            v3 = __clobbered_r8;
        } else {
            v3 = v6;
        }
        v7 = a1->f0x40_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
            v3 = __clobbered_r8;
        }
        a1->f0x40_64 = (uint64_t)v5;
        a1->f0x38_32 = v1;
        v8 = a1->f0x3c_32;
        if (v8 != v1) {
            v9 = (uint64_t)v8 << 1;
            memset(((char *)(v5)) + v9, (v9 & 0xffffffffffffff00) | 255, v4 - v9);
            v3 = __clobbered_r8;
        }
        a1->f0x3c_32 = v1;
        xmm3 = __clobbered_xmm3;
    }
    sub_141dbac20(((struct s_140003fc0_0 *)(v2)), (uint32_t)a3, v3, xmm3);
    memset(((void *)(a1->f0x60_64)), 0, (int64_t)(int32_t)a3 << 1);
    v10 = *(uint32_u *)(a2->f0xf60_64 + 20);
    if (a1->f0x4c_32 < v10 && a1->f0x48_32 < v10) {
        v11 = (void *)sub_144d9c140(2, (uint64_t)v10 << 1);
        v12 = a1->f0x4c_32;
        if (v12 != 0) {
            memcpy(v11, ((void *)(a1->f0x50_64)), (uint64_t)v12 << 1);
        }
        v13 = a1->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x50_64 = (uint64_t)v11;
        a1->f0x48_32 = v10;
    }
    a1->f0x4c_32 = v10;
    if ((int32_t)v10 >= 1) {
        memset(((void *)(a1->f0x50_64)), (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)v10 << 1);
    }
    if (__builtin_expect(!!(a1->f0x18_32 < v10), 0)) {
        sub_145ddade0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v10);
    }
    return a1;
}

void sub_1419d5a70(struct s_1419d5a70_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4, v8, v10, v12;
    struct s_1419d5a70_32 *v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 5;
        v4 = (uint64_t)a2 << 5;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 12;
            if (*(uint32_u *)v6 != 0) {
                *(uint32_u *)v6 = 0;
            }
            *(uint64_u *)(((char *)(v5)) + 16) = 0;
            v7 = ((char *)(v5)) + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v9 = v1;
        } else {
            sub_1457fab70(a1, a2);
            v9 = a1->f0x4_32;
        }
        if (v9 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v10 = (uint64_t)v9 << 5;
        v11 = (struct s_1419d5a70_32 *)(a1->f0x8_64 + v10);
        v12 = ((uint64_t)a2 << 5) - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_32 = 0xffffffe0;
                v11->f0x4_16 = 0xffff;
                *(uint128_u *)(((char *)((void *)v11)) + 8) = 0;
                v11->f0x18_64 = 0;
            }
            v11 = ((struct s_1419d5a70_32 *)(((char *)((void *)v11)) + 32));
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1419d5b50(struct s_1419d5b50_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v10, v11;
    v256_t v4, v5, v8, v9, v19, v20, v21, v22, v23;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint128_t v24, v25;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457fac70(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = concat256_128(ymm4h, xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)a2 * 48 - ((v3 << 4) + (v3 << 5)) - 48;
    v7 = (v6 / 48 + 8) & 0xfffffffffffffff8;
    v8 = zext256_64(mulhi_u64(v6, 0xaaaaaaaaaaaaaaab));
    v9 = or256(v_lshr64x4(v_shuffle64x4(v8, v8, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = v3 * 48 + a1->f0x8_64;
    v11 = 0;
    do {
        v12 = (void *)(v10 + 96);
        v13 = (void *)(v10 + 144);
        v14 = (void *)(v10 + 48);
        v15 = (void *)(v10 + 288);
        v16 = (void *)(v10 + 336);
        v17 = (void *)(v10 + 192);
        v18 = (void *)(v10 + 240);
        v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v5);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v5);
        v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
        if (((uint8_t)v24 & 1) != 0) {
            *(uint32_u *)v10 = 0x1ffff;
        }
        v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
        if (((uint8_t)(v25 >> 16) & 1) != 0) {
            *(uint32_u *)v14 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 32) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 48) & 1) != 0) {
            *(uint32_u *)v13 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 64) & 1) != 0) {
            *(uint32_u *)v17 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 80) & 1) != 0) {
            *(uint32_u *)v18 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 96) & 1) != 0) {
            *(uint32_u *)v15 = 0x1ffff;
        }
        if (((uint8_t)(v25 >> 112) & 1) != 0) {
            *(uint32_u *)v16 = 0x1ffff;
        }
        v11 = v11 + 8;
        v10 = v10 + 384;
    } while (v7 != v11);
    a1->f0x4_32 = a2;
    return;
}

struct class_146560830 *class_146560830::ctor(void *a2)
{
    struct class_146560830 *self = this;
    uint128_t v1;
    void *v2, *v5, *v12, *v17;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v14, v15, v16;
    int16_t v6, v13;
    struct s_145a79bb0_0 *v18;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xd1b92c10, &g_149930880, *(uint64_u *)&g_149975388, 1, (uint64_t)(&v1));
    self->vt = ((struct class_146560830_vtbl *)((void *)&g_146560830));
    self->f0x480_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)self)) + 1168) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1184) = v_eq32x4(v1, v1);
    self->f0x4b0_32 = 0;
    memset(((char *)((void *)self)) + 1288, 0, 288);
    v2 = ((char *)((void *)self)) + 1840;
    self->f0x728_64 = (uint64_t)sub_143f2d310;
    *(v256_u *)(((char *)((void *)self)) + 1576) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x648_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x668_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1800) = v256(0, 0, 0, 0);
    memset(v2, 0, 276);
    self->f0x848_16 = 0;
    self->f0x84a_16 = 0;
    self->f0x84c_16 = 0;
    self->f0x84e_16 = 4096;
    v3 = sub_144d9c140(8, 0xa8000);
    v4 = 144;
    do {
        if (v3 != 0) {
            v5 = (void *)(v3 + v4);
            *(uint128_u *)v5 = 0;
            *(uint64_u *)(((char *)(v5)) + 16) = 0;
        }
        v4 = v4 + 168;
    } while (v4 != 0xa8090);
    v6 = self->f0x842_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 * 168;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)(v8 + 160);
            if (v9 != 0) {
                ((fn_t)v9)((v8 + 15) & 0xfffffffffffffff0);
            }
            v8 = v8 + 168;
            if (v7 == v8) break;
        }
    }
    self->f0x838_64 = v3;
    self->f0x840_32 = 0x10001000;
    self->f0x850_64 = 0;
    self->f0x860_16 = 0;
    self->f0x858_32 = 0;
    self->f0x862_16 = 0;
    self->f0x864_16 = 0;
    self->f0x866_16 = 512;
    v10 = sub_144d9c140(8, 0x15000);
    v11 = 144;
    do {
        if (v10 != 0) {
            v12 = (void *)(v10 + v11);
            *(uint128_u *)v12 = 0;
            *(uint64_u *)(((char *)(v12)) + 16) = 0;
        }
        v11 = v11 + 168;
    } while (v11 != 0x15090);
    v13 = self->f0x85a_16;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint64_t)v13 * 168;
        v15 = 0;
        for (;;) {
            v16 = *(uint64_u *)(v15 + 160);
            if (v16 != 0) {
                ((fn_t)v16)((v15 + 15) & 0xfffffffffffffff0);
            }
            v15 = v15 + 168;
            if (v14 == v15) break;
        }
    }
    self->f0x850_64 = v10;
    self->f0x858_32 = 0x2000200;
    v17 = ((char *)((void *)self)) + 1312;
    self->f0x5c_8 = 1;
    v18 = (struct s_145a79bb0_0 *)sub_144f97130(6976);
    sub_145a79c80(v18);
    self->f0x488_64 = (uint64_t)v18;
    sub_145a79bb0(v18);
    self->f0x540_64 = (uint64_t)&self->f0x838_64;
    self->f0x568_64 = (uint64_t)&self->f0x838_64;
    self->f0x560_64 = (uint64_t)&self->f0x838_64;
    self->f0x588_64 = (uint64_t)&g_149975390;
    self->f0x598_64 = (uint64_t)&self->f0x838_64;
    self->f0x5a8_64 = (uint64_t)&self->f0x838_64;
    memcpy(v2, v17, 264);
    self->f0x760_64 = (uint64_t)&self->f0x838_64;
    self->f0x648_64 = (uint64_t)&self->f0x850_64;
    self->f0x650_64 = (uint64_t)&self->f0x838_64;
    self->f0x670_64 = (uint64_t)&self->f0x850_64;
    self->f0x668_64 = (uint64_t)&self->f0x850_64;
    self->f0x690_64 = (uint64_t)&g_149975390;
    self->f0x6a0_64 = (uint64_t)&self->f0x838_64;
    self->f0x6b0_64 = (uint64_t)&self->f0x850_64;
    self->sub_143f2d330();
    return self;
}

void sub_1419d6100(struct s_1419d6100_0 *a1)
{
    struct s_1419d6100_33 *v1;
    int32_t v2, v4, v6;
    int64_t v3;
    uint64_t v5, v7, v8, v15, v20, v25, v30, v34, v39, v44, v49, v54, v59, v64, v69;
    void *v9, *v13, *v16, *v19, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v43, *v45, *v48, *v51, *v53,
        *v55, *v58, *v61, *v63, *v65, *v68;
    uint32_t v10, v11, v14, v17, v18, v21, v24, v27, v28, v33, v36, v37, v42, v46, v47, v52, v56, v57,
        v62, v66, v67;
    uint16_t v12, v22, v31, v40, v50, v60;

    v1 = ((struct s_140054850_0 *)(*(ptr_u *)(a1->f0x18_64 + 3936)));
    sub_1419d6650(((struct s_1419d6650_0 *)(((char *)((void *)a1)) + 0x3900)), v1->f0x14_32);
    v2 = v1->f0x14_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint64_t)(uint32_t)(int16_t)v3 * 56;
        v6 = *(uint32_u *)(v1->f0x18_64 + v5 + 4);
        if (v6 < 1) goto continue_b43;
        v7 = (v3 << 5) + a1->f0x3908_64;
        v8 = 0;
        for (;;) {
            v9 = (void *)a1->f0x428_64;
            v10 = a1->f0x424_32;
            v11 = *(uint32_u *)(*(uint64_u *)(v1->f0x18_64 + v5 + 8) + (v8 << 2));
            v12 = (uint16_t)sub_14553b7c0(v10, v9, 0, v11);
            if (__builtin_expect(!!(v12 != 0xffff), 0)) {
                v13 = (void *)(v7 + 4);
                v14 = *(uint32_u *)v13;
                if (__builtin_expect(!!(v14 != *(uint32_u *)v7), 1)) {
                    v15 = v14;
                    v16 = *(ptr_u *)(v7 + 8);
                } else {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v16 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(2, (uint64_t)v17 << 1, 0);
                    v18 = *(uint32_u *)v13;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        memcpy(v16, ((void *)(*(uint64_u *)(v7 + 8))), (uint64_t)v18 << 1);
                    }
                    v19 = (void *)(v7 + 8);
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(ptr_u *)v19 = v16;
                    *(uint32_u *)v7 = v17;
                    v15 = *(uint32_u *)v13;
                }
                *(uint32_u *)v13 = v15 + 1;
                *(uint16_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 1)) = v12;
                v21 = a1->f0x424_32;
                v9 = (void *)a1->f0x428_64;
            } else {
                v21 = v10;
            }
            v22 = (uint16_t)sub_14553b7c0(v21, v9, 1, v11);
            if (__builtin_expect(!!(v22 != 0xffff), 0)) {
                v23 = (void *)(v7 + 4);
                v24 = *(uint32_u *)v23;
                if (v24 != *(uint32_u *)v7) {
                    v25 = v24;
                    v26 = *(ptr_u *)(v7 + 8);
                } else {
                    v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                    v26 = (void *)sub_144d9c140(2, (uint64_t)v27 << 1);
                    v28 = *(uint32_u *)v23;
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        memcpy(v26, ((void *)(*(uint64_u *)(v7 + 8))), (uint64_t)v28 << 1);
                    }
                    v29 = (void *)(v7 + 8);
                    v30 = *(uint64_u *)v29;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        sub_144d9c130(v30);
                    }
                    *(ptr_u *)v29 = v26;
                    *(uint32_u *)v7 = v27;
                    v25 = *(uint32_u *)v23;
                }
                *(uint32_u *)v23 = v25 + 1;
                *(uint16_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 1)) = v22;
                v21 = a1->f0x424_32;
                v9 = (void *)a1->f0x428_64;
            }
            v31 = (uint16_t)sub_14553b7c0(v21, v9, 2, v11);
            if (__builtin_expect(!!(v31 != 0xffff), 0)) {
                v32 = (void *)(v7 + 4);
                v33 = *(uint32_u *)v32;
                if (__builtin_expect(!!(v33 != *(uint32_u *)v7), 1)) {
                    v34 = v33;
                    v35 = *(ptr_u *)(v7 + 8);
                } else {
                    v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                    v35 = (void *)sub_144d9c140(2, (uint64_t)v36 << 1);
                    v37 = *(uint32_u *)v32;
                    if (v37 != 0) {
                        memcpy(v35, ((void *)(*(uint64_u *)(v7 + 8))), (uint64_t)v37 << 1);
                    }
                    v38 = (void *)(v7 + 8);
                    v39 = *(uint64_u *)v38;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    *(ptr_u *)v38 = v35;
                    *(uint32_u *)v7 = v36;
                    v34 = *(uint32_u *)v32;
                }
                *(uint32_u *)v32 = v34 + 1;
                *(uint16_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 1)) = v31;
                v21 = a1->f0x424_32;
                v9 = (void *)a1->f0x428_64;
            }
            v40 = (uint16_t)sub_14553b7c0(v21, v9, 3, v11);
            if (__builtin_expect(!!(v40 != 0xffff), 0)) {
                v41 = (void *)(v7 + 20);
                v42 = *(uint32_u *)v41;
                v43 = (void *)(v7 + 16);
                if (v42 != *(uint32_u *)v43) {
                    v44 = v42;
                    v45 = *(ptr_u *)(v7 + 24);
                } else {
                    v46 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                    v45 = (void *)sub_144d9c140(2, (uint64_t)v46 << 1);
                    v47 = *(uint32_u *)v41;
                    if (__builtin_expect(!!(v47 != 0), 0)) {
                        memcpy(v45, ((void *)(*(uint64_u *)(v7 + 24))), (uint64_t)v47 << 1);
                    }
                    v48 = (void *)(v7 + 24);
                    v49 = *(uint64_u *)v48;
                    if (__builtin_expect(!!(v49 != 0), 0)) {
                        sub_144d9c130(v49);
                    }
                    *(ptr_u *)v48 = v45;
                    *(uint32_u *)v43 = v46;
                    v44 = *(uint32_u *)v41;
                }
                *(uint32_u *)v41 = v44 + 1;
                *(uint16_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 1)) = v40;
                v21 = a1->f0x424_32;
                v9 = (void *)a1->f0x428_64;
            }
            v50 = (uint16_t)sub_14553b7c0(v21, v9, 4, v11);
            if (__builtin_expect(!!(v50 != 0xffff), 0)) {
                v51 = (void *)(v7 + 20);
                v52 = *(uint32_u *)v51;
                v53 = (void *)(v7 + 16);
                if (v52 != *(uint32_u *)v53) {
                    v54 = v52;
                    v55 = *(ptr_u *)(v7 + 24);
                } else {
                    v56 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                    v55 = (void *)sub_144d9c140(2, (uint64_t)v56 << 1);
                    v57 = *(uint32_u *)v51;
                    if (__builtin_expect(!!(v57 != 0), 0)) {
                        memcpy(v55, ((void *)(*(uint64_u *)(v7 + 24))), (uint64_t)v57 << 1);
                    }
                    v58 = (void *)(v7 + 24);
                    v59 = *(uint64_u *)v58;
                    if (__builtin_expect(!!(v59 != 0), 0)) {
                        sub_144d9c130(v59);
                    }
                    *(ptr_u *)v58 = v55;
                    *(uint32_u *)v53 = v56;
                    v54 = *(uint32_u *)v51;
                }
                *(uint32_u *)v51 = v54 + 1;
                *(uint16_u *)(((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 1)) = v50;
                v21 = a1->f0x424_32;
                v9 = (void *)a1->f0x428_64;
            }
            v60 = (uint16_t)sub_14553b7c0(v21, v9, 5, v11);
            if (v60 != 0xffff) {
                v61 = (void *)(v7 + 20);
                v62 = *(uint32_u *)v61;
                v63 = (void *)(v7 + 16);
                if (__builtin_expect(!!(v62 != *(uint32_u *)v63), 0)) {
                    v64 = v62;
                    v65 = *(ptr_u *)(v7 + 24);
                } else {
                    v66 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                    v65 = (void *)sub_144d9c140(2, (uint64_t)v66 << 1);
                    v67 = *(uint32_u *)v61;
                    if (v67 != 0) {
                        memcpy(v65, ((void *)(*(uint64_u *)(v7 + 24))), (uint64_t)v67 << 1);
                    }
                    v68 = (void *)(v7 + 24);
                    v69 = *(uint64_u *)v68;
                    if (__builtin_expect(!!(v69 != 0), 0)) {
                        sub_144d9c130(v69);
                    }
                    *(ptr_u *)v68 = v65;
                    *(uint32_u *)v63 = v66;
                    v64 = *(uint32_u *)v61;
                }
                *(uint32_u *)v61 = v64 + 1;
                *(uint16_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)v64 << 1)) = v60;
            }
            v8 = v8 + 1;
            if ((uint64_t)v6 == v8) break;
        }
        v4 = v1->f0x14_32;
    continue_b43:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_1419d6650(struct s_1419d6650_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    void *v2, *v5, *v6, *v8, *v12;
    uint64_t v3, v4, v7, v9, v11, v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 5;
        v4 = (uint64_t)a2 << 5;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v8 = ((char *)(v5)) + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v10 = v1;
        } else {
            sub_1457face0(a1, a2);
            v10 = a1->f0x4_32;
        }
        if (v10 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v11 = (uint64_t)v10 << 5;
        v12 = (void *)(a1->f0x8_64 + v11);
        v13 = ((uint64_t)a2 << 5) - v11;
        do {
            if (v12 != NULL) {
                *(v256_u *)v12 = v256(0, 0, 0, 0);
            }
            v12 = ((char *)(v12)) + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1419d6730(struct s_1419d6730_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *r15;
    struct s_1419d6730_0 *rdi;
    uint64_t rbp;
    struct class_1465a8b10 *v1, *v50;
    struct s_1419d6730_32 *v2;
    int32_t v3, v5, v7, v64;
    int64_t v4, v36;
    uint64_t v6, v8, v10, v13, v14, v16, v17, v20, v26, v27, v30, v31, v34, v38, v40, v41, v42, v43, v47,
        v51, v59, v60, v62, v63, v65, v66, v73, v74, v75, v76, v83, v84, v85, v93, v94, v96, v97;
    uint32_t v9, v28, v46, v55, v56, v57, v61, v70, v72, v80, v82, v89, v91, v92, v95;
    void *v11, *v12, *v19, *v21, *v22, *v24, *v29, *v32, *v33, *v35, *v37, *v44, *v45, *v48, *v52, *v53,
        *v54, *v58, *v67, *v68, *v69, *v71, *v77, *v78, *v79, *v81, *v86, *v87, *v88, *v90;
    uint16_t v15, v18, v39;
    bool v23, v25;
    struct s_1419d6730_33 *v49;
    uint16_t local_7e;
    uint16_t local_7c;
    uint16_t local_7a;
    uint64_t local_78;
    uint16_t local_6a;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct class_1465a8b10 *)a1->f0x18_64;
    local_78 = (uint64_t)a1;
    v2 = (struct s_1419d6730_32 *)v1->f0xf60_64;
    local_68 = (uint64_t)v1;
    v3 = v2->f0x14_32;
    if (__builtin_expect(!!(v3 >= 1), 1)) {
        local_58 = (uint64_t)v2;
        v4 = 0;
        v5 = v3;
        do {
            a2 = v2->f0x18_64;
            v6 = (uint64_t)(uint32_t)(int16_t)v4 * 56;
            local_48 = v6;
            v7 = *(uint32_u *)(a2 + v6 + 4);
            local_50 = v7;
            if (v7 < 1) goto continue_b22;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(*(uint64_u *)(v2->f0x18_64 + v6 + 8) + (v8 << 2));
                v10 = v1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v9 >> 16) * 72;
                v11 = *(ptr_u *)(v10 + 16);
                r15 = *(ptr_u *)(v10 + 48);
                local_60 = (uint64_t)r15;
                local_7a = 0xffff;
                v12 = ((char *)(v11)) + (uint64_t)(uint32_t)(int16_t)v9 * 336;
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v12)) + 48) != 0), 0)) {
                    rdi = (struct s_1419d6730_0 *)(uint64_t)(uint32_t)sub_1419d70f0(a1, 0, v9, (a4 & 0xffffffffffffff00) | 3);
                    a4 = __clobbered_r9;
                } else {
                    rdi = (struct s_1419d6730_0 *)(((uint64_t)rdi & 0xffffffffffff0000) | 0xffff);
                }
                v13 = sub_1419d70f0(a1, 1, v9, (a4 & 0xffffffffffffff00) | 4);
                v14 = *(uint64_u *)(((char *)(v12)) + 56);
                local_7e = v13;
                if (v14 == 0) {
                    v15 = 0xffff;
                } else {
                    v15 = (uint16_t)sub_1419d70f0(a1, 2, v9, (__clobbered_r9 & 0xffffffffffffff00) | 5);
                    local_7a = v15;
                }
                local_6a = 0xffff;
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v12)) + 64) == 0), 0)) {
                    rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                } else {
                    rbp = (uint32_t)sub_1419d70f0(a1, 3, v9, 0);
                }
                v16 = sub_1419d70f0(a1, 4, v9, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v17 = *(uint64_u *)(((char *)(v12)) + 72);
                local_7c = v16;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = (uint16_t)sub_1419d70f0(a1, 5, v9, (__clobbered_r9 & 0xffffffffffffff00) | 2);
                    local_6a = v18;
                } else {
                    v18 = 0xffff;
                }
                v19 = (void *)a1->f0x428_64;
                v20 = (uint64_t)(uint16_t)v13 * 2000;
                v21 = ((char *)(v19)) + v20;
                *(ptr_u *)(((char *)(v21)) + 1952) = r15;
                v22 = ((char *)(v12)) + 308;
                *(uint16_u *)(((char *)(v21)) + 1984) = *(uint16_u *)v22;
                if ((uint16_t)(uint64_t)rdi != 0xffff) {
                    sub_1419d7360(((void *)(a1->f0x428_64)), (uint16_t)(uint64_t)rdi, (uint16_t)v13);
                    v19 = (void *)a1->f0x428_64;
                    *(ptr_u *)(((char *)(v19)) + (uint64_t)(uint16_t)(uint64_t)rdi * 2000 + 1952) = r15;
                }
                v23 = v15 == 0xffff;
                if (__builtin_expect(!!(!v23), 0)) {
                    sub_1419d7360(((void *)(a1->f0x428_64)), (uint16_t)v13, v15);
                    v19 = (void *)a1->f0x428_64;
                    *(ptr_u *)(((char *)(v19)) + (uint64_t)v15 * 2000 + 1952) = r15;
                    rdi = a1;
                }
                v24 = ((char *)(v19)) + (uint64_t)(uint16_t)v16 * 2000;
                *(ptr_u *)(((char *)(v24)) + 1952) = r15;
                *(uint8_t *)(((char *)(v24)) + 1960) = 0;
                *(uint16_u *)(((char *)(v24)) + 1986) = *(uint16_u *)v22;
                *(uint8_t *)(((char *)(v19)) + v20 + 1992) = 1;
                *(uint8_t *)(((char *)(v24)) + 1992) = 1;
                v25 = (uint16_t)rbp == 0xffff;
                if (!v25) {
                    sub_1419d7360(((void *)(a1->f0x428_64)), (uint16_t)rbp, (uint16_t)v16);
                    v26 = a1->f0x428_64 + (uint64_t)(uint16_t)rbp * 2000;
                    *(ptr_u *)(v26 + 1952) = r15;
                    *(uint8_t *)(v26 + 1960) = 0;
                }
                if (__builtin_expect(!!(v18 != 0xffff), 0)) {
                    sub_1419d7360(((void *)(a1->f0x428_64)), (uint16_t)v16, v18);
                    *(ptr_u *)(a1->f0x428_64 + (uint64_t)v18 * 2000 + 1952) = r15;
                    rdi = (struct s_1419d6730_0 *)(uint64_t)v18;
                }
                v27 = sub_1419d7150(v9);
                sub_1419d70a0(((void *)(a1->f0x428_64)), (uint16_t)v13, (uint16_t)v27, 0, 0);
                if (!v23) {
                    sub_1419d70a0(((void *)(a1->f0x428_64)), v15, (uint16_t)v27, 0, 0);
                }
                sub_1419d70a0(((void *)(a1->f0x428_64)), (uint16_t)v16, (uint16_t)v27, 0, 0);
                if (!v25) {
                    sub_1419d70a0(((void *)(a1->f0x428_64)), (uint16_t)rbp, (uint16_t)v27, 0, 0);
                }
                v8 = v8 + 1;
                a4 = __clobbered_r9;
            } while ((uint64_t)v7 != v8);
            v5 = v2->f0x14_32;
            a4 = __clobbered_r9;
            a2 = __clobbered_rdx;
        continue_b22:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    sub_1419d9c50(a1, a2);
    v28 = a1->f0x397c_32;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (void *)a1->f0x3980_64;
        v30 = (uint64_t)v28 << 4;
        v31 = 0;
        for (;;) {
            v32 = ((char *)(v29)) + v31;
            *(uint32_u *)(((char *)(v32)) + 4) = 0;
            v33 = ((char *)(v32)) + 8;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)v32 = 0;
            *(uint64_u *)v33 = 0;
            v31 = v31 + 16;
            if (v30 == v31) break;
        }
    }
    a1->f0x397c_32 = 0;
    if (__builtin_expect(!!((int32_t)v1->f0xc_32 >= 1), 1)) {
        v35 = ((char *)((void *)a1)) + 0x3978;
        v36 = 0;
        do {
            v37 = (void *)v1->f0x10_64;
            v38 = v36 << 5;
            v39 = (uint16_t)sub_1419d7180(a1, 7, 0xffffff, 6);
            v40 = a1->f0x428_64 + (uint64_t)v39 * 2000;
            *(uint16_u *)(v40 + 6) = v36;
            r15 = ((char *)(v37)) + v38;
            if (*(int8_t *)(((char *)(r15)) + 26) >= 0) {
                *(uint8_t *)(v40 + 1990) = 1;
            }
            *(uint8_t *)(v40 + 1996) = *(uint8_t *)(((char *)(r15)) + 24);
            *(uint8_t *)(v40 + 1997) = *(uint8_t *)(((char *)(r15)) + 25);
            v41 = *(uint64_u *)r15;
            if (v41 != 0) {
                *(uint8_t *)(v40 + 26) = (uint8_t)sub_1457fae00(((struct s_1457fae00_0 *)(a1)), v41);
            }
            v42 = 0;
            v43 = 0;
            do {
                if (!((*(uint32_u *)(((char *)(r15)) + 16) >> ((uint32_t)v42 & 0x1f)) & 1)) goto continue_b35;
                if (v42 >= a1->f0x397c_32) {
                    sub_1457fae60(((struct s_1419d6650_0 *)(v35)), (uint32_t)(v42 + 1));
                }
                v44 = (void *)(a1->f0x3980_64 + v43);
                v45 = ((char *)(v44)) + 4;
                v46 = *(uint32_u *)v45;
                if (v46 != *(uint32_u *)v44) {
                    v47 = v46;
                } else {
                    sub_1452febe0(((struct s_140054850_0 *)(v44)), (v46 < 2 ? 1 : v46 >> 1) + v46);
                    v47 = *(uint32_u *)v45;
                }
                v48 = *(ptr_u *)(((char *)(v44)) + 8);
                *(uint32_u *)v45 = v47 + 1;
                *(uint16_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 1)) = v39;
            continue_b35:
                v42 = v42 + 1;
                v43 = v43 + 16;
            } while (v42 != 15);
            v36 = v36 + 1;
        } while (v36 < (int32_t)v1->f0xc_32);
    }
    v49 = (struct s_1419d6730_33 *)v1->f0xf58_64;
    if ((int32_t)v49->f0x4_32 < 1) {
        v50 = (struct class_1465a8b10 *)a1->f0x18_64;
        v50->vt->vf2__purecall(v50, a1);
        sub_1419d7a90(a1); return;
    }
    v51 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
    for (;;) {
        v52 = (void *)(v49->f0x8_64 + (uint64_t)(uint32_t)(int16_t)(v51 - 1) * 6);
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v52)) + 4) & 1) == 0), 0)) {
            if ((*(uint8_t *)(((char *)(v52)) + 5) & 1) == 0) goto continue_b51;
            v53 = v52;
            v52 = ((char *)(v52)) + 2;
        } else {
            v53 = ((char *)(v52)) + 2;
        }
        v54 = (void *)v49->f0x18_64;
        v55 = *(uint32_u *)*(uint64_u *)(((char *)(v54)) + (uint64_t)(uint32_t)*(int16_u *)v52 * 56 + 8);
        v56 = *(uint32_u *)*(uint64_u *)(((char *)(v54)) + (uint64_t)(uint32_t)*(int16_u *)v53 * 56 + 8);
        v57 = a1->f0x424_32;
        v58 = (void *)a1->f0x428_64;
        v59 = sub_14553b7c0(v57, v58, 0, v56);
        r15 = (void *)(uint64_t)(uint32_t)v59;
        v60 = sub_14553b7c0(v57, v58, 0, v55);
        if ((uint16_t)v59 == 0xffff || (uint16_t)v60 == 0xffff) {
            v61 = v57;
        } else {
            sub_1419d7360(v58, (uint16_t)v59, (uint16_t)v60);
            v61 = a1->f0x424_32;
            v58 = (void *)a1->f0x428_64;
        }
        v62 = sub_14553b7c0(v61, v58, 1, v56);
        v63 = sub_14553b7c0(v61, v58, 1, v55);
        if ((uint16_t)v62 != 0xffff && (uint16_t)v63 != 0xffff) {
            sub_1419d7360(v58, (uint16_t)v62, (uint16_t)v63);
        }
    continue_b51:
        v64 = v49->f0x4_32;
        if (v64 > (int16_t)v51) {
            v51 = (uint32_t)v51 + 1;
        } else {
            break;
        }
    }
    if (v64 < 1) {
        v50 = (struct class_1465a8b10 *)a1->f0x18_64;
        v50->vt->vf2__purecall(v50, a1);
        sub_1419d7a90(a1); return;
    }
    v65 = ((uint64_t)r15 & 0xffffffffffff0000) | 1;
    v66 = (uint32_t)v64;
    for (;;) {
        v67 = (void *)(v49->f0x8_64 + (uint64_t)(uint32_t)(int16_t)(v65 - 1) * 6);
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v67)) + 4) & 2) == 0), 1)) {
            if ((*(uint8_t *)(((char *)(v67)) + 5) & 2) == 0) goto continue_b62;
            v68 = ((char *)(v67)) + 2;
        } else {
            v68 = v67;
            v67 = ((char *)(v67)) + 2;
        }
        v69 = (void *)v49->f0x18_64;
        v71 = (void *)a1->f0x428_64;
        v70 = a1->f0x424_32;
        v72 = *(uint32_u *)*(uint64_u *)(((char *)(v69)) + (uint64_t)(uint32_t)*(int16_u *)v68 * 56 + 8);
        v73 = sub_14553b7c0(v70, v71, 2, *(uint32_u *)*(uint64_u *)(((char *)(v69)) + (uint64_t)(uint32_t)*(int16_u *)v67 * 56 + 8));
        v74 = sub_14553b7c0(v70, v71, 2, v72);
        if ((uint16_t)v73 != 0xffff && (uint16_t)v74 != 0xffff) {
            sub_1419d7360(v71, (uint16_t)v73, (uint16_t)v74);
            v66 = v49->f0x4_32;
        }
    continue_b62:
        v75 = (uint32_t)v65 + 1;
        if ((int32_t)v66 > (int16_t)v65) {
            v65 = v75;
        } else {
            break;
        }
    }
    if ((int32_t)v66 < 1) {
        v50 = (struct class_1465a8b10 *)a1->f0x18_64;
        v50->vt->vf2__purecall(v50, a1);
        sub_1419d7a90(a1); return;
    }
    v76 = (v75 & 0xffffffffffff0000) | 1;
    for (;;) {
        v77 = (void *)(v49->f0x8_64 + (uint64_t)(uint32_t)(int16_t)(v76 - 1) * 6);
        if ((*(uint8_t *)(((char *)(v77)) + 4) & 8) != 0) {
            v78 = v77;
            v77 = ((char *)(v77)) + 2;
        } else {
            if ((*(uint8_t *)(((char *)(v77)) + 5) & 8) == 0) goto continue_b68;
            v78 = ((char *)(v77)) + 2;
        }
        v79 = (void *)v49->f0x18_64;
        v81 = (void *)a1->f0x428_64;
        v80 = a1->f0x424_32;
        v82 = *(uint32_u *)*(uint64_u *)(((char *)(v79)) + (uint64_t)(uint32_t)*(int16_u *)v78 * 56 + 8);
        v83 = sub_14553b7c0(v80, v81, 3, *(uint32_u *)*(uint64_u *)(((char *)(v79)) + (uint64_t)(uint32_t)*(int16_u *)v77 * 56 + 8));
        v84 = sub_14553b7c0(v80, v81, 3, v82);
        if ((uint16_t)v83 != 0xffff && (uint16_t)v84 != 0xffff) {
            sub_1419d7360(v81, (uint16_t)v83, (uint16_t)v84);
            v66 = v49->f0x4_32;
        }
    continue_b68:
        if ((int32_t)v66 > (int16_t)v76) {
            v76 = (uint32_t)v76 + 1;
        } else {
            break;
        }
    }
    if ((int32_t)v66 < 1) {
        v50 = (struct class_1465a8b10 *)a1->f0x18_64;
        v50->vt->vf2__purecall(v50, a1);
        sub_1419d7a90(a1); return;
    }
    v85 = (v66 & 0xffffffffffff0000) | 1;
    for (;;) {
        v86 = (void *)(v49->f0x8_64 + (uint64_t)(uint32_t)(int16_t)(v85 - 1) * 6);
        if ((*(uint8_t *)(((char *)(v86)) + 4) & 0x10) != 0) {
            v87 = v86;
            v86 = ((char *)(v86)) + 2;
        } else {
            if ((*(uint8_t *)(((char *)(v86)) + 5) & 0x10) == 0) goto continue_b78;
            v87 = ((char *)(v86)) + 2;
        }
        v88 = (void *)v49->f0x18_64;
        v90 = (void *)a1->f0x428_64;
        v89 = a1->f0x424_32;
        v91 = *(uint32_u *)*(uint64_u *)(((char *)(v88)) + (uint64_t)(uint32_t)*(int16_u *)v86 * 56 + 8);
        v92 = *(uint32_u *)*(uint64_u *)(((char *)(v88)) + (uint64_t)(uint32_t)*(int16_u *)v87 * 56 + 8);
        v93 = sub_14553b7c0(v89, v90, 4, v91);
        v94 = sub_14553b7c0(v89, v90, 4, v92);
        if ((uint16_t)v93 == 0xffff || (uint16_t)v94 == 0xffff) {
            v95 = v89;
        } else {
            sub_1419d7360(v90, (uint16_t)v93, (uint16_t)v94);
            v95 = a1->f0x424_32;
            v90 = (void *)a1->f0x428_64;
        }
        v96 = sub_14553b7c0(v95, v90, 5, v91);
        v97 = sub_14553b7c0(v95, v90, 5, v92);
        if ((uint16_t)v96 != 0xffff && (uint16_t)v97 != 0xffff) {
            sub_1419d7360(v90, (uint16_t)v96, (uint16_t)v97);
        }
    continue_b78:
        if ((int32_t)v49->f0x4_32 > (int16_t)v85) {
            v85 = (uint32_t)v85 + 1;
        } else {
            break;
        }
    }
    v50 = (struct class_1465a8b10 *)a1->f0x18_64;
    v50->vt->vf2__purecall(v50, a1);
    sub_1419d7a90(a1); return;
}

void sub_1419d70a0(void *a1, uint16_t a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 2000;
    v2 = *(uint64_u *)(((char *)(v1)) + 1952);
    sub_1412ec230(((char *)(v1)) + 32, a3, a4, a5, -(int32_t)(v2 == 0) | v2);
    return;
}

int32_t sub_1419d70f0(struct s_1419d70f0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_14553b7c0(a1->f0x424_32, ((void *)(a1->f0x428_64)), a2, a3);
    if ((uint16_t)v1 != 0xffff) {
        return v1;
    }
    return sub_1419d7180(a1, a2, a3, a4);
}

int32_t sub_1419d7150(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)(a1 >> 16) > 3) {
        v1 = ((uint64_t)(a1 >> 16) & 0xffffffffffff0000) | 0xffff;
    } else {
        v1 = a1 + *(uint32_u *)(g_146186e08 + ((uint64_t)(uint32_t)(int8_t)(uint8_t)(a1 >> 16) << 2));
    }
    return v1;
}

uint32_t sub_1419d7180(struct s_1419d7180_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4, *v7;

    v1 = a1->f0x424_32;
    if (__builtin_expect(!!(v1 == a1->f0x420_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1419d7480)(((char *)((void *)a1)) + 1056, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x424_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x428_64;
    a1->f0x424_32 = v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 2000 + (uint64_t)v4;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        *(uint16_u *)(v5 + 2) = 0xffff;
        *(uint8_t *)(v5 + 4) = 255;
        *(uint128_u *)(v5 + 8) = 0;
        sub_1401489b0(((void *)(v5 + 32)));
        sub_1401489b0(((void *)(v5 + 416)));
        sub_1401489b0(((void *)(v5 + 800)));
        sub_1401489b0(((void *)(v5 + 1184)));
        sub_1401489b0(((void *)(v5 + 1568)));
        *(uint16_u *)(v5 + 1994) = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v6 == 0) {
            *(uint8_t *)(v5 + 1996) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)v6 == 0), 1)) {
            *(uint8_t *)(v5 + 1997) = 0;
        }
    }
    *(uint8_t *)v5 = a2;
    *(uint32_u *)(v5 + 2) = a3;
    *(uint16_u *)(v5 + 6) = 0xffff;
    *(uint8_t *)(v5 + 26) = 255;
    *(uint8_t *)(v5 + 27) = a4;
    *(uint8_t *)(v5 + 1960) = 1;
    *(uint64_u *)(v5 + 1952) = 0;
    *(uint16_u *)(v5 + 24) = 257;
    *(uint8_t *)(v5 + 1992) = 0;
    v7 = (void *)(v5 + 1994);
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    *(uint64_u *)(v5 + 1984) = 0x4ffffffffffff;
    *(uint128_u *)(v5 + 1968) = 0;
    return v1;
}

void sub_1419d7360(void *a1, uint16_t a2, uint16_t a3)
{
    void *v1, *v2, *v4, *v7, *v8, *v9, *v13;
    uint32_t v3, v10, v15, v16;
    uint64_t v5, v6, v11, v12, v14, v17;

    if (a2 == a3) {
        return;
    }
    v1 = ((char *)(a1)) + (uint64_t)a2 * 2000;
    v2 = ((char *)(a1)) + (uint64_t)a3 * 2000;
    if (*(uint8_t *)(((char *)(v1)) + 27) != *(uint8_t *)(((char *)(v2)) + 27)) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(v2)) + 12);
    if (v3 != 0) {
        v4 = *(ptr_u *)(((char *)(v2)) + 16);
        v5 = (uint64_t)v3 << 1;
        v6 = 0;
        do {
            if (*(uint16_u *)(((char *)(v4)) + v6) == a2) {
                return;
            }
            v6 = v6 + 2;
        } while (v5 != v6);
    }
    v7 = ((char *)(v1)) + 16;
    v8 = *(ptr_u *)v7;
    v9 = ((char *)(v1)) + 12;
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 1;
        v12 = 0;
        do {
            if (*(uint16_u *)(((char *)(v8)) + v12) == a3) {
                return;
            }
            v12 = v12 + 2;
        } while (v11 != v12);
    }
    v13 = ((char *)(v1)) + 8;
    if (v10 != *(uint32_u *)v13) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
        v16 = *(uint32_u *)v9;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            memcpy(v8, ((void *)(*(uint64_u *)v7)), (uint64_t)v16 << 1);
        }
        v17 = *(uint64_u *)v7;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v13 = v15;
        v14 = *(uint32_u *)v9;
    }
    *(uint32_u *)v9 = (uint32_t)v14 + 1;
    *(uint16_u *)(((char *)(v8)) + (v14 << 1)) = a3;
    *(uint8_t *)(((char *)(v2)) + 1991) = 1;
    return;
}

void sub_1419d7480(struct s_1419d7480_0 *a1, uint32_t a2)
{
    struct s_1419d7480_33 *v1, *v4, *v8, *v9;
    uint32_t v2, v10, v11;
    void *v3, *v7, *v15, *v16, *v17, *v19, *v21, *v23, *v25, *v30, *v31;
    uint64_t v5, v12, v13, v14, v29, v32, v33;
    struct s_1419d7480_34 *v6;
    v256_t v18, v20, v22, v24, v26, v27, v28;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1419d7480_33 *)sub_144d9c140(8, (uint64_t)a2 * 2000);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        local_6c = a2;
        local_60 = (uint64_t)a1;
        v4 = (struct s_1419d7480_33 *)a1->f0x8_64;
        v5 = (uint64_t)v2 * 2000;
        v6 = ((struct s_140003fc0_33 *)(*(ptr_u *)v3));
        v7 = ((char *)((void *)v4)) + v5;
        local_68 = (uint64_t)v1;
        local_80 = (uint64_t)&v6->f0x1448_64;
        v8 = v1;
        v9 = v4;
        do {
            if (v8 == NULL) goto continue_b32;
            v8->f0x0_64 = v9->f0x0_64;
            *(uint128_u *)&v8->f0x8_32 = 0;
            v10 = v9->f0xc_32;
            v11 = v9->f0x8_32;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                sub_141bc99e0(((struct s_1419ce470_32 *)(((char *)((void *)v8)) + 8)), v10);
                memcpy(((void *)(v8->f0x10_64)), ((void *)(v9->f0x10_64)), (uint64_t)v9->f0xc_32 << 1);
                v12 = v8->f0x10_64;
                v8->f0x8_64 = v9->f0x8_64;
                v9->f0x8_64 = 0;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            } else {
                v8->f0x8_32 = v11;
                v8->f0xc_32 = v10;
                v9->f0xc_32 = 0;
            }
            v8->f0x10_64 = 0;
            v8->f0x10_64 = v9->f0x10_64;
            v9->f0x10_64 = 0;
            v9->f0x8_32 = 0;
            v8->f0x18_32 = v9->f0x18_32;
            v13 = 352;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                }
                v14 = v6->f0x1448_64;
                v15 = ((char *)((void *)v8)) + v13;
                v16 = ((char *)(v15)) - 320;
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) - 288) = v256(0, 0, 0, 0);
                    *(v256_u *)v16 = v256(0, 0, 0, 0);
                }
                v17 = ((char *)((void *)v9)) + v13;
                v18 = *(v256_u *)(((char *)(v17)) - 320);
                *(v256_u *)(((char *)(v15)) - 288) = *(v256_u *)(((char *)(v17)) - 288);
                *(v256_u *)v16 = v18;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_88 = (uint64_t)v4;
                    local_78 = v5;
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                    v14 = v6->f0x1448_64;
                }
                v19 = ((char *)(v15)) - 256;
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) - 224) = v256(0, 0, 0, 0);
                    *(v256_u *)v19 = v256(0, 0, 0, 0);
                }
                v20 = *(v256_u *)(((char *)(v17)) - 256);
                *(v256_u *)(((char *)(v15)) - 224) = *(v256_u *)(((char *)(v17)) - 224);
                *(v256_u *)v19 = v20;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_88 = (uint64_t)v4;
                    local_78 = v5;
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                    v14 = v6->f0x1448_64;
                }
                v21 = ((char *)(v15)) - 192;
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) - 160) = v256(0, 0, 0, 0);
                    *(v256_u *)v21 = v256(0, 0, 0, 0);
                }
                v22 = *(v256_u *)(((char *)(v17)) - 192);
                *(v256_u *)(((char *)(v15)) - 160) = *(v256_u *)(((char *)(v17)) - 160);
                *(v256_u *)v21 = v22;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_88 = (uint64_t)v4;
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                    v14 = v6->f0x1448_64;
                }
                v23 = ((char *)(v15)) - 128;
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) - 96) = v256(0, 0, 0, 0);
                    *(v256_u *)v23 = v256(0, 0, 0, 0);
                }
                v24 = *(v256_u *)(((char *)(v17)) - 128);
                *(v256_u *)(((char *)(v15)) - 96) = *(v256_u *)(((char *)(v17)) - 96);
                *(v256_u *)v23 = v24;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_88 = (uint64_t)v4;
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                    v14 = v6->f0x1448_64;
                }
                v25 = ((char *)(v15)) - 64;
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) - 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                }
                v26 = *(v256_u *)(((char *)(v17)) - 64);
                *(v256_u *)(((char *)(v15)) - 32) = *(v256_u *)(((char *)(v17)) - 32);
                *(v256_u *)v25 = v26;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_88 = (uint64_t)v4;
                    local_90 = (uint64_t)v7;
                    sub_1455db994();
                    v14 = v6->f0x1448_64;
                }
                if (v14 == 0) {
                    *(v256_u *)(((char *)(v15)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v15 = v256(0, 0, 0, 0);
                }
                v27 = *(v256_u *)v17;
                *(v256_u *)(((char *)(v15)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                *(v256_u *)v15 = v27;
                v13 = v13 + 384;
            } while (v13 != 2272);
            v28 = *(v256_u *)(((char *)((void *)v9)) + 1952);
            *(v256_u *)(((char *)((void *)v8)) + 1964) = *(v256_u *)(((char *)((void *)v9)) + 1964);
            *(v256_u *)(((char *)((void *)v8)) + 1952) = v28;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = v6->f0x1448_64;
            }
            if (v14 == 0) {
                v8->f0x7cc_8 = 0;
            }
            v8->f0x7cc_8 = v9->f0x7cc_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = v6->f0x1448_64;
            }
            if (v14 == 0) {
                v8->f0x7cd_8 = 0;
            }
            v8->f0x7cd_8 = v9->f0x7cd_8;
        continue_b32:
            v9 = ((struct s_1419d7480_33 *)(((char *)((void *)v9)) + 2000));
            v8 = ((struct s_1419d7480_33 *)(((char *)((void *)v8)) + 2000));
        } while (v9 != v7);
        v29 = 0;
        do {
            v30 = ((char *)((void *)v4)) + v29;
            *(uint32_u *)(((char *)(v30)) + 12) = 0;
            v31 = ((char *)(v30)) + 16;
            v32 = *(uint64_u *)v31;
            if (__builtin_expect(!!(v32 != 0), 0)) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(((char *)(v30)) + 8) = 0;
            *(uint64_u *)v31 = 0;
            v29 = v29 + 2000;
        } while (v5 != v29);
    }
    v33 = a1->f0x8_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1419d7a90(struct s_1419d7a90_0 *a1)
{
    int32_t v1, v27;
    uint32_t v2, v11, v12, v14, v17, v19, v34, v38, v43, v46, v47, v48, v50, v51, v52, v54, v55, v62,
        v63, v64;
    void *v3, *v10, *v18, *v20, *v23, *v24, *v26, *v28, *v31, *v32, *v35, *v39, *v49, *v57, *v60;
    bool v4;
    uint64_t v5, v6, v7, v13, v15, v16, v21, v22, v25, v29, v30, v33, v36, v37, v42, v44, v56, v58, v59,
        v65, v66, v67, v68, v69;
    uint8_t v8, v9;
    uint16_t v40, v41, v45, v53, v61;
    uint8_t local_98[32];
    uint8_t local_78[56];

    v1 = a1->f0x424_32;
    if (v1 == 0) {
        return;
    }
    sub_1419d9290(a1);
    *(uint128_t *)local_78 = 0;
    v2 = a1->f0x424_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
        *(ptr_u *)&local_78[8] = v3;
        *(uint32_u *)local_78 = v2;
    }
    v4 = v1 < 1;
    if (v4) {
        v5 = 0;
    } else {
        v5 = 0;
        do {
            *(uint16_u *)(((char *)(v3)) + (v5 << 1)) = v5;
            v5 = v5 + 1;
        } while ((uint32_t)v1 != v5);
    }
    v6 = (uint32_t)v5;
    *(uint32_u *)&local_78[4] = v5;
    sub_1419d7fe0(v3, ((char *)(v3)) + (v6 << 1), v6, a1);
    v7 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v3 * 2000;
    v8 = *(uint8_t *)(v7 + 25);
    v9 = *(uint8_t *)(v7 + 27);
    v10 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v10 = 0;
    if (__builtin_expect(!!(v4 || v1 == 1), 0)) {
        v11 = 1;
        v12 = 1;
    } else {
        v13 = 1;
        v14 = v9 | ((uint32_t)v8 << 8);
        v12 = 1;
        v15 = 1;
        do {
            v16 = a1->f0x428_64 + (uint64_t)*(uint16_u *)(*(uint64_u *)&local_78[8] + (v13 << 1)) * 2000;
            v17 = *(uint8_t *)(v16 + 27) | ((uint32_t)*(uint8_t *)(v16 + 25) << 8);
            if ((uint16_t)v14 != (uint16_t)v17) {
                *(uint64_u *)&local_98[24] = v12;
                if (v12 != (uint32_t)v15) {
                    v18 = v10;
                } else {
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v18 = (void *)sub_144d9c140(2, v15 << 1);
                    if (v12 != 0) {
                        memcpy(v18, v10, *(uint64_u *)&local_98[24] << 1);
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                }
                *(uint16_u *)(((char *)(v18)) + (*(uint64_u *)&local_98[24] << 1)) = v13;
                v19 = v17;
                v12 = v12 + 1;
                v10 = v18;
            } else {
                v19 = v14;
            }
            v13 = v13 + 1;
            v14 = v19;
        } while ((uint32_t)v1 != v13);
        if (v12 != (uint32_t)v15) goto L_b21;
        v11 = v12 > 1 ? v12 >> 1 : 1;
    }
    v20 = (void *)sub_144d9c140(2, (uint64_t)(v11 + v12) << 1);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        memcpy(v20, v10, (uint64_t)v12 << 1);
    }
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v10 = v20;
    } else {
        sub_144d9c130(((uint64_t)(v10)));
        v10 = v20;
    }
L_b21:
    v21 = (uint64_t)(uint32_t)v1 << 1;
    v22 = v12;
    *(uint64_u *)&local_78[24] = v22;
    *(uint16_u *)(((char *)(v10)) + (v22 << 1)) = v1;
    v23 = (void *)sub_144d9c140(2, v21);
    memset(v23, 0, v21);
    if (!v4) {
        v24 = (void *)a1->f0x428_64;
        v25 = 0;
        do {
            v26 = ((char *)(v24)) + v25 * 2000;
            v27 = *(uint32_u *)(((char *)(v26)) + 12);
            if (v27 <= 0) goto continue_b24;
            v28 = *(ptr_u *)(((char *)(v26)) + 16);
            v29 = 0;
            for (;;) {
                v30 = v29 + 1;
                v31 = ((char *)(v23)) + ((uint64_t)*(uint16_u *)(((char *)(v28)) + (v29 << 1)) << 1);
                *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
                if ((uint64_t)v27 == v30) break;
                v29 = v30;
            }
        continue_b24:
            v25 = v25 + 1;
        } while (v25 != (uint32_t)v1);
    }
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    v32 = (void *)sub_144d9c140(2, v21);
    ((void (*)(FD_ANYARGS))sub_1457fb000)(local_98, (uint32_t)v1,   &v33);
    if (*(int32_u *)&local_78[24] >= 1) {
        v34 = *(uint32_u *)&local_98[4];
        v35 = *(ptr_u *)&local_78[8];
        *(ptr_u *)&local_78[40] = v10;
        *(ptr_u *)&local_78[32] = v35;
        v36 = 0;
        v37 = (v33 & 0xffffffffffffff00) | (uint8_t)(v34 == 0);
        v38 = v34;
        do {
            v39 = ((char *)(v10)) + (v36 << 1);
            v40 = *(uint16_u *)v39;
            v41 = *(uint16_u *)(((char *)(v39)) + 2);
            if (((uint8_t)v37 & 1) == 0) {
                *(uint32_u *)&local_98[4] = 0;
                v38 = 0;
            }
            *(uint64_u *)&local_98[8] = 0;
            if (v40 >= v41) goto continue_b53;
            *(uint64_u *)&local_98[24] = v36;
            *(uint64_u *)&local_78[48] = v40;
            v42 = v40;
            v43 = 0;
            v44 = 0;
            do {
                v45 = *(uint16_u *)(((char *)(v35)) + (v42 << 1));
                if (*(uint16_u *)(((char *)(v23)) + ((uint64_t)v45 << 1)) != 0) goto continue_b37;
                v46 = *(uint32_u *)local_98;
                if (v43 == v46) {
                    __trap("bp");
                }
                *(uint16_u *)(*(uint64_u *)&local_98[16] + ((uint64_t)(uint32_t)v44 << 1)) = v45;
                v47 = v38 + 1;
                v48 = v44 + -((uint32_t)(v44 + 1) < v46 ? 0 : v46) + 1;
                *(uint32_u *)&local_98[12] = v48;
                *(uint32_u *)&local_98[4] = v47;
                v43 = v47;
                v44 = v48;
                v38 = v47;
            continue_b37:
                v42 = v42 + 1;
            } while (v41 != v42);
            if (v43 != 0) {
                v50 = *(uint32_u *)local_98;
                v49 = *(ptr_u *)&local_98[16];
                v51 = 0;
                do {
                    v52 = *(uint32_u *)&local_98[8];
                    v53 = *(uint16_u *)(((char *)(v49)) + ((uint64_t)v52 << 1));
                    v54 = v52 + 1;
                    v55 = v43 - 1;
                    *(uint32_u *)&local_98[8] = v54 - (v54 < v50 ? 0 : v50);
                    *(uint32_u *)&local_98[4] = v55;
                    v56 = (uint64_t)v53 * 2000;
                    *(uint16_u *)(((char *)(v32)) + ((uint64_t)v51 << 1)) = v53;
                    v57 = (void *)a1->f0x428_64;
                    if (*(uint32_u *)(((char *)(v57)) + v56 + 12) == 0) {
                        v43 = v55;
                        goto continue_b41;
                    }
                    v58 = 0;
                    v43 = v55;
                    for (;;) {
                        v59 = *(uint64_u *)(((char *)(v57)) + v56 + 16) + (v58 << 1);
                        v60 = ((char *)(v23)) + ((uint64_t)*(uint16_u *)v59 << 1);
                        v61 = *(uint16_u *)v60;
                        *(uint16_u *)v60 = v61 - 1;
                        if (__builtin_expect(!!(v61 == 1), 1)) {
                            if (v43 == v50) {
                                __trap("bp");
                            }
                            *(uint16_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v44 << 1)) = *(uint16_u *)v59;
                            v62 = *(uint32_u *)local_98;
                            v63 = *(uint32_u *)&local_98[4] + 1;
                            v64 = v44 + -((uint32_t)(v44 + 1) < v62 ? 0 : v62) + 1;
                            *(uint32_u *)&local_98[12] = v64;
                            *(uint32_u *)&local_98[4] = v63;
                            v57 = (void *)a1->f0x428_64;
                            v43 = v63;
                            v50 = v62;
                            v44 = v64;
                        }
                        v58 = v58 + 1;
                        if (v58 >= *(uint32_u *)(((char *)(v57)) + v56 + 12)) break;
                    }
                continue_b41:
                    v51 = v51 + 1;
                } while (v43 != 0);
                v38 = 0;
            }
            v65 = *(uint64_u *)&local_78[48];
            v35 = *(ptr_u *)&local_78[32];
            v66 = v41 - v65;
            v37 = (uint64_t)v35 + (v65 << 1);
            v67 = 0;
            do {
                *(uint16_u *)(v37 + (v67 << 1)) = *(uint16_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v67 << 1));
                v67 = v67 + 1;
            } while (v66 != v67);
            v36 = *(uint64_u *)&local_98[24];
            v10 = *(ptr_u *)&local_78[40];
        continue_b53:
            v36 = v36 + 1;
            v37 = (v37 & 0xffffffffffffff00) | 1;
        } while (v36 != *(uint64_u *)&local_78[24]);
    }
    sub_1419d8ad0(a1, ((uint64_t)(local_78)));
    v68 = *(uint64_u *)&local_98[16];
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    v69 = *(uint64_u *)&local_78[8];
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    return;
}

void sub_1419d7fe0(void *a1, void *a2, uint64_t a3, struct s_1419d7fe0_3 *a4)
{
    int64_t v1, v4, v6, v23, v35, v48, v55, v56, v64, v66, v74, v75, v80, v96, v110, v157;
    void *v2, *v9, *v11, *v12, *v13, *v14, *v15, *v19, *v27, *v29, *v30, *v31, *v32, *v33, *v37, *v38,
        *v39, *v42, *v43, *v46, *v49, *v51, *v54, *v57, *v59, *v62, *v65, *v67, *v69, *v72, *v76, *v79,
        *v81, *v83, *v85, *v87, *v89, *v90, *v92, *v95, *v97, *v100, *v102, *v104, *v106, *v109, *v111,
        *v114, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v129, *v133,
        *v134, *v136, *v137, *v140, *v149, *v150, *v151, *v153, *v154, *v156, *v158, *v159, *v160;
    int64_t v3, v5, v8, v10, v17, v20, v22, v24, v25, v26, v28, v40;
    uint16_t v7, v16, v18, v21, v34, v36, v41, v44, v47, v50, v52, v53, v58, v60, v63, v68, v70, v71,
        v73, v77, v82, v84, v86, v88, v91, v93, v98, v99, v101, v103, v105, v107, v112, v113, v115, v116,
        v128, v130, v131, v132, v135, v138, v139, v141, v143, v144, v145, v146, v147, v148, v152, v155;
    uint32_t v45, v61, v78, v94, v108;
    bool v142;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 65), 1)) {
        local_58 = (uint64_t)a4;
        v2 = a2;
        for (;;) {
            v3 = v1 >> 2;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 1) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint16_u *)(((char *)(a1)) + (v3 << 1) - 2);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x428_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 2);
                            v12 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v11)) + 4) * 2000;
                            v13 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v11)) + 2) * 2000;
                            if ((uint16_t)(*(uint8_t *)(((char *)(v12)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v12)) + 25) << 8)) < (uint16_t)(*(uint8_t *)(((char *)(v13)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v13)) + 25) << 8))) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = *(uint16_u *)(((char *)(a1)) + (v8 << 1));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v8 == v5) {
                        *(uint16_u *)(((char *)(a1)) + (v4 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffe) - 2);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v14 = (void *)a4->f0x428_64;
                        v15 = ((char *)(v14)) + (uint64_t)v7 * 2000;
                        v16 = *(uint8_t *)(((char *)(v15)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v15)) + 25) << 8);
                        for (;;) {
                            v17 = v8 - 1;
                            v18 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)v17 & 0xfffffffffffffffe));
                            v19 = ((char *)(v14)) + (uint64_t)v18 * 2000;
                            if ((uint16_t)(*(uint8_t *)(((char *)(v19)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v19)) + 25) << 8)) >= v16) break;
                            v20 = v17 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v18;
                            if (__builtin_expect(!!(v20 < v3), 0)) {
                                v8 = v20;
                                goto continue_b79;
                            }
                            v8 = v20;
                        }
                    }
                continue_b79:
                    *(uint16_u *)(((char *)(a1)) + (v8 << 1)) = v7;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 2;
                    v21 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 1;
                    v24 = v23 - 1;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = (void *)a4->f0x428_64;
                        v28 = 0;
                        do {
                            v29 = ((char *)(a1)) + (v28 << 2);
                            v30 = ((char *)(v27)) + (uint64_t)*(uint16_u *)(((char *)(v29)) + 4) * 2000;
                            v31 = ((char *)(v27)) + (uint64_t)*(uint16_u *)(((char *)(v29)) + 2) * 2000;
                            if ((uint16_t)(*(uint8_t *)(((char *)(v30)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v30)) + 25) << 8)) < (uint16_t)(*(uint8_t *)(((char *)(v31)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v31)) + 25) << 8))) {
                                v26 = (v28 << 1) + 1;
                            } else {
                                v26 = (v28 << 1) + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + (v28 << 1)) = *(uint16_u *)(((char *)(a1)) + (v26 << 1));
                            v28 = v26;
                        } while (v28 < v25);
                    }
                    if (((uint8_t)v22 & 2) == 0 && v26 == v25) {
                        *(uint16_u *)(((char *)(a1)) + (v25 << 1)) = *(uint16_u *)(((char *)(a1)) + (v23 << 1) - 2);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b112;
                    v32 = (void *)a4->f0x428_64;
                    v33 = ((char *)(v32)) + (uint64_t)v21 * 2000;
                    v34 = *(uint8_t *)(((char *)(v33)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v33)) + 25) << 8);
                    for (;;) {
                        v35 = v26 - 1;
                        v36 = *(uint16_u *)(((char *)(a1)) + (v35 & 0xfffffffffffffffe));
                        v37 = ((char *)(v32)) + (uint64_t)v36 * 2000;
                        if ((uint16_t)(*(uint8_t *)(((char *)(v37)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v37)) + 25) << 8)) >= v34) break;
                        *(uint16_u *)(((char *)(a1)) + (v26 << 1)) = v36;
                        if (v35 <= 1) {
                            v26 = 0;
                            break;
                        }
                        v26 = v35 >> 1;
                    }
                continue_b112:
                    *(uint16_u *)(((char *)(a1)) + (v26 << 1)) = v21;
                } while (v22 > 2);
                return;
            }
            v38 = ((char *)(a2)) - 2;
            v39 = ((char *)(a1)) + (v3 << 1);
            local_50 = (uint64_t)v2;
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 1;
            if (v40 < 41) {
                v42 = (void *)a4->f0x428_64;
                v41 = *(uint16_u *)v39;
                v43 = ((char *)(v42)) + (uint64_t)v41 * 2000;
                v44 = *(uint16_u *)a1;
                v45 = *(uint8_t *)(((char *)(v43)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v43)) + 25) << 8);
                v46 = ((char *)(v42)) + (uint64_t)v44 * 2000;
                if ((uint16_t)v45 >= (uint16_t)(*(uint8_t *)(((char *)(v46)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v46)) + 25) << 8))) {
                    v47 = v45;
                    v48 = v41;
                } else {
                    *(uint16_u *)v39 = v44;
                    *(uint16_u *)a1 = v41;
                    v48 = *(uint16_u *)v39;
                    v49 = ((char *)(v42)) + v48 * 2000;
                    v47 = ((uint32_t)*(uint8_t *)(((char *)(v49)) + 25) << 8) | *(uint8_t *)(((char *)(v49)) + 27);
                }
                v50 = *(uint16_u *)v38;
                v51 = ((char *)(v42)) + (uint64_t)v50 * 2000;
                v52 = *(uint8_t *)(((char *)(v51)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v51)) + 25) << 8);
                if (v52 < v47) {
                    *(uint16_u *)v38 = v48;
                    *(uint16_u *)v39 = v50;
                    v53 = *(uint16_u *)a1;
                    v54 = ((char *)(v42)) + (uint64_t)v53 * 2000;
                    if (v52 < (uint16_t)(*(uint8_t *)(((char *)(v54)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v54)) + 25) << 8))) {
                        *(uint16_u *)v39 = v53;
                        *(uint16_u *)a1 = v50;
                    }
                }
            } else {
                v42 = (void *)a4->f0x428_64;
                local_48 = a3;
                v55 = (uint64_t)(v40 + 1) >> 3;
                v56 = v55 << 1;
                v57 = ((char *)(a1)) + v56;
                v58 = *(uint16_u *)v57;
                v59 = ((char *)(v42)) + (uint64_t)v58 * 2000;
                v60 = *(uint16_u *)a1;
                v61 = *(uint8_t *)(((char *)(v59)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v59)) + 25) << 8);
                v62 = ((char *)(v42)) + (uint64_t)v60 * 2000;
                if ((uint16_t)v61 >= (uint16_t)(*(uint8_t *)(((char *)(v62)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v62)) + 25) << 8))) {
                    v63 = v61;
                    v64 = v58;
                } else {
                    *(uint16_u *)a1 = v58;
                    *(uint16_u *)v57 = v60;
                    v64 = *(uint16_u *)v57;
                    v65 = ((char *)(v42)) + v64 * 2000;
                    v63 = ((uint32_t)*(uint8_t *)(((char *)(v65)) + 25) << 8) | *(uint8_t *)(((char *)(v65)) + 27);
                }
                v66 = v55 << 2;
                v67 = ((char *)(a1)) + v66;
                v68 = *(uint16_u *)v67;
                v69 = ((char *)(v42)) + (uint64_t)v68 * 2000;
                v70 = *(uint8_t *)(((char *)(v69)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v69)) + 25) << 8);
                if (v70 < v63) {
                    *(uint16_u *)v67 = v64;
                    *(uint16_u *)v57 = v68;
                    v71 = *(uint16_u *)a1;
                    v72 = ((char *)(v42)) + (uint64_t)v71 * 2000;
                    if (v70 < (uint16_t)(*(uint8_t *)(((char *)(v72)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v72)) + 25) << 8))) {
                        *(uint16_u *)v57 = v71;
                        *(uint16_u *)a1 = v68;
                    }
                }
                v73 = *(uint16_u *)v39;
                v74 = -v56;
                v75 = -v55;
                v76 = ((char *)(v42)) + (uint64_t)v73 * 2000;
                v77 = *(uint16_u *)(((char *)(v39)) - v56);
                v78 = *(uint8_t *)(((char *)(v76)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v76)) + 25) << 8);
                v79 = ((char *)(v42)) + (uint64_t)v77 * 2000;
                if ((uint16_t)v78 < (uint16_t)(*(uint8_t *)(((char *)(v79)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v79)) + 25) << 8))) {
                    *(uint16_u *)v39 = v77;
                    *(uint16_u *)(((char *)(v39)) + (v75 << 1)) = v73;
                    v80 = *(uint16_u *)v39;
                    v81 = ((char *)(v42)) + v80 * 2000;
                    v82 = ((uint32_t)*(uint8_t *)(((char *)(v81)) + 25) << 8) | *(uint8_t *)(((char *)(v81)) + 27);
                } else {
                    v82 = v78;
                    v80 = v73;
                }
                v83 = ((char *)(v39)) + v56;
                v84 = *(uint16_u *)v83;
                v85 = ((char *)(v42)) + (uint64_t)v84 * 2000;
                v86 = *(uint8_t *)(((char *)(v85)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v85)) + 25) << 8);
                if (v86 < v82) {
                    *(uint16_u *)v83 = v80;
                    *(uint16_u *)v39 = v84;
                    v87 = ((char *)(v39)) + (v75 << 1);
                    v88 = *(uint16_u *)v87;
                    v89 = ((char *)(v42)) + (uint64_t)v88 * 2000;
                    if (v86 < (uint16_t)(*(uint8_t *)(((char *)(v89)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v89)) + 25) << 8))) {
                        *(uint16_u *)v39 = v88;
                        *(uint16_u *)v87 = v84;
                    }
                }
                v90 = ((char *)(v38)) + (v75 << 1);
                v91 = *(uint16_u *)v90;
                v92 = ((char *)(v42)) + (uint64_t)v91 * 2000;
                v93 = *(uint16_u *)(((char *)(v38)) - v66);
                v94 = *(uint8_t *)(((char *)(v92)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v92)) + 25) << 8);
                v95 = ((char *)(v42)) + (uint64_t)v93 * 2000;
                if ((uint16_t)v94 < (uint16_t)(*(uint8_t *)(((char *)(v95)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v95)) + 25) << 8))) {
                    *(uint16_u *)v90 = v93;
                    *(uint16_u *)(((char *)(v38)) + (v74 << 1)) = v91;
                    v96 = *(uint16_u *)v90;
                    v97 = ((char *)(v42)) + v96 * 2000;
                    v98 = ((uint32_t)*(uint8_t *)(((char *)(v97)) + 25) << 8) | *(uint8_t *)(((char *)(v97)) + 27);
                } else {
                    v98 = v94;
                    v96 = v91;
                }
                v99 = *(uint16_u *)v38;
                v100 = ((char *)(v42)) + (uint64_t)v99 * 2000;
                v101 = *(uint8_t *)(((char *)(v100)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v100)) + 25) << 8);
                if (v101 < v98) {
                    *(uint16_u *)v38 = v96;
                    *(uint16_u *)v90 = v99;
                    v102 = ((char *)(v38)) + (v74 << 1);
                    v103 = *(uint16_u *)v102;
                    v104 = ((char *)(v42)) + (uint64_t)v103 * 2000;
                    if (v101 < (uint16_t)(*(uint8_t *)(((char *)(v104)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v104)) + 25) << 8))) {
                        *(uint16_u *)v90 = v103;
                        *(uint16_u *)v102 = v99;
                    }
                }
                v105 = *(uint16_u *)v39;
                v106 = ((char *)(v42)) + (uint64_t)v105 * 2000;
                v107 = *(uint16_u *)v57;
                v108 = *(uint8_t *)(((char *)(v106)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v106)) + 25) << 8);
                v109 = ((char *)(v42)) + (uint64_t)v107 * 2000;
                if ((uint16_t)v108 < (uint16_t)(*(uint8_t *)(((char *)(v109)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v109)) + 25) << 8))) {
                    *(uint16_u *)v57 = v105;
                    *(uint16_u *)v39 = v107;
                    v110 = *(uint16_u *)v39;
                    v111 = ((char *)(v42)) + v110 * 2000;
                    v112 = ((uint32_t)*(uint8_t *)(((char *)(v111)) + 25) << 8) | *(uint8_t *)(((char *)(v111)) + 27);
                } else {
                    v112 = v108;
                    v110 = v105;
                }
                v113 = *(uint16_u *)v90;
                v114 = ((char *)(v42)) + (uint64_t)v113 * 2000;
                v115 = *(uint8_t *)(((char *)(v114)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v114)) + 25) << 8);
                if (v115 < v112) {
                    *(uint16_u *)v90 = v110;
                    *(uint16_u *)v39 = v113;
                    v116 = *(uint16_u *)v57;
                    v117 = ((char *)(v42)) + (uint64_t)v116 * 2000;
                    if (v115 < (uint16_t)(*(uint8_t *)(((char *)(v117)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v117)) + 25) << 8))) {
                        *(uint16_u *)v39 = v116;
                        *(uint16_u *)v57 = v113;
                    }
                }
            }
            v118 = v39;
            while ((uint64_t)v118 > (uint64_t)a1) {
                v119 = ((char *)(v118)) - 2;
                v120 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v119 * 2000;
                v121 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v118 * 2000;
                if ((uint16_t)(*(uint8_t *)(((char *)(v121)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v121)) + 25) << 8)) != (uint16_t)(*(uint8_t *)(((char *)(v120)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v120)) + 25) << 8))) break;
                v118 = v119;
            }
            v122 = ((char *)(v39)) + 2;
            while ((uint64_t)v122 < (uint64_t)a2) {
                v123 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v122 * 2000;
                v124 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v118 * 2000;
                if ((uint16_t)(*(uint8_t *)(((char *)(v124)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v124)) + 25) << 8)) != (uint16_t)(*(uint8_t *)(((char *)(v123)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v123)) + 25) << 8))) break;
                v122 = ((char *)(v122)) + 2;
            }
            v125 = v122;
            v126 = v118;
            for (;;) {
                if ((uint64_t)v122 < (uint64_t)a2) {
                    v127 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v118 * 2000;
                    v128 = *(uint16_u *)v122;
                    v129 = ((char *)(v42)) + (uint64_t)v128 * 2000;
                    v130 = *(uint8_t *)(((char *)(v127)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v127)) + 25) << 8);
                    v131 = *(uint8_t *)(((char *)(v129)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v129)) + 25) << 8);
                    if (v130 >= v131) {
                        if (v130 > v131) goto L_1419d834c;
                        if (v122 != v125) {
                            v132 = *(uint16_u *)v125;
                            *(uint16_u *)v125 = v128;
                            *(uint16_u *)v122 = v132;
                        }
                        v125 = ((char *)(v125)) + 2;
                    }
                    v122 = ((char *)(v122)) + 2;
                    continue;
                }
            L_1419d834c:
                if ((uint64_t)v126 <= (uint64_t)a1) {
                    v133 = v126;
                    v134 = v118;
                } else {
                    do {
                        v133 = ((char *)(v126)) - 2;
                        v135 = *(uint16_u *)v133;
                        v136 = ((char *)(v42)) + (uint64_t)v135 * 2000;
                        v137 = ((char *)(v42)) + (uint64_t)*(uint16_u *)v118 * 2000;
                        v138 = *(uint8_t *)(((char *)(v136)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v136)) + 25) << 8);
                        v139 = *(uint8_t *)(((char *)(v137)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v137)) + 25) << 8);
                        if (v138 >= v139) {
                            if (v138 > v139) {
                                v133 = v126;
                                v134 = v118;
                                goto L_b36;
                            }
                            v140 = ((char *)(v118)) - 2;
                            if (v126 == v118) {
                                v118 = v140;
                            } else {
                                v141 = *(uint16_u *)v140;
                                *(uint16_u *)v140 = v135;
                                *(uint16_u *)v133 = v141;
                                v118 = v140;
                            }
                        }
                        v126 = v133;
                    } while ((uint64_t)v126 > (uint64_t)a1);
                    v134 = v118;
                }
            L_b36:
                v142 = v122 != a2;
                if (!v142 && v133 == a1) break;
                if (v133 == a1) {
                    v143 = *(uint16_u *)v134;
                    if (v125 == v122) {
                        v144 = v143;
                    } else {
                        *(uint16_u *)v134 = *(uint16_u *)v125;
                        *(uint16_u *)v125 = v143;
                        v144 = *(uint16_u *)v134;
                    }
                    *(uint16_u *)v134 = *(uint16_u *)v122;
                    *(uint16_u *)v122 = v144;
                    v122 = ((char *)(v122)) + 2;
                    v118 = ((char *)(v134)) + 2;
                    v125 = ((char *)(v125)) + 2;
                    v126 = v133;
                } else {
                    v126 = ((char *)(v133)) - 2;
                    if (v142) {
                        v145 = *(uint16_u *)v122;
                        *(uint16_u *)v122 = *(uint16_u *)v126;
                        *(uint16_u *)v126 = v145;
                        v122 = ((char *)(v122)) + 2;
                        v118 = v134;
                    } else {
                        v118 = ((char *)(v134)) - 2;
                        v146 = *(uint16_u *)v118;
                        if (v133 != v134) {
                            *(uint16_u *)v126 = v146;
                            v147 = *(uint16_u *)v126;
                            *(uint16_u *)v118 = v147;
                            v148 = v147;
                        } else {
                            v148 = v146;
                        }
                        v125 = ((char *)(v125)) - 2;
                        *(uint16_u *)v118 = *(uint16_u *)v125;
                        *(uint16_u *)v125 = v148;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v134 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v125))) {
                sub_1419d7fe0(a1, v134, a3, a4);
                v2 = a2;
                a1 = v125;
            } else {
                sub_1419d7fe0(v125, a2, a3, a4);
                v2 = v134;
                a2 = v134;
                v125 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 65) {
                a1 = v125;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v149 = ((char *)(a1)) + 2;
    if (v149 == a2) {
        return;
    }
    v150 = a1;
    for (;;) {
        v151 = (void *)a4->f0x428_64;
        v152 = *(uint16_u *)(((char *)(v150)) + 2);
        v153 = ((char *)(v151)) + (uint64_t)v152 * 2000;
        v154 = ((char *)(v151)) + (uint64_t)*(uint16_u *)a1 * 2000;
        v155 = *(uint8_t *)(((char *)(v153)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v153)) + 25) << 8);
        if (v155 < (uint16_t)(*(uint8_t *)(((char *)(v154)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v154)) + 25) << 8))) {
            sub_14503ae80(a1, v149, ((char *)(v150)) + 4);
            v156 = a1;
        } else {
            v157 = *(uint16_u *)(((char *)(v149)) - 2);
            v158 = ((char *)(v151)) + v157 * 2000;
            if (v155 >= (uint16_t)(*(uint8_t *)(((char *)(v158)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v158)) + 25) << 8))) {
                v156 = v149;
                goto continue_b65;
            }
            v156 = v149;
            for (;;) {
                *(uint16_u *)v156 = v157;
                v157 = *(uint16_u *)(((char *)(v156)) - 4);
                v156 = ((char *)(v156)) - 2;
                v159 = ((char *)(v151)) + v157 * 2000;
                if (v155 >= (uint16_t)(*(uint8_t *)(((char *)(v159)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v159)) + 25) << 8))) break;
            }
        }
    continue_b65:
        v160 = ((char *)(v149)) + 2;
        *(uint16_u *)v156 = v152;
        if (__builtin_expect(!!(v160 == a2), 1)) {
            return;
        }
        v150 = v149;
        v149 = v160;
    }
}

void sub_1419d8ad0(struct s_1419d8ad0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v19, v27, v29, v40;
    uint8_t v2;
    uint64_t v3, v6, v9, v11, v14, v16, v17, v18, v20, v23, v31, v38, v43;
    void *v4, *v5, *v8, *v12, *v13, *v15, *v21, *v22, *v24, *v25, *v26, *v28, *v30, *v32, *v33, *v35,
        *v37, *v39, *v41, *v42, *v44;
    struct s_1419d7480_0 *v10;
    v256_t v34;
    int32_t v36;
    uint16_t v45;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = a1->f0x424_32;
    local_78 = a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        local_88 = 0;
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 1;
        v4 = (void *)sub_144d9c140(2, v3);
        memset(v4, (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
        local_88 = (uint64_t)v4;
        if ((int32_t)v1 < 1) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)(local_78 + 8);
            v6 = 0;
            do {
                *(uint16_u *)(((char *)(v4)) + ((uint64_t)*(uint16_u *)(((char *)(v5)) + (v6 << 1)) << 1)) = v6;
                v6 = v6 + 1;
            } while (v1 != v6);
            v2 = 1;
        }
    }
    *(uint128_t *)local_68 = 0;
    sub_1457fb0b0(((struct s_140253d00_0 *)(local_68)), ((struct s_1419d7480_0 *)(((char *)((void *)a1)) + 1056)));
    v7 = a1->f0x424_32;
    local_80 = (uint64_t)&a1->f0x420_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = (uint64_t)v7 * 2000;
        v8 = (void *)a1->f0x428_64;
        v10 = (struct s_1419d7480_0 *)local_80;
        v11 = 0;
        for (;;) {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 2000;
            if (v9 == v11) break;
        }
    } else {
        v10 = ((struct s_1419d7480_0 *)(((char *)((void *)a1)) + 1056));
    }
    a1->f0x424_32 = 0;
    if (a1->f0x420_32 < v1) {
        sub_1419d7480(v10, v1);
    }
    if (v2 != 0) {
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        local_70 = *(uint64_u *)&local_68[8];
        v16 = *(uint64_u *)v15 + 5192;
        v17 = 0;
        do {
            v18 = *(uint16_u *)(*(uint64_u *)(local_78 + 8) + (v17 << 1));
            v19 = a1->f0x424_32;
            if (v19 == a1->f0x420_32) {
                sub_1419d7480(((struct s_1419d7480_0 *)(local_80)), (v19 > 1 ? v19 >> 1 : 1) + v19);
                v20 = a1->f0x424_32;
            } else {
                v20 = v19;
            }
            a1->f0x424_32 = v20 + 1;
            v21 = (void *)a1->f0x428_64;
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v23 = v18 * 2000 + local_70;
                v24 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 2000;
                *(uint64_u *)v24 = *(uint64_u *)v23;
                v25 = ((char *)(v24)) + 8;
                *(uint128_u *)v25 = 0;
                v26 = (void *)(v23 + 12);
                v27 = *(uint32_u *)v26;
                v28 = (void *)(v23 + 8);
                v29 = *(uint32_u *)v28;
                if (((v29 != 0) | (v27 == 0)) != 1) {
                    sub_141bc99e0(((struct s_1419ce470_32 *)(v25)), v27);
                    v30 = ((char *)(v24)) + 16;
                    memcpy(((void *)(*(uint64_u *)v30)), ((void *)(*(uint64_u *)(v23 + 16))), (uint64_t)*(uint32_u *)v26 << 1);
                    v31 = *(uint64_u *)v30;
                    *(uint64_u *)v25 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v25 = v29;
                    *(uint32_u *)(((char *)(v24)) + 12) = v27;
                    *(uint32_u *)v26 = 0;
                }
                v32 = ((char *)(v24)) + 16;
                *(uint64_u *)v32 = 0;
                v33 = (void *)(v23 + 16);
                *(uint64_u *)v32 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                *(uint32_u *)v28 = 0;
                *(uint32_u *)(((char *)(v24)) + 24) = *(uint32_u *)(v23 + 24);
                sub_1419d8f30(((char *)(v24)) + 32, ((void *)(v23 + 32)));
                sub_1419d8f30(((char *)(v24)) + 416, ((void *)(v23 + 416)));
                sub_1419d8f30(((char *)(v24)) + 800, ((void *)(v23 + 800)));
                sub_1419d8f30(((char *)(v24)) + 1184, ((void *)(v23 + 1184)));
                sub_1419d8f30(((char *)(v24)) + 1568, ((void *)(v23 + 1568)));
                v34 = *(v256_u *)(v23 + 1952);
                *(v256_u *)(((char *)(v24)) + 1964) = *(v256_u *)(v23 + 1964);
                *(v256_u *)(((char *)(v24)) + 1952) = v34;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v16 == 0) {
                    *(uint8_t *)(((char *)(v24)) + 1996) = 0;
                }
                *(uint8_t *)(((char *)(v24)) + 1996) = *(uint8_t *)(v23 + 1996);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v16 == 0) {
                    *(uint8_t *)(((char *)(v24)) + 1997) = 0;
                }
                *(uint8_t *)(((char *)(v24)) + 1997) = *(uint8_t *)(v23 + 1997);
                v22 = (void *)a1->f0x428_64;
            }
            v35 = ((char *)(v22)) + v17 * 2000;
            v36 = *(uint32_u *)(((char *)(v35)) + 12);
            if (v36 <= 0) goto continue_b22;
            v37 = *(ptr_u *)(((char *)(v35)) + 16);
            v38 = 0;
            for (;;) {
                v39 = ((char *)(v37)) + (v38 << 1);
                *(uint16_u *)v39 = *(uint16_u *)(local_88 + ((uint64_t)*(uint16_u *)v39 << 1));
                v38 = v38 + 1;
                if ((uint64_t)v36 == v38) break;
            }
        continue_b22:
            v17 = v17 + 1;
        } while (v17 != v1);
    }
    v40 = a1->f0x3924_32;
    v41 = (void *)local_88;
    if (v40 != 0) {
        v42 = (void *)a1->f0x3928_64;
        v43 = 0;
        do {
            v44 = ((char *)(v42)) + (v43 << 1);
            v45 = *(uint16_u *)v44;
            if (v45 != 0xffff) {
                *(uint16_u *)v44 = *(uint16_u *)(((char *)(v41)) + ((uint64_t)v45 << 1));
            }
            v43 = v43 + 1;
        } while (v40 != v43);
    }
    sub_1419d9200(((struct s_140003fc0_0 *)(local_68)));
    if (v41 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v41))); return;
}

void *sub_1419d8f30(void *a1, void *a2)
{
    uint64_t v1, v2;
    v256_t v3, v6, v9, v12, v15, v17;
    void *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    v3 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)a1 = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v4 = ((char *)(a1)) + 64;
    v5 = ((char *)(a2)) + 64;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    v6 = *(v256_u *)v5;
    *(v256_u *)(((char *)(a1)) + 96) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)v4 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v7 = ((char *)(a1)) + 128;
    v8 = ((char *)(a2)) + 128;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)v7 = v256(0, 0, 0, 0);
    }
    v9 = *(v256_u *)v8;
    *(v256_u *)(((char *)(a1)) + 160) = *(v256_u *)(((char *)(a2)) + 160);
    *(v256_u *)v7 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v10 = ((char *)(a1)) + 192;
    v11 = ((char *)(a2)) + 192;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 224) = v256(0, 0, 0, 0);
        *(v256_u *)v10 = v256(0, 0, 0, 0);
    }
    v12 = *(v256_u *)v11;
    *(v256_u *)(((char *)(a1)) + 224) = *(v256_u *)(((char *)(a2)) + 224);
    *(v256_u *)v10 = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v13 = ((char *)(a1)) + 256;
    v14 = ((char *)(a2)) + 256;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 288) = v256(0, 0, 0, 0);
        *(v256_u *)v13 = v256(0, 0, 0, 0);
    }
    v15 = *(v256_u *)v14;
    *(v256_u *)(((char *)(a1)) + 288) = *(v256_u *)(((char *)(a2)) + 288);
    *(v256_u *)v13 = v15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v16 = ((char *)(a1)) + 320;
    if (v2 == 0) {
        *(v256_u *)(((char *)(a1)) + 352) = v256(0, 0, 0, 0);
        *(v256_u *)v16 = v256(0, 0, 0, 0);
    }
    v17 = *(v256_u *)(((char *)(a2)) + 320);
    *(v256_u *)(((char *)(a1)) + 352) = *(v256_u *)(((char *)(a2)) + 352);
    *(v256_u *)v16 = v17;
    return a1;
}

void sub_1419d9200(struct s_1419d9200_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 2000;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 2000;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1419d9290(struct s_1419d9290_0 *a1)
{
    uint128_t xmm10;
    int32_t v1, v143, v146, v152;
    void *v2, *v142, *v147, *v149;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31,
        v35, v38, v40, v43, v51, v52, v57, v65, v85, v89, v93, v96, v104, v109, v117;
    uint64_t v4, v8, v25, v26, v27, v32, v33, v34, v36, v47, v48, v49, v50, v58, v61, v62, v66, v80, v81,
        v82, v86, v87, v88, v90, v100, v101, v102, v103, v110, v113, v114, v118, v140, v141, v148, v150;
    v256_t v5, v6, v28, v29, v30, v37, v39, v41, v42, v44, v45, v46, v53, v54, v55, v56, v59, v60, v63,
        v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v91, v92, v94,
        v95, v97, v98, v99, v105, v106, v107, v108, v111, v112, v115, v116, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;
    uint16_t v144;
    uint32_t v145, v151;

    v1 = a1->f0x424_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x428_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint64_t)((uint32_t)(v1 + 31) >> 5) * 0xfa00;
    v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    v12 = u128(0x9, 0x8);
    v13 = u128(0xb, 0xa);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x11, 0x10);
    v17 = u128(0x13, 0x12);
    v18 = u128(0x15, 0x14);
    v19 = u128(0x17, 0x16);
    v20 = u128(0x19, 0x18);
    v21 = u128(0x1b, 0x1a);
    v22 = u128(0x1d, 0x1c);
    v23 = u128(0x1f, 0x1e);
    do {
        v24 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v3);
        v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 1991) = 0;
        }
        if (((uint8_t)(v27 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 3991) = 0;
        }
        v28 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = concat256_128(v9, v7);
        v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v31 = extract32_256(v_shuffle16x16(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v32 = v_truncsats32to16x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 5991) = 0;
        }
        v33 = v_truncsats32to16x4(extract128_256(v30, 128));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 7991) = 0;
        }
        v35 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v36 = v_truncsats32to16x4(v35);
        v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v3);
        v38 = v_truncsats32to16x8(v6);
        v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        v40 = extract16_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 9991) = 0;
        }
        v41 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v42 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
        v43 = extract32_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x2ed7) = 0;
        }
        v44 = concat256_128(v11, v10);
        v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v46 = concat256_128(v_truncsats32to16x8(v45), v38);
        v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x36a7) = 0;
        }
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x3e77) = 0;
        }
        v49 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v3);
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_truncsats16to8x16(v6);
        v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
        if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x4647) = 0;
        }
        v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x4e17) = 0;
        }
        v55 = concat256_128(v13, v12);
        v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v57 = extract32_256(v_shuffle16x16(v56, v56, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v58 = v_truncsats32to16x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ v3);
        v59 = zext256_128(((uint128_t)v58 << 64) | v58);
        v60 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x55e7) = 0;
        }
        v61 = v_truncsats32to16x4(extract128_256(v56, 128));
        v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v3);
        v63 = zext256_128(((uint128_t)v62 << 64) | v62);
        v64 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x5db7) = 0;
        }
        v65 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v66 = v_truncsats32to16x4(v65);
        v67 = zext256_128((((uint128_t)v66 << 64) | v66) ^ v3);
        v68 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v38);
        v69 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x6587) = 0;
        }
        v70 = zext256_128(v_shuffle16x8(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v38);
        v72 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x6d57) = 0;
        }
        v73 = concat256_128(v15, v14);
        v74 = v_sgt64x4(xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v75 = concat256_128(v_truncsats32to16x8(v74), v38);
        v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v77 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x7527) = 0;
        }
        v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v79 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x7cf7) = 0;
        }
        v80 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v81 = v_truncsats32to16x4((((uint128_t)v80 << 64) | v80) ^ v3);
        v82 = v_truncsats16to8x8(((uint128_t)v81 << 64) | v81);
        if (((uint8_t)v82 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x84c7) = 0;
        }
        if (((uint8_t)(v82 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x8c97) = 0;
        }
        v83 = concat256_128(v17, v16);
        v84 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v85 = extract32_256(v_shuffle16x16(v84, v84, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v86 = v_truncsats32to16x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x9467) = 0;
        }
        v87 = v_truncsats32to16x4(extract128_256(v84, 128));
        v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0x9c37) = 0;
        }
        v89 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v90 = v_truncsats32to16x4(v89);
        v91 = zext256_128((((uint128_t)v90 << 64) | v90) ^ v3);
        v92 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
        v93 = extract16_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xa407) = 0;
        }
        v94 = zext256_128(v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v95 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
        v96 = extract32_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xabd7) = 0;
        }
        v97 = concat256_128(v19, v18);
        v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v99 = concat256_128(v_truncsats32to16x8(v98), v38);
        v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xb3a7) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xbb77) = 0;
        }
        v102 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
        v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v3);
        v104 = ((uint128_t)v103 << 64) | v103;
        v105 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v104)), v52);
        if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xc347) = 0;
        }
        v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v104), zext256_128(v104), 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xcb17) = 0;
        }
        v107 = concat256_128(v21, v20);
        v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v109 = extract32_256(v_shuffle16x16(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v110 = v_truncsats32to16x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0) ^ v3);
        v111 = zext256_128(((uint128_t)v110 << 64) | v110);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xd2e7) = 0;
        }
        v113 = v_truncsats32to16x4(extract128_256(v108, 128));
        v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v3);
        v115 = zext256_128(((uint128_t)v114 << 64) | v114);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v52);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xdab7) = 0;
        }
        v117 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
        v118 = v_truncsats32to16x4(v117);
        v119 = zext256_128((((uint128_t)v118 << 64) | v118) ^ v3);
        v120 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v38);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xe287) = 0;
        }
        v122 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v123 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v38);
        v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xea57) = 0;
        }
        v125 = concat256_128(v23, v22);
        v126 = v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v127 = concat256_128(v_truncsats32to16x8(v126), v38);
        v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
        v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xf227) = 0;
        }
        v130 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
        v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)), v52);
        if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v8 + 0xf9f7) = 0;
        }
        v132 = v_add64x4(v29, v256(0x20, 0x20, 0x20, 0x20));
        v133 = v_add64x4(v44, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v73, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v83, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v125, v256(0x20, 0x20, 0x20, 0x20));
        v8 = v8 + 0xfa00;
        v7 = trunc128_256(v132);
        v9 = extract128_256(v132, 128);
        v10 = trunc128_256(v133);
        v11 = extract128_256(v133, 128);
        v12 = trunc128_256(v134);
        v13 = extract128_256(v134, 128);
        v14 = trunc128_256(v135);
        v15 = extract128_256(v135, 128);
        v16 = trunc128_256(v136);
        v17 = extract128_256(v136, 128);
        v18 = trunc128_256(v137);
        v19 = extract128_256(v137, 128);
        v20 = trunc128_256(v138);
        v21 = extract128_256(v138, 128);
        v22 = trunc128_256(v139);
        v23 = extract128_256(v139, 128);
    } while (v4 != v8);
    v140 = 0;
    do {
        v141 = a1->f0x428_64 + v140 * 2000;
        v142 = (void *)(v141 + 12);
        v143 = *(uint32_u *)v142;
        if (v143 <= 0) goto continue_1419d9b59;
        v144 = *(uint8_t *)(v141 + 27) | ((uint32_t)*(uint8_t *)(v141 + 25) << 8);
        v145 = 0;
        v146 = v143;
        for (;;) {
            v147 = *(ptr_u *)(v141 + 16);
            v148 = v145;
            v149 = ((char *)(v147)) + (v148 << 1);
            v150 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v149 * 2000;
            if (v144 != (uint16_t)(*(uint8_t *)(v150 + 27) | ((uint32_t)*(uint8_t *)(v150 + 25) << 8))) {
                v151 = v146 - 1;
                if (v151 != v145) {
                    *(uint16_u *)v149 = *(uint16_u *)(((char *)(v147)) + ((uint64_t)v151 << 1));
                    v148 = *(uint32_u *)v142 - 1;
                }
                *(uint32_u *)v142 = v148;
                v145 = v145 - 1;
                v146 = v148;
            } else {
                *(uint8_t *)(v150 + 1991) = 1;
            }
            v152 = v145 + 1;
            if (v152 >= v146) break;
            v145 = v152;
        }
    continue_1419d9b59:
        v140 = v140 + 1;
    } while (v140 != (uint64_t)v1);
    return;
}

void sub_1419d9c50(struct s_1419d9c50_0 *a1, uint64_t a2)
{
    uint128_t xmm7;
    struct s_1419d9c50_32 *v1;
    uint32_t v2, v17, v25, v31, v32, v148;
    bool v3;
    uint64_t v4, v5, v6, v8, v9, v11, v14, v16, v18, v19, v20, v22, v23, v24, v26, v29, v30, v36, v39,
        v42, v46, v50, v51, v56, v57, v58, v64, v66, v67, v71, v76, v77, v82, v83, v84, v91, v93, v94,
        v98, v103, v104, v109, v110, v111, v119, v121, v122, v126, v131, v132, v137, v138, v139, v145,
        v146, v147, v152;
    uint8_t v7, v21;
    uint16_t v10, v12, v15, v153;
    uint128_t v13, v38, v43, v45, v47, v48, v49, v54, v70, v72, v73, v74, v75, v80, v97, v99, v100, v101,
        v102, v107, v125, v127, v128, v129, v130, v135;
    struct s_1419d9c50_36 *v27;
    void *v28, *v34, *v37, *v65, *v92, *v120, *v149, *v150, *v151;
    struct s_1419d9c50_33 *v33;
    int32_t v35, v63, v90, v117;
    v256_t v40, v41, v44, v52, v53, v55, v59, v60, v61, v62, v68, v69, v78, v79, v81, v85, v86, v87, v88,
        v89, v95, v96, v105, v106, v108, v112, v113, v114, v115, v116, v123, v124, v133, v134, v136, v140,
        v141, v142, v143, v144;
    struct s_1419d9c50_35 *v118;
    uint8_t local_158[176];

    v1 = (struct s_1419d9c50_32 *)a1->f0x18_64;
    v2 = v1->f0x1c_32;
    a1->f0x3924_32 = 0;
    if (v2 != 0) {
        if (a1->f0x3920_32 < v2) {
            sub_141b13eb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x3920)), v2);
            a2 = __clobbered_rdx;
        }
    }
    a1->f0x3924_32 = v2;
    v3 = (int32_t)v2 < 1;
    if (v3) {
        *(uint16_u *)&local_158[46] = 5;
        *(uint32_u *)&local_158[60] = 0xffffffff;
    } else {
        memset(((void *)(a1->f0x3928_64)), (a2 & 0xffffffffffffff00) | 255, (uint64_t)v2 << 1);
        *(uint16_u *)&local_158[46] = 5;
        *(uint32_u *)&local_158[60] = 0xffffffff;
        v4 = 8;
        v5 = 0;
        do {
            v6 = v1->f0x20_64 + (v4 << 1);
            v7 = *(uint8_t *)(v6 + 1);
            if (v7 == 3) {
                v8 = *(uint8_t *)v6;
                v9 = (uint64_t)local_158 + (v8 << 1) + 60;
                v10 = *(uint16_u *)v9;
                if (v10 != 0xffff) {
                    v11 = v10;
                } else {
                    v11 = sub_1419d7180(a1, 6, 0xffffff, *(uint8_t *)(local_158 + v8 + 46));
                    *(uint16_u *)v9 = v11;
                }
            } else {
                if (v7 != 0) goto continue_b7;
                v11 = sub_1419d7180(a1, 6, 0xffffff, *(uint8_t *)(local_158 + *(uint8_t *)v6 + 46));
            }
            *(uint16_u *)(a1->f0x3928_64 + (v5 << 1)) = v11;
        continue_b7:
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v2 != v5);
    }
    v12 = v1->f0x48_16;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v_eq32x4(xmm7, xmm7);
        *(ptr_u *)&local_158[48] = a1;
        v14 = 0;
        v15 = v12;
        do {
            v16 = v1->f0x40_64 + v14 * 72 + 24;
            if (*(uint16_u *)v16 == 0) goto continue_b88;
            *(uint64_u *)&local_158[72] = v16;
            v17 = 0;
            do {
                *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
                if (__builtin_expect(!!(!v3), 0)) {
                    v18 = 17;
                    v19 = 0;
                    do {
                        v20 = v1->f0x20_64 + v18;
                        v21 = *(uint8_t *)v20;
                        if (v21 != 2) {
                            if (v21 != 1 || *(uint16_u *)(v20 - 17) != (uint16_t)v17 || *(uint8_t *)(v20 - 15) != (uint8_t)v14) goto continue_b23;
                            v22 = (uint64_t)local_158 + ((uint32_t)*(uint8_t *)(v20 - 1) << 4);
                            v23 = v22 + 128;
                            v24 = v22 + 132;
                            v25 = *(uint32_u *)v24;
                            *(uint64_u *)&local_158[64] = v23;
                            if (__builtin_expect(!!(v25 != *(uint32_u *)v23), 1)) {
                                v26 = v25;
                            } else {
                                v27 = ((struct s_140054850_0 *)(*(ptr_u *)&local_158[64]));
                                sub_140054850(v27, (v25 > 1 ? v25 >> 1 : 1) + v25);
                                v26 = v27->f0x4_32;
                            }
                            v28 = *(ptr_u *)(*(uint64_u *)&local_158[64] + 8);
                            v16 = *(uint64_u *)&local_158[72];
                        } else {
                            if (*(uint16_u *)(v20 - 13) != (uint16_t)v17 || *(uint8_t *)(v20 - 11) != (uint8_t)v14) goto continue_b23;
                            v29 = (uint64_t)local_158 + ((uint32_t)*(uint8_t *)(v20 - 1) << 4);
                            v24 = v29 + 100;
                            v30 = v29 + 96;
                            v31 = *(uint32_u *)v24;
                            if (v31 != *(uint32_u *)v30) {
                                v26 = v31;
                                v28 = *(ptr_u *)(v29 + 104);
                            } else {
                                *(uint64_u *)&local_158[168] = v24;
                                *(uint64_u *)&local_158[64] = v30;
                                v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                v28 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                                v33 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_158[64]));
                                v34 = (void *)v33->f0x8_64;
                                if (v31 != 0) {
                                    if (v31 == 1) {
                                        *(uint32_u *)v28 = *(uint32_u *)v34;
                                        goto L_b87;
                                    }
                                    *(ptr_u *)&local_158[88] = v34;
                                    *(ptr_u *)&local_158[80] = v28;
                                    memcpy(v28, ((void *)(*(uint64_u *)&local_158[88])), (uint64_t)v31 << 2);
                                    v34 = *(ptr_u *)&local_158[88];
                                    v28 = *(ptr_u *)&local_158[80];
                                    v33 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_158[64]));
                                }
                                if (__builtin_expect(!!(v34 != NULL), 0)) {
                                L_b87:
                                    *(ptr_u *)&local_158[80] = v28;
                                    sub_144d9c130(((uint64_t)(v34)));
                                    v28 = *(ptr_u *)&local_158[80];
                                    v33 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_158[64]));
                                }
                                v33->f0x8_64 = (uint64_t)v28;
                                v33->f0x0_32 = v32;
                                v26 = v31;
                                v24 = *(uint64_u *)&local_158[168];
                                v16 = *(uint64_u *)&local_158[72];
                            }
                        }
                        *(uint32_u *)v24 = v26 + 1;
                        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v26 << 2)) = v19;
                    continue_b23:
                        v19 = v19 + 1;
                        v18 = v18 + 32;
                    } while (v2 != v19);
                    v35 = *(uint32_u *)&local_158[132];
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        v36 = sub_1419d7180(((struct s_1419d5110_0 *)(*(uint64_u *)&local_158[48])), 6, 0xffffff, 5);
                        if (v35 >= 1) {
                            v37 = *(ptr_u *)&local_158[136];
                            v38 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                            v39 = (uint64_t)((uint32_t)(v35 + 7) >> 3) << 5;
                            v40 = zext256_64((uint64_t)(uint32_t)v35 - 1);
                            v41 = v_shuffle64x4(v40, v40, 0, 0, 0, 0);
                            v42 = *(uint64_u *)(*(uint64_u *)&local_158[48] + 0x3928);
                            v43 = trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v44 = xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v45 = u128(0x1, 0x0);
                            v46 = 0;
                            v47 = u128(0x3, 0x2);
                            v48 = u128(0x5, 0x4);
                            v49 = u128(0x7, 0x6);
                            do {
                                v50 = v_truncsats32to16x4(v_sgt64x2(v45 ^ u128(0x8000000000000000, 0x8000000000000000), v43));
                                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v38);
                                if (((uint8_t)v51 & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46) << 1)) = v36;
                                }
                                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 4) << 1)) = v36;
                                }
                                v52 = concat256_128(v47, v45);
                                v53 = concat256_128(v49, v48);
                                v54 = v_truncsats32to16x8(v53);
                                v55 = concat256_128(v54, v_truncsats32to16x8(v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                                v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v38);
                                if (((uint8_t)v56 & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 8) << 1)) = v36;
                                }
                                if (((uint8_t)(v56 >> 16) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 12) << 1)) = v36;
                                }
                                v57 = v_truncsats32to16x4(v_sgt64x2(v48 ^ u128(0x8000000000000000, 0x8000000000000000), v43));
                                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v38);
                                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 16) << 1)) = v36;
                                }
                                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 20) << 1)) = v36;
                                }
                                v59 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44);
                                v60 = concat256_128(v_truncsats32to16x8(v59), v54);
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v38) >> 32) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 24) << 1)) = v36;
                                }
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v38) >> 48) & 1) != 0) {
                                    *(uint16_u *)(v42 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + v46 + 28) << 1)) = v36;
                                }
                                v16 = *(uint64_u *)&local_158[72];
                                v61 = v_add64x4(v52, v256(0x8, 0x8, 0x8, 0x8));
                                v62 = v_add64x4(v53, v256(0x8, 0x8, 0x8, 0x8));
                                v46 = v46 + 32;
                                v45 = trunc128_256(v61);
                                v47 = extract128_256(v61, 128);
                                v48 = trunc128_256(v62);
                                v49 = extract128_256(v62, 128);
                            } while (v39 != v46);
                        }
                    }
                }
                v63 = *(uint32_u *)&local_158[100];
                if (__builtin_expect(!!(v63 != 0), 0)) {
                    v64 = sub_1419d7180(((struct s_1419d5110_0 *)(*(uint64_u *)&local_158[48])), 6, 0xffffff, 5);
                    if (v63 >= 1) {
                        v65 = *(ptr_u *)&local_158[104];
                        v66 = (uint64_t)((uint32_t)(v63 + 7) >> 3) << 5;
                        v67 = *(uint64_u *)(*(uint64_u *)&local_158[48] + 0x3928);
                        v68 = zext256_64((uint64_t)(uint32_t)v63 - 1);
                        v69 = v_shuffle64x4(v68, v68, 0, 0, 0, 0);
                        v70 = u128(0x1, 0x0);
                        v71 = 0;
                        v72 = u128(0x3, 0x2);
                        v73 = u128(0x5, 0x4);
                        v74 = u128(0x7, 0x6);
                        do {
                            v75 = trunc128_256(v69) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v76 = v_truncsats32to16x4(v_sgt64x2(v70 ^ u128(0x8000000000000000, 0x8000000000000000), v75));
                            v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v13);
                            if (((uint8_t)v77 & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71) << 1)) = v64;
                            }
                            if (((uint8_t)(v77 >> 16) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 4) << 1)) = v64;
                            }
                            v78 = xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v79 = concat256_128(v72, v70);
                            v80 = v_truncsats32to16x8(v69);
                            v81 = concat256_128(v80, v_truncsats32to16x8(v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)));
                            v82 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128) ^ v13);
                            if (((uint8_t)v82 & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 8) << 1)) = v64;
                            }
                            if (((uint8_t)(v82 >> 16) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 12) << 1)) = v64;
                            }
                            v83 = v_truncsats32to16x4(v_sgt64x2(v73 ^ u128(0x8000000000000000, 0x8000000000000000), v75));
                            v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v13);
                            if (((uint8_t)(v84 >> 32) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 16) << 1)) = v64;
                            }
                            if (((uint8_t)(v84 >> 48) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 20) << 1)) = v64;
                            }
                            v85 = concat256_128(v74, v73);
                            v86 = v_sgt64x4(xor256(v85, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78);
                            v87 = concat256_128(v_truncsats32to16x8(v86), v80);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 24) << 1)) = v64;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                                *(uint16_u *)(v67 + ((uint64_t)*(uint32_u *)(((char *)(v65)) + v71 + 28) << 1)) = v64;
                            }
                            v71 = v71 + 32;
                            v88 = v_add64x4(v79, v256(0x8, 0x8, 0x8, 0x8));
                            v89 = v_add64x4(v85, v256(0x8, 0x8, 0x8, 0x8));
                            v70 = trunc128_256(v88);
                            v72 = extract128_256(v88, 128);
                            v73 = trunc128_256(v89);
                            v74 = extract128_256(v89, 128);
                        } while (v66 != v71);
                    }
                }
                v90 = *(uint32_u *)&local_158[148];
                if (v90 != 0) {
                    v91 = sub_1419d7180(((struct s_1419d5110_0 *)(*(uint64_u *)&local_158[48])), 6, 0xffffff, 0);
                    if (v90 >= 1) {
                        v92 = *(ptr_u *)&local_158[152];
                        v93 = (uint64_t)((uint32_t)(v90 + 7) >> 3) << 5;
                        v94 = *(uint64_u *)(*(uint64_u *)&local_158[48] + 0x3928);
                        v95 = zext256_64((uint64_t)(uint32_t)v90 - 1);
                        v96 = v_shuffle64x4(v95, v95, 0, 0, 0, 0);
                        v97 = u128(0x1, 0x0);
                        v98 = 0;
                        v99 = u128(0x3, 0x2);
                        v100 = u128(0x5, 0x4);
                        v101 = u128(0x7, 0x6);
                        do {
                            v102 = trunc128_256(v96) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v103 = v_truncsats32to16x4(v_sgt64x2(v97 ^ u128(0x8000000000000000, 0x8000000000000000), v102));
                            v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v13);
                            if (((uint8_t)v104 & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98) << 1)) = v91;
                            }
                            if (((uint8_t)(v104 >> 16) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 4) << 1)) = v91;
                            }
                            v105 = xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v106 = concat256_128(v99, v97);
                            v107 = v_truncsats32to16x8(v96);
                            v108 = concat256_128(v107, v_truncsats32to16x8(v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)));
                            v109 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 128) ^ v13);
                            if (((uint8_t)v109 & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 8) << 1)) = v91;
                            }
                            if (((uint8_t)(v109 >> 16) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 12) << 1)) = v91;
                            }
                            v110 = v_truncsats32to16x4(v_sgt64x2(v100 ^ u128(0x8000000000000000, 0x8000000000000000), v102));
                            v111 = v_truncsats32to16x4((((uint128_t)v110 << 64) | v110) ^ v13);
                            if (((uint8_t)(v111 >> 32) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 16) << 1)) = v91;
                            }
                            if (((uint8_t)(v111 >> 48) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 20) << 1)) = v91;
                            }
                            v112 = concat256_128(v101, v100);
                            v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105);
                            v114 = concat256_128(v_truncsats32to16x8(v113), v107);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 24) << 1)) = v91;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                                *(uint16_u *)(v94 + ((uint64_t)*(uint32_u *)(((char *)(v92)) + v98 + 28) << 1)) = v91;
                            }
                            v16 = *(uint64_u *)&local_158[72];
                            v115 = v_add64x4(v106, v256(0x8, 0x8, 0x8, 0x8));
                            v116 = v_add64x4(v112, v256(0x8, 0x8, 0x8, 0x8));
                            v98 = v98 + 32;
                            v97 = trunc128_256(v115);
                            v99 = extract128_256(v115, 128);
                            v100 = trunc128_256(v116);
                            v101 = extract128_256(v116, 128);
                        } while (v93 != v98);
                    }
                }
                v117 = *(uint32_u *)&local_158[116];
                if (__builtin_expect(!!(v117 != 0), 1)) {
                    v118 = ((struct s_1419d5110_0 *)(*(ptr_u *)&local_158[48]));
                    v119 = sub_1419d7180(v118, 6, 0xffffff, 0);
                    v120 = *(ptr_u *)&local_158[120];
                    if (v117 >= 1) {
                        v121 = v118->f0x3928_64;
                        v122 = (uint64_t)((uint32_t)(v117 + 7) >> 3) << 5;
                        v123 = zext256_64((uint64_t)(uint32_t)v117 - 1);
                        v124 = v_shuffle64x4(v123, v123, 0, 0, 0, 0);
                        v125 = u128(0x1, 0x0);
                        v126 = 0;
                        v127 = u128(0x3, 0x2);
                        v128 = u128(0x5, 0x4);
                        v129 = u128(0x7, 0x6);
                        do {
                            v130 = trunc128_256(v124) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v131 = v_truncsats32to16x4(v_sgt64x2(v125 ^ u128(0x8000000000000000, 0x8000000000000000), v130));
                            v132 = v_truncsats32to16x4((((uint128_t)v131 << 64) | v131) ^ v13);
                            if (((uint8_t)v132 & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126) << 1)) = v119;
                            }
                            if (((uint8_t)(v132 >> 16) & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 4) << 1)) = v119;
                            }
                            v133 = xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v134 = concat256_128(v127, v125);
                            v135 = v_truncsats32to16x8(v124);
                            v136 = concat256_128(v135, v_truncsats32to16x8(v_sgt64x4(xor256(v134, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133)));
                            v137 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 128) ^ v13);
                            if (((uint8_t)v137 & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 8) << 1)) = v119;
                            }
                            if (((uint8_t)(v137 >> 16) & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 12) << 1)) = v119;
                            }
                            v138 = v_truncsats32to16x4(v_sgt64x2(v128 ^ u128(0x8000000000000000, 0x8000000000000000), v130));
                            v139 = v_truncsats32to16x4((((uint128_t)v138 << 64) | v138) ^ v13);
                            if (__builtin_expect(!!(((uint8_t)(v139 >> 32) & 1) != 0), 0)) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 16) << 1)) = v119;
                            }
                            if (((uint8_t)(v139 >> 48) & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 20) << 1)) = v119;
                            }
                            v140 = concat256_128(v129, v128);
                            v141 = v_sgt64x4(xor256(v140, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133);
                            v142 = concat256_128(v_truncsats32to16x8(v141), v135);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 24) << 1)) = v119;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v141, v141, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                                *(uint16_u *)(v121 + ((uint64_t)*(uint32_u *)(((char *)(v120)) + v126 + 28) << 1)) = v119;
                            }
                            v126 = v126 + 32;
                            v143 = v_add64x4(v134, v256(0x8, 0x8, 0x8, 0x8));
                            v144 = v_add64x4(v140, v256(0x8, 0x8, 0x8, 0x8));
                            v125 = trunc128_256(v143);
                            v127 = extract128_256(v143, 128);
                            v128 = trunc128_256(v144);
                            v129 = extract128_256(v144, 128);
                        } while (v122 != v126);
                    }
                } else {
                    v120 = *(ptr_u *)&local_158[120];
                }
                if (v120 != NULL) {
                    sub_144d9c130(((uint64_t)(v120)));
                }
                v145 = *(uint64_u *)&local_158[104];
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                v146 = *(uint64_u *)&local_158[152];
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                v147 = *(uint64_u *)&local_158[136];
                if (v147 != 0) {
                    sub_144d9c130(v147);
                }
                v148 = v17 + 1;
                v17 = v148;
            } while (v17 < *(uint16_u *)v16);
            v15 = v1->f0x48_16;
            a1 = ((struct s_1419d5110_0 *)(*(ptr_u *)&local_158[48]));
        continue_b88:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    if (v3) {
        return;
    }
    v149 = (void *)a1->f0x3928_64;
    v150 = (void *)a1->f0x428_64;
    v151 = (void *)(v1->f0x20_64 + 24);
    v152 = 0;
    do {
        if (*(uint8_t *)v151 != 0) goto continue_1419da40e;
        v153 = *(uint16_u *)(((char *)(v149)) + (v152 << 1));
        if (v153 != 0xffff) {
            *(uint8_t *)(((char *)(v150)) + (uint64_t)v153 * 2000 + 1990) = 1;
        }
    continue_1419da40e:
        v152 = v152 + 1;
        v151 = ((char *)(v151)) + 32;
    } while (v2 != v152);
    return;
}

int32_t sub_1419da960(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v5;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = sub_14553b7c0(a1, a2, a3, a4);
    if ((uint16_t)v3 == 0xffff) {
        return v3;
    }
    v4 = (uint64_t)a2 + (uint64_t)(uint16_t)v3 * 2000 + 1994;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffff0000) | ((uint16_t)v1 | *(uint16_u *)v4);
    } else {
        v5 = ~v1;
        v3 = ((uint64_t)v5 & 0xffffffffffff0000) | ((uint16_t)v5 & *(uint16_u *)v4);
    }
    *(uint16_u *)v4 = v3;
    return v3;
}

void sub_1419da9b0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint16_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint64_t v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = sub_14553b7c0(a1, a2, a3, a4);
    if ((uint16_t)v4 != 0xffff) {
        sub_1419d70a0(a2, (uint16_t)v4, v2, v1, v3);
    }
    return;
}
