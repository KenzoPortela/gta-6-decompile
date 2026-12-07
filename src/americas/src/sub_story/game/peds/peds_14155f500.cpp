#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14155f500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14155f500(void *a1, uint64_t a2, uint32_t a3, struct class_14651f8f0 *a4)
{
    struct s_14155f500_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14155f500_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 29) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 464) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab228));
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
                a4 = ((struct class_14651f8f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f8f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab228));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 29) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_14155f630(struct s_14155f630_0 *a1, uint64_t a2, struct s_14155f630_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_14651f8f0 *)((struct class_14651f8f0 *)a3))->vf1();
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

void class_14651f8f0::vf1()
{
    this->f0x8a6_8 = 1;
    return;
}

void sub_14155f690(struct s_14155f690_0 *a1, uint64_t a2)
{
    struct s_14155f690_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14155f690_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 129) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1024)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab228));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651f8f0 *class_14651f8f0::ctor()
{
    uint64_t v1, v2, v3;
    void *v4;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f8f0_vtbl *)((void *)&g_14651f8f0));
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
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0x1ffff;
    this->f0x5c_64 = 0x1ffff41480000;
    this->f0x64_16 = 0;
    this->f0x66_8 = this->f0x66_8 & 0x10;
    this->f0x67_8 = this->f0x67_8 & 0xc3;
    this->f0x74_32 = 0x1ffff;
    v3 = 168;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint64_u *)(((char *)(v4)) - 8) = 0x1ffff;
        *(uint8_t *)v4 = 0;
        v3 = v3 + 12;
    } while (v3 != 936);
    this->f0x3a0_32 = 0;
    sub_14155f830(((struct s_1403e6660_0 *)(((char *)((void *)this)) + 944)));
    this->f0x800_64 = 0x1ffff0001ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 2056)))->ctor_5();
    this->f0x898_32 = 0xbf800000;
    this->f0x8a3_32 = 0;
    this->f0x89c_64 = 0;
    return this;
}

struct s_14155f830_0 *sub_14155f830(struct s_14155f830_0 *a1)
{
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 160)));
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 364) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x1a0_64 = 0x17bef;
    a1->f0x3c0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x3d0_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 992) = v256(0, 0, 0, 0);
    a1->f0x400_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = 0;
    a1->f0x41d_64 = 0;
    a1->f0x425_8 = 96;
    a1->f0x426_8 = a1->f0x426_8 & 0xf8;
    *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0xffffffff00000000;
    a1->f0x440_32 = 0xffffffff;
    a1->f0x444_64 = 0;
    a1->f0x44c_32 = 0;
    return a1;
}
