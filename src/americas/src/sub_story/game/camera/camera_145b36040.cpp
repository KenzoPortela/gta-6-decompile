#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145b36040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/system/system_1407632f0.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/audio/audio_141ad8370.h"
#include "americas/src/sub_story/game/network/network_141d628a0.h"
#include "americas/src/sub_story/game/peds/peds_142821fa0.h"
#include "americas/src/sub_story/game/peds/peds_1428221c0.h"
#include "americas/src/sub_story/game/peds/peds_142822220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

struct class_1465a7500 *class_1465a7500::ctor()
{
    uint64_t v1, v2;
    void *v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7500_vtbl *)((void *)&g_1465a7500));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    sub_145b36210(((struct s_1404d8630_0 *)(((char *)((void *)this)) + 64)));
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 3040)));
    v3 = ((char *)((void *)this)) + 3288;
    this->f0xc30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3252) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3264) = 0;
    this->f0xcd0_32 = 0xffffffff;
    this->f0xcd4_8 = 0;
    sub_145b36390(((struct s_14576c420_0 *)(v3)));
    this->f0xe30_16 = 256;
    this->f0xe32_8 = 0;
    this->f0xe38_8 = 0;
    this->f0xe3b_32 = 0x10000;
    *(uint64_u *)(((char *)((void *)this)) + 3648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3656) = 0xbf800000;
    this->f0xe50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3156) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3188) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3220) = v256(0, 0, 0, 0);
    this->sub_145b361d0();
    sub_145b362b0(((struct s_14576c420_0 *)(v3)));
    return this;
}

void class_1465a7500::sub_145b361d0()
{
    this->f0xe18_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 3612) = 0;
    this->f0xe33_64 = 0;
    this->f0xe54_8 = (this->f0xe54_8 & 0xfc) | 2;
    return;
}

struct s_145b36260_0 *sub_145b36210(struct s_145b36260_0 *a1)
{
    sub_145b36260(a1, 0);
    sub_145b36260(((struct s_1404d8630_0 *)(((char *)((void *)a1)) + 1464)), 1);
    *(uint128_u *)(((char *)((void *)a1)) + 2928) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2940) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2960) = 0;
    sub_145b36420(((struct s_141ad8370_0 *)(((char *)((void *)a1)) + 2944)));
    return a1;
}

struct s_145b36260_0 *sub_145b36260(struct s_145b36260_0 *a1, uint8_t a2)
{
    a1->f0x0_8 = a2;
    a1->f0x4_32 = 1;
    a1->f0x5a8_64 = 0;
    a1->f0x5b0_32 = 0;
    a1->f0x5b4_8 = 1;
    memset(((char *)((void *)a1)) + 8, 0, 1440);
    return a1;
}

uint64_t sub_145b362b0(struct s_145b36300_0 *a1)
{
    sub_145b36300(a1);
    sub_145b36570(((struct s_145b36570_0 *)(a1)), a1, ((struct s_145b36570_2 *)(((char *)((void *)a1)) + 56)), *(uint32_u *)&g_14ab77b5c, 0);
    return sub_145b36570(((struct s_145b36570_0 *)(a1)), ((struct s_14576c420_0 *)(((char *)((void *)a1)) + 112)), ((struct s_145b36570_2 *)(((char *)((void *)a1)) + 168)), *(uint32_u *)&g_14ab77b5c, 1);
}

void sub_145b36300(struct s_145b36300_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    void *v4, *v8;

    a1->f0x118_64 = 0;
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 64);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v5 = a1->f0xac_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)((void *)a1)) + v7 + 176);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    a1->f0x3c_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0xac_32 = 0;
    a1->f0x74_32 = 0;
    return;
}

struct s_145b36390_0 *sub_145b36390(struct s_145b36390_0 *a1)
{
    a1->f0x0_64 = 6;
    a1->f0x38_64 = 6;
    a1->f0x70_64 = 6;
    a1->f0xa8_64 = 6;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xffffffff00000000;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 240)), 0.0f, 0.0f, 0.0f);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 274) = v256(0, 0, 0, 0);
    a1->f0x132_8 = 1;
    a1->f0x133_32 = 0;
    a1->f0x137_16 = 0;
    return a1;
}

