#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/network/network_1405106b0.h"
#include "americas/src/sub_story/game/network/network_140c943a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140d3c860(void *a1, uint64_t a2, uint32_t a3, struct class_146545c90 *a4)
{
    struct s_140d3c860_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140d3c860_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 46) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 736) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab358));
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
                a4 = ((struct class_146545c90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545c90 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab358));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 46) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140d3c990(struct s_140d3c990_0 *a1, uint64_t a2, struct s_140d3c990_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545c90 *)((struct class_146545c90 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_146545c90::vf1()
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 250) - 9;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 < 3), 0)) {
        return sub_140c943a0(((struct s_1400016d0_33 *)(v1)), 1);
    }
    return v3;
}

void sub_140d3ca00(struct s_140d3ca00_0 *a1, uint64_t a2)
{
    struct s_140d3ca00_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140d3ca00_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 223) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1776)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab358));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545c90 *class_146545c90::ctor()
{
    uint64_t v1, v2;
    void *v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545c90_vtbl *)((void *)&g_146545c90));
    this->f0x74_32 = 0;
    this->f0xb4_32 = 0;
    this->f0xf4_32 = 0;
    this->f0x134_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 82) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 146) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 188) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 210) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 274) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x13c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x140_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 400;
    this->f0x144_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    this->f0x188_32 = 0xffffffff;
    sub_140510990(((struct s_14016a240_0 *)(v3)));
    this->f0x218_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x20d_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_8 = this->f0x250_8 & 0x80;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)v1 == 0), 0)) {
        this->f0x254_32 = 0;
    }
    this->f0x258_8 = 0;
    this->f0x13c_32 = 0;
    sub_140d3cc40(((char *)((void *)this)) + 16);
    sub_140510980(((struct s_14016a240_0 *)(v3)));
    return this;
}

void sub_140d3cc40(void *a1)
{
    *(uint8_t *)a1 = 255;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    return;
}
