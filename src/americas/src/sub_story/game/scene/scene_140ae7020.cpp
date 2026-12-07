#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_143822030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ae7020(void *a1, uint64_t a2, uint32_t a3, struct class_146543f60 *a4)
{
    struct s_140ae7020_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140ae7020_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 12) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 192) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2a8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146543f60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146543f60 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 12) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140ae7150(struct s_140ae7150_0 *a1, uint64_t a2, struct s_140ae7150_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146543f60 *)((struct class_146543f60 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_146543f60::vf1()
{
    sub_140ae71b0(this); return;
}

void sub_140ae71b0(struct s_140ae71b0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250);
    if (__builtin_expect(!!((uint8_t)(((v1 & 0xffffffffffffff00) | v2) - 5) < 2), 1)) {
        v3 = (uint64_t)&g_1492e0fd8;
    } else if (v2 == 1) {
        v3 = (uint64_t)&g_1492e0fe8;
    } else {
        v3 = (uint64_t)&g_1492e0ff8;
    }
    a1->f0x10_64 = v3;
    sub_140ae71f0(((struct s_140ae71f0_0 *)(a1))); return;
}

void sub_140ae71f0(struct s_140ae71f0_0 *a1)
{
    struct s_143822030_0 *v1;

    v1 = (struct s_143822030_0 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143822030(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
        a1->f0xe0_64 = 0;
    }
    a1->f0x14e_8 = 0;
    return;
}

void sub_140ae7240(struct s_140ae7240_0 *a1, uint64_t a2)
{
    struct s_140ae7240_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ae7240_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 189) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1504)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2a8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146543f60 *class_146543f60::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146543f60_vtbl *)((void *)&g_146543f60));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    sub_140ae7380(((struct s_140ae7380_0 *)(((char *)((void *)this)) + 120)));
    this->f0xf0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xfc_32 = 0;
    }
    this->f0x100_64 = 0;
    this->f0x108_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 268) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 317) = 0;
    this->f0x14d_16 = 1;
    this->f0x150_16 = 255;
    return this;
}

struct s_140ae7380_0 *sub_140ae7380(struct s_140ae7380_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_u *)(((char *)((void *)a1)) + 13) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x38_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x3c_32 = 0;
    }
    a1->f0x60_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 77) = 0;
    return a1;
}