void sub_145b36420(struct s_145b36420_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v9;
    v256_t v4, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 31) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        a1->f0x10_64 = v2;
        a1->f0x18_64 = sub_144f97130(192);
        a1->f0x0_32 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 32 ? v1 : 32;
    v6 = (v5 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64(v5 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v2,   v10,   trunc128_256(v16),   v11,   extract128_256(v16, 128));
        v9 = v9 + 8;
        v17 = v_add32x8(concat256_128(v11, v10), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v10 = trunc128_256(v17);
        v11 = extract128_256(v17, 128);
    } while (v6 != v9);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}

uint64_t sub_145b36570(struct s_145b36570_0 *a1, struct s_145b36570_1 *a2, struct s_145b36570_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_145b36570_42 *v1;
    uint64_t v2, v5, v7, v8, v9, v11, v12, v14, v21, v27, v30, v32, v37, v42;
    uint8_t v3;
    uint32_t v4, v10, v13, v20, v22, v26, v29, v31, v36, v41;
    void *v6;
    struct class_1462f9be0 *v15;
    struct class_1462f9a60 *v16;
    struct class_1462f9c20 *v17;
    struct class_1462f9aa0 *v18;
    struct class_1462f9ba0 *v19;
    struct class_1462f9b20 *v23;
    struct class_1462f9aa0 *v24;
    struct class_1462f9a60 *v25;
    struct class_1462f9b60 *v28;
    struct class_1462f9a60 *v33;
    struct class_1462f9aa0 *v34;
    struct class_1462f9ae0 *v35;
    struct class_1462f9a60 *v38;
    struct class_1462f9aa0 *v39;
    struct class_1462f9ae0 *v40;
    uint8_t local_78[32];
    uint8_t local_58[40];

    if (*(int32_u *)&g_1478b23d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23d0);
        if (*(uint32_u *)&g_1478b23d0 == -1) {
            *(uint64_u *)&g_1478b23c8 = sub_141d628a0(0x462490d4);
            sub_1455db934(&g_1478b23d0);
        }
    }
    if (*(int32_u *)&g_1478b23e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23e0);
        if (*(uint32_u *)&g_1478b23e0 == -1) {
            *(uint64_u *)&g_1478b23d8 = sub_141d628a0(0x5861b9c7);
            sub_1455db934(&g_1478b23e0);
        }
    }
    if (*(int32_u *)&g_1478b23f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23f0);
        if (*(uint32_u *)&g_1478b23f0 == -1) {
            *(uint64_u *)&g_1478b23e8 = sub_141d628a0(0xb0bbcc0);
            sub_1455db934(&g_1478b23f0);
        }
    }
    if (*(int32_u *)&g_1478b2400 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2400);
        if (*(uint32_u *)&g_1478b2400 == -1) {
            *(uint64_u *)&g_1478b23f8 = sub_141d628a0(0xf54baf6f);
            sub_1455db934(&g_1478b2400);
        }
    }
    if (*(int32_u *)&g_1478b2410 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2410);
        if (*(uint32_u *)&g_1478b2410 == -1) {
            *(uint64_u *)&g_1478b2408 = sub_141d628a0(0xbcef90a3);
            sub_1455db934(&g_1478b2410);
        }
    }
    if (*(int32_u *)&g_1478b2420 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2420);
        if (*(uint32_u *)&g_1478b2420 == -1) {
            *(uint64_u *)&g_1478b2418 = sub_141d628a0(0xe5b9d402);
            sub_1455db934(&g_1478b2420);
        }
    }
    if (*(int32_u *)&g_1478b2430 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2430);
        if (*(uint32_u *)&g_1478b2430 == -1) {
            *(uint64_u *)&g_1478b2428 = sub_141d628a0(0x8ffce93c);
            sub_1455db934(&g_1478b2430);
        }
    }
    if (*(int32_u *)&g_1478b2440 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2440);
        if (*(uint32_u *)&g_1478b2440 == -1) {
            *(uint64_u *)&g_1478b2438 = sub_141d628a0(0xc38352ce);
            sub_1455db934(&g_1478b2440);
        }
    }
    if (*(int32_u *)&g_1478b2450 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2450);
        if (*(uint32_u *)&g_1478b2450 == -1) {
            *(uint64_u *)&g_1478b2448 = sub_141d628a0(0x4751b4e0);
            sub_1455db934(&g_1478b2450);
        }
    }
    v1 = (struct s_145b36570_42 *)a1->f0x110_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0;
        } else {
            if ((*(uint8_t *)(v2 + 79) & 2) != 0) goto L_145b36c16;
            v3 = (*(uint8_t *)(v2 + 219) & 2) >> 1;
        }
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = *(uint32_u *)&g_1499aaa38;
        if (v4 != 3) {
            if (v4 == 2) {
                v5 = *(uint64_u *)&g_1478b23e8;
                *(uint64_u *)local_58 = *(uint64_u *)&g_1478b2438;
            } else {
                if (((v4 == 1) | a5) == 1) {
                    v6 = *(ptr_u *)&g_1478b2408;
                    v7 = *(uint64_u *)&g_1478b23d8;
                    v8 = *(uint64_u *)&g_1478b2448;
                    *(ptr_u *)local_58 = v6;
                    *(uint64_u *)&local_58[8] = v7;
                    v9 = *(uint64_u *)&g_1478b23f8;
                    *(uint64_u *)&local_58[16] = v8;
                    *(uint64_u *)&local_58[24] = v9;
                    if (a2->f0x0_32 < 4) {
                        a2->f0x8_64 = *(uint64_u *)local_58;
                        a2->f0x10_64 = *(uint64_u *)&local_58[8];
                        a2->f0x18_64 = *(uint64_u *)&local_58[16];
                        v6 = *(ptr_u *)&local_58[24];
                        a2->f0x20_64 = (uint64_t)v6;
                    } else {
                        v10 = a2->f0x4_32;
                        if (v10 > 3) {
                            *(v256_u *)&a2->f0x8_64 = *(v256_u *)local_58;
                        } else {
                            v11 = (uint64_t)v10 << 3;
                            memcpy(((char *)((void *)a2)) + 8, local_58, v11);
                            v6 = (void *)memcpy(((char *)((void *)a2)) + 8 + v11, local_78 + v11 + 32, 32 - v11);
                        }
                    }
                    a2->f0x4_32 = 4;
                    goto L_b25;
                }
                if (v4 != 0) {
                    v6 = (void *)(uint64_t)v4;
                    goto L_b25;
                }
                *(uint64_u *)local_58 = *(uint64_u *)&g_1478b23c8;
                v5 = *(uint64_u *)&g_1478b2428;
            }
            v12 = *(uint64_u *)&g_1478b23f8;
            *(uint64_u *)&local_58[8] = v5;
            *(uint64_u *)&local_58[16] = v12;
            if (a2->f0x0_32 < 3) {
                a2->f0x18_64 = *(uint64_u *)&local_58[16];
                a2->f0x8_64 = *(uint64_u *)local_58;
                v6 = *(ptr_u *)&local_58[8];
                a2->f0x10_64 = (uint64_t)v6;
                a2->f0x4_32 = 3;
            } else {
                v13 = a2->f0x4_32;
                if (v13 > 2) {
                    v6 = *(ptr_u *)&local_58[16];
                    a2->f0x18_64 = (uint64_t)v6;
                    *(uint128_u *)&a2->f0x8_64 = *(uint128_u *)local_58;
                    a2->f0x4_32 = 3;
                } else {
                    v14 = (uint64_t)v13 << 3;
                    memcpy(((char *)((void *)a2)) + 8, local_58, v14);
                    v6 = (void *)memcpy(((char *)((void *)a2)) + 8 + v14, local_78 + v14 + 32, 24 - v14);
                    a2->f0x4_32 = 3;
                }
            }
        L_b25:
            if (a4 != 1) {
                if ((a4 & 0xfffffffd) != 0) {
                    return (uint64_t)v6;
                }
                v15 = (struct class_1462f9be0 *)sub_144f97130(48);
                if (v15 != NULL) {
                    v15->f0x8_8 = 4;
                    v15->vt = ((struct class_1462f9be0_vtbl *)((void *)&g_1462f9be0));
                    *(uint64_u *)(((char *)((void *)v15)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v15)) + 24) = 0xffffffff00000000;
                    v15->f0x20_64 = 0xffffffff00000000;
                    v15->f0x28_32 = 0xc000000;
                }
                *(ptr_u *)local_58 = v15;
                v16 = (struct class_1462f9a60 *)sub_144f97130(64);
                if (v16 != NULL) {
                    v16->f0x8_8 = 5;
                    *(uint64_u *)(((char *)((void *)v16)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v16)) + 24) = 0xffffffff00000000;
                    v16->f0x20_64 = 0xffffffff00000000;
                    v16->f0x28_32 = 0x28040000;
                    v16->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
                    *(uint64_u *)(((char *)((void *)v16)) + 48) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v16)) + 56) = 0xffffffff00000000;
                }
                *(ptr_u *)&local_58[8] = v16;
                v17 = (struct class_1462f9c20 *)sub_144f97130(48);
                if (v17 != NULL) {
                    v17->f0x8_8 = 5;
                    *(uint64_u *)(((char *)((void *)v17)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v17)) + 24) = 0xffffffff00000000;
                    v17->f0x20_64 = 0xffffffff00000000;
                    v17->f0x28_32 = 0;
                    v17->vt = ((struct class_1462f9c20_vtbl *)((void *)&g_1462f9c20));
                }
                *(ptr_u *)&local_58[16] = v17;
                v18 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v18 != NULL) {
                    v18->f0x8_8 = 5;
                    v18->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
                    v18->f0x10_32 = 0;
                }
                *(ptr_u *)&local_58[24] = v18;
                v19 = (struct class_1462f9ba0 *)sub_144f97130(56);
                if (v19 != NULL) {
                    v19->f0x8_8 = 1;
                    *(uint64_u *)(((char *)((void *)v19)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v19)) + 24) = 0xffffffff00000000;
                    v19->f0x20_64 = 0xffffffff00000000;
                    v19->f0x28_32 = 0x9000000;
                    v19->vt = ((struct class_1462f9ba0_vtbl *)((void *)&g_1462f9ba0));
                    v19->f0x30_64 = 0xffffffff00000000;
                }
                *(ptr_u *)&local_58[32] = v19;
                if (a3->f0x0_32 < 5) {
                    v6 = *(ptr_u *)&local_58[32];
                    a3->f0x28_64 = (uint64_t)v6;
                    *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
                } else {
                    v20 = a3->f0x4_32;
                    if (v20 > 4) {
                        v6 = *(ptr_u *)&local_58[32];
                        a3->f0x28_64 = (uint64_t)v6;
                        *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
                    } else {
                        v21 = (uint64_t)v20 << 3;
                        memcpy(((char *)((void *)a3)) + 8, local_58, v21);
                        v6 = (void *)memcpy(((char *)((void *)a3)) + 8 + v21, local_78 + v21 + 32, 40 - v21);
                    }
                }
                a3->f0x4_32 = 5;
                return (uint64_t)v6;
            }
            v22 = *(uint32_u *)&g_1499aaa34;
            if (!(v22 == 0)) {
                if (v22 != 1) goto L_b105;
                v25 = (struct class_1462f9a60 *)sub_144f97130(64);
                if (v25 != NULL) {
                    v25->f0x8_8 = 4;
                    *(uint64_u *)(((char *)((void *)v25)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v25)) + 24) = 0xffffffff00000000;
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_32 = 0x4000000;
                    v25->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
                    *(uint64_u *)(((char *)((void *)v25)) + 48) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v25)) + 56) = 0xffffffff00000000;
                }
                *(ptr_u *)local_58 = v25;
                v24 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v24 == NULL) goto L_b102;
                v24->f0x8_8 = 5;
            } else {
                v23 = (struct class_1462f9b20 *)sub_144f97130(48);
                if (v23 != NULL) {
                    v23->f0x8_8 = 4;
                    *(uint64_u *)(((char *)((void *)v23)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v23)) + 24) = 0xffffffff00000000;
                    v23->f0x20_64 = 0xffffffff00000000;
                    v23->f0x28_32 = 0;
                    v23->vt = ((struct class_1462f9b20_vtbl *)((void *)&g_1462f9b20));
                }
                *(ptr_u *)local_58 = v23;
                v24 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v24 == NULL) goto L_b102;
                v24->f0x8_8 = 4;
            }
            v24->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
            v24->f0x10_32 = 0;
        L_b102:
            *(ptr_u *)&local_58[8] = v24;
            if (__builtin_expect(!!(a3->f0x0_32 > 1), 0)) {
                v26 = a3->f0x4_32;
                if (v26 > 1) {
                    a3->f0x4_32 = 2;
                    *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
                } else {
                    v27 = (uint64_t)v26 << 3;
                    memcpy(((char *)((void *)a3)) + 8, local_58, v27);
                    memcpy(((char *)((void *)a3)) + 8 + v27, local_78 + v27 + 32, 16 - v27);
                    a3->f0x4_32 = 2;
                }
            } else {
                a3->f0x10_64 = *(uint64_u *)&local_58[8];
                a3->f0x8_64 = *(uint64_u *)local_58;
                a3->f0x4_32 = 2;
            }
        L_b105:
            v28 = (struct class_1462f9b60 *)sub_144f97130(72);
            if (v28 != NULL) {
                v28->f0x8_8 = 5;
                v28->vt = ((struct class_1462f9b60_vtbl *)((void *)&g_1462f9b60));
                sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)v28)) + 16)), 0.0f, 0.0f, 0.0f);
                *(uint64_u *)(((char *)((void *)v28)) + 40) = 0;
                *(uint64_u *)(((char *)((void *)v28)) + 48) = 0x4cbebc20;
                v28->f0x38_64 = 0;
                v28->f0x40_32 = 2;
                v28->f0x44_8 = 0;
            }
            v29 = a3->f0x4_32;
            a3->f0x4_32 = v29 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v29 << 3) + 8) = v28;
            return v29;
        }
    }
