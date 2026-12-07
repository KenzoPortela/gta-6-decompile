#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14207fea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/peds/peds_141ac1410.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466e4b60 *class_1466e4b60::ctor_2(struct s_1400016d0_33 *a2, struct s_140001830_35 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    struct class_1466e4b60 *self = this;
    uint8_t v1, v5;
    struct s_14207fea0_35 *v2;
    uint32_t v3, v7;
    void *v4, *v8, *v10;
    struct s_14207fea0_34 *v6;
    uint128_t v9, v11;

    v1 = a8;
    v2 = (struct s_14207fea0_35 *)a5;
    v3 = a7;
    v4 = (void *)a6;
    self->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466e4b60_vtbl *)((void *)&g_1466e4b60));
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_64 = 0x1ffff;
    if (a2 != NULL) {
        v5 = a2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        self->f0x40_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v8 = ((char *)((void *)self)) + 96;
    self->f0x58_64 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 72) = *(uint128_u *)a3;
    if (a4 == NULL) {
        v9 = 0;
    } else {
        v9 = *(uint128_t *)a4;
    }
    *(uint128_t *)v8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 112) = v9;
    v10 = ((char *)((void *)self)) + 128;
    if (v4 == NULL) {
        v11 = 0;
    } else {
        v11 = *(uint128_t *)v4;
    }
    *(uint128_t *)v10 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 144) = v11;
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb0_32 = 0;
    self->f0xb4_32 = v3;
    self->f0xb8_32 = 0;
    self->f0xbc_8 = 0;
    self->f0xc0_8 = v1;
    if (v2 == NULL) {
        ((struct class_14641c978 *)((struct class_14641c978 *)&self->f0xd0_64))->ctor_5();
    } else {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0xd0_64))->ctor();
        self->f0xd0_64 = (uint64_t)&g_14641c978;
        *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
        self->f0x110_32 = v2->f0x40_32;
        self->f0x114_32 = v2->f0x44_32;
        *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
        self->f0x128_64 = 0;
        self->f0x130_32 = 0xffffff;
        *(uint128_u *)&self->f0x128_64 = *(uint128_u *)(((char *)((void *)v2)) + 88);
        *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
        self->f0x148_16 = v2->f0x78_16;
        self->f0x150_64 = v2->f0x80_64;
        *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
        self->f0x168_32 = v2->f0x98_32;
        self->f0x16c_32 = v2->f0x9c_32;
        *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
        self->f0x180_64 = 0;
        self->f0x188_32 = 0xffffff;
        *(uint128_t *)&self->f0x180_64 = *(uint128_t *)(((char *)((void *)v2)) + 176);
        *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
        self->f0x1a0_16 = v2->f0xd0_16;
        self->f0x1b8_32 = v2->f0xe8_32;
        *(uint128_u *)(((char *)((void *)self)) + 424) = *(uint128_u *)(((char *)((void *)v2)) + 216);
        *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
        *(uint128_t *)(((char *)((void *)self)) + 464) = *(uint128_t *)(((char *)((void *)v2)) + 256);
        *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
        *(uint128_t *)(((char *)((void *)self)) + 496) = *(uint128_t *)(((char *)((void *)v2)) + 288);
        *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
        *(uint128_t *)(((char *)((void *)self)) + 528) = *(uint128_t *)(((char *)((void *)v2)) + 320);
        *(uint128_t *)(((char *)((void *)self)) + 544) = *(uint128_t *)(((char *)((void *)v2)) + 336);
        self->f0x230_64 = v2->f0x160_64;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    self->f0x240_64 = (uint64_t)&self->f0x240_64;
    self->f0x248_32 = 0;
    self->f0x258_32 = 0;
    self->f0x25c_8 = 0;
    self->f0x250_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 608) = *(uint128_u *)&g_14ab767a0;
    self->f0x270_64 = *(uint64_u *)&g_14ab767b0;
    self->f0x278_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)self)) + 576)));
    self->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = 0;
    return self;
}
