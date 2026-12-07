#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e49e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140e49e20(void *a1, uint64_t a2, uint32_t a3, struct class_14651f5b0 *a4)
{
    struct s_140e49e20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140e49e20_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 400) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0f8));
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
                a4 = ((struct class_14651f5b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f5b0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0f8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651f5b0 *class_14651f5b0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f5b0_vtbl *)((void *)&g_14651f5b0));
    sub_140e49fc0(((char *)((void *)this)) + 16, this);
    sub_140e49fe0(((struct s_1405322e0_0 *)(((char *)((void *)this)) + 88)), this);
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 404) = v256(0, 0, 0, 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 440)), 0);
    this->f0x1c8_8 = 0;
    this->f0x1ca_16 = 255;
    return this;
}

void *sub_140e49fc0(void *a1, struct class_14651f5b0 *a2)
{
    *(ptr_u *)a1 = a2;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 40) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140e49fe0_0 *sub_140e49fe0(struct s_140e49fe0_0 *a1, struct class_14651f5b0 *a2)
{
    void *v1;
    struct s_140e49fe0_33 *v2;
    uint64_t v3;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 36) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        a1->f0x44_32 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_8 = a1->f0x54_8 & 0xfc;
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x6c_32 = 0;
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_8 = a1->f0x7c_8 & 0xfc;
    a1->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x94_32 = 0;
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa4_8 = a1->f0xa4_8 & 0xfc;
    a1->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0xbc_32 = 0;
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_8 = a1->f0xcc_8 & 0xfc;
    a1->f0xe0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0xe4_32 = 0;
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf4_8 = a1->f0xf4_8 & 0xfc;
    a1->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        a1->f0x10c_32 = 0;
    }
    a1->f0x110_64 = 0;
    a1->f0x11c_8 = a1->f0x11c_8 & 0xfc;
    a1->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x78_32 = 1;
    a1->f0xa0_32 = 2;
    a1->f0xc8_32 = 3;
    a1->f0xf0_32 = 9;
    a1->f0x118_32 = 10;
    return a1;
}