L_145b36c16:
    v6 = *(ptr_u *)&g_1478b2418;
    v30 = *(uint64_u *)&g_1478b23f8;
    *(ptr_u *)local_58 = v6;
    *(uint64_u *)&local_58[8] = v30;
    if (!(a2->f0x0_32 > 1)) {
        a2->f0x8_64 = *(uint64_u *)local_58;
        v6 = *(ptr_u *)&local_58[8];
        a2->f0x10_64 = (uint64_t)v6;
    } else {
        v31 = a2->f0x4_32;
        if (v31 > 1) {
            *(uint128_u *)&a2->f0x8_64 = *(uint128_u *)local_58;
        } else {
            v32 = (uint64_t)v31 << 3;
            memcpy(((char *)((void *)a2)) + 8, local_58, v32);
            v6 = (void *)memcpy(((char *)((void *)a2)) + 8 + v32, local_78 + v32 + 32, 16 - v32);
        }
    }
    a2->f0x4_32 = 2;
    if (__builtin_expect(!!(a4 == 1), 0)) {
        v33 = (struct class_1462f9a60 *)sub_144f97130(64);
        if (v33 != NULL) {
            v33->f0x8_8 = 5;
            *(uint64_u *)(((char *)((void *)v33)) + 16) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v33)) + 24) = 0xffffffff00000000;
            v33->f0x20_64 = 0xffffffff00000000;
            v33->f0x28_32 = 0xa000000;
            v33->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
            *(uint64_u *)(((char *)((void *)v33)) + 48) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v33)) + 56) = 0xffffffff00000000;
        }
        *(ptr_u *)local_58 = v33;
        v34 = (struct class_1462f9aa0 *)sub_144f97130(24);
        if (v34 != NULL) {
            v34->f0x8_8 = 5;
            v34->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
            v34->f0x10_32 = 0;
        }
        *(ptr_u *)&local_58[8] = v34;
        v35 = (struct class_1462f9ae0 *)sub_144f97130(56);
        if (__builtin_expect(!!(v35 != NULL), 0)) {
            v35->f0x8_8 = 4;
            *(uint64_u *)(((char *)((void *)v35)) + 16) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v35)) + 24) = 0xffffffff00000000;
            v35->f0x20_64 = 0xffffffff00000000;
            v35->f0x28_32 = 0xa000000;
            v35->vt = ((struct class_1462f9ae0_vtbl *)((void *)&g_1462f9ae0));
            v35->f0x30_64 = 0xffffffff00000000;
        }
        *(ptr_u *)&local_58[16] = v35;
        if (!(a3->f0x0_32 > 2)) {
            v6 = *(ptr_u *)&local_58[16];
            a3->f0x18_64 = (uint64_t)v6;
            *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
        } else {
            v36 = a3->f0x4_32;
            if (__builtin_expect(!!(v36 > 2), 0)) {
                v6 = *(ptr_u *)&local_58[16];
                a3->f0x18_64 = (uint64_t)v6;
                *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
            } else {
                v37 = (uint64_t)v36 << 3;
                memcpy(((char *)((void *)a3)) + 8, local_58, v37);
                v6 = (void *)memcpy(((char *)((void *)a3)) + 8 + v37, local_78 + v37 + 32, 24 - v37);
            }
        }
        a3->f0x4_32 = 3;
        return (uint64_t)v6;
    }
    if (__builtin_expect(!!((a4 & 0xfffffffd) != 0), 0)) {
        return (uint64_t)v6;
    }
    v38 = (struct class_1462f9a60 *)sub_144f97130(64);
    if (v38 != NULL) {
        v38->f0x8_8 = 5;
        *(uint64_u *)(((char *)((void *)v38)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v38)) + 24) = 0xffffffff00000000;
        v38->f0x20_64 = 0xffffffff00000000;
        v38->f0x28_32 = 0xa000000;
        v38->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
        *(uint64_u *)(((char *)((void *)v38)) + 48) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v38)) + 56) = 0xffffffff00000000;
    }
    *(ptr_u *)local_58 = v38;
    v39 = (struct class_1462f9aa0 *)sub_144f97130(24);
    if (v39 != NULL) {
        v39->f0x8_8 = 5;
        v39->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
        v39->f0x10_32 = 0;
    }
    *(ptr_u *)&local_58[8] = v39;
    v40 = (struct class_1462f9ae0 *)sub_144f97130(56);
    if (v40 != NULL) {
        v40->f0x8_8 = 4;
        *(uint64_u *)(((char *)((void *)v40)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v40)) + 24) = 0xffffffff00000000;
        v40->f0x20_64 = 0xffffffff00000000;
        v40->f0x28_32 = 0xa000000;
        v40->vt = ((struct class_1462f9ae0_vtbl *)((void *)&g_1462f9ae0));
        v40->f0x30_64 = 0xffffffff00000000;
    }
    *(ptr_u *)&local_58[16] = v40;
    v6 = (void *)sub_144f97130(56);
    if (v6 != NULL) {
        *(uint8_t *)(((char *)(v6)) + 8) = 1;
        *(uint64_u *)(((char *)(v6)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v6)) + 24) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v6)) + 32) = 0xffffffff00000000;
        *(uint32_u *)(((char *)(v6)) + 40) = 0x9000000;
        *(ptr_u *)v6 = (void *)&g_1462f9ba0;
        *(uint64_u *)(((char *)(v6)) + 48) = 0xffffffff00000000;
    }
    *(ptr_u *)&local_58[24] = v6;
    if (!(a3->f0x0_32 > 3)) {
        *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
        a3->f0x18_64 = *(uint64_u *)&local_58[16];
        v6 = *(ptr_u *)&local_58[24];
        a3->f0x20_64 = (uint64_t)v6;
    } else {
        v41 = a3->f0x4_32;
        if (v41 > 3) {
            *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
        } else {
            v42 = (uint64_t)v41 << 3;
            memcpy(((char *)((void *)a3)) + 8, local_58, v42);
            v6 = (void *)memcpy(((char *)((void *)a3)) + 8 + v42, local_78 + v42 + 32, 32 - v42);
        }
    }
    a3->f0x4_32 = 4;
    return (uint64_t)v6;
}
