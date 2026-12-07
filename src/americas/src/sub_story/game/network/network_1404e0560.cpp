#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/audio/audio_143818770.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/network_1452d5800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1404e0560(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8e60 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1404e0560_32 *v5;
    bool v10;
    void *v13;
    struct s_1404e0560_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf427 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7b0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a8e60 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a8e60 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf427 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7b0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1404e06d0(struct s_1404e06d0_0 *a1, uint64_t a2, struct s_1404e06d0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465a8e60 *)((struct class_1465a8e60 *)a3))->vf1(a2, a3);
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

void sub_1404e0720(struct s_1404e0720_0 *a1, uint64_t a2)
{
    struct s_1404e0720_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1404e0720_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 64) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 504)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7b0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_1465a8e60::vf1(uint64_t a2, void *a3)
{
    void *v1, *v3;
    struct s_1404e0770_32 *v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    this->f0x110_64 = (uint64_t)v1;
    v2 = (struct s_1404e0770_32 *)sub_144db62b0(((struct s_1400016d0_33 *)(v1)));
    if (v2 != NULL) {
        sub_14078cb10(((char *)((void *)this)) + 64, v2->f0x83e_8);
        sub_14078ced0(((struct class_1465a9410 *)(((char *)((void *)this)) + 280)), v1, v2);
        a3 = (void *)__clobbered_r8;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        sub_140fc5030(this, 1, 0, 0);
    } else {
        v3 = (void *)sub_1409f07c0(*(uint32_u *)(((char *)(v1)) + 156));
        sub_140fc5030(this, *(uint32_u *)v3, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 1);
        sub_1419b87d0(this, v3);
    }
    this->sub_143818770(); return;
}

struct class_1465a8e60 *class_1465a8e60::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a8e60_vtbl *)((void *)&g_1465a8e60));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    sub_1404e0980(((struct s_1404e0980_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_1465a9410 *)((struct class_1465a9410 *)((uint64_t)this + 280)))->ctor();
    this->f0xf30_64 = 0x1ffff0001ffff;
    this->f0xf38_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3904) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 3912) = 0x10001ffff;
    this->f0xf70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3920) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xf74_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0xf78_32 = 0;
    }
    this->f0xf7c_32 = 11;
    this->f0xf80_16 = 1;
    return this;
}

struct s_1404e0980_0 *sub_1404e0980(struct s_1404e0980_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x2_8 = 255;
    *(v256_u *)(((char *)((void *)a1)) + 4) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 36) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 68) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 100) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 132) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 164) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    a1->f0xc4_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc8_32 = 0;
    }
    a1->f0xd0_64 = 0;
    return a1;
}

struct class_1465a9410 *class_1465a9410::ctor()
{
    ((struct class_14634d4a0 *)((struct class_14634d4a0 *)this))->ctor();
    this->vt = ((struct class_1465a9410_vtbl *)((void *)&g_1465a9410));
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 24)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 88)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 152)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 216)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 280)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 344)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 408)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 472)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 536)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 600)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 664)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 728)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 792)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 856)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 920)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 984)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1048)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1112)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1176)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1240)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1304)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1368)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1432)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1496)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1560)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1624)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1688)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1752)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1816)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1880)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 1944)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2008)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2072)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2136)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2200)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2264)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2328)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2392)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2456)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2520)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2584)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2648)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2712)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2776)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2840)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2904)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 2968)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3032)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3096)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3160)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3224)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3288)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3352)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3416)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3480)))->ctor();
    ((struct class_1465113e0 *)((struct class_1465113e0 *)((uint64_t)this + 3544)))->ctor();
    this->f0x10_64 = 0;
    return this;
}

struct class_14634d4a0 *class_14634d4a0::ctor()
{
    this->vt = ((struct class_14634d4a0_vtbl *)((void *)&g_14634d4a0));
    this->f0x8_64 = 0;
    return this;
}
