#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14172eb40(void *a1, uint64_t a2, uint32_t a3, struct class_146545a00 *a4)
{
    struct s_14172eb40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14172eb40_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 41) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 656) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab340));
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
                a4 = ((struct class_146545a00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545a00 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab340));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 41) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14172ec70(struct s_14172ec70_0 *a1, uint64_t a2, struct s_14172ec70_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545a00 *)((struct class_146545a00 *)a3))->vf1();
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

uint64_t class_146545a00::vf1()
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14172ef40)(this,   &v1);
    if (__builtin_expect(!!(this->f0x2b8_8 != 255), 0)) {
        this->f0x2b8_8 = 255;
    }
    return v1;
}

void sub_14172ecf0(struct s_14172ecf0_0 *a1, uint64_t a2)
{
    struct s_14172ecf0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14172ecf0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 218) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1736)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab340));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545a00 *class_146545a00::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545a00_vtbl *)((void *)&g_146545a00));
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
    ((struct class_1465651d0 *)((struct class_1465651d0 *)((uint64_t)this + 24)))->deleting_dtor(this);
    ((struct class_1465651d0 *)((struct class_1465651d0 *)((uint64_t)this + 280)))->deleting_dtor(this);
    this->f0x218_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    this->f0x240_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0;
    this->f0x279_64 = 0;
    this->f0x258_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)this)) + 604) = v256(0, 0, 0, 0);
    this->f0x2a0_8 = 0;
    this->f0x298_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_8 = 255;
    this->f0x2c0_8 = 255;
    this->f0x2c2_16 = 0xffff;
    this->f0x2c4_8 = 0;
    this->f0x2c8_32 = 0x1ffff;
    sub_14172ef40(((struct s_1406ca770_0 *)(this)));
    return this;
}

struct class_1465651d0 *class_1465651d0::deleting_dtor(struct class_146545a00 *a2)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1465651d0_vtbl *)((void *)&g_1465651d0));
    sub_14172ef20(((struct s_14172ef20_0 *)(((char *)((void *)this)) + 32)));
    this->f0x30_64 = 16;
    this->f0x78_32 = 0;
    this->f0x80_64 = (uint64_t)a2;
    this->f0x98_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 16;
    this->f0xf8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xee_64 = 0;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return this;
}

struct s_14172ef20_0 *sub_14172ef20(struct s_14172ef20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xa_8 = 1;
    a1->f0xc_16 = 0;
    return a1;
}
