#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141840600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/camera/camera_140e9e010.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/task/ai_1410bc8b0.h"
#include "americas/src/sub_story/game/task/ai_141431140.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cacb0.h"

void *sub_141840600(uint32_t a1)
{
    struct s_141840600_32 *v1;
    int32_t v2, v8, v17, v25;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v14, v15, v18, v20, v21, v22, v23, v26;
    bool v7, v16, v24;
    void *v10, *v19, *v27;
    struct class_146354240 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 1)) {
        return NULL;
    }
    v2 = a1 - 1;
    if (v2 > 7) {
        return NULL;
    }
    switch ((uint64_t)v2) {
    case 0: case 1: case 2:
        v3 = v1->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v9 = v1->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
        v10 = (void *)v1->f0x0_64;
        if (v10 != NULL) {
            v11 = ((struct class_146354240 *)(((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146354460 *)((struct class_146354460 *)v11))->ctor_2(a1);
            return (void *)v11;
        }
        break;
    case 3:
        v12 = v1->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v12 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v1->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 != v15) {
                v12 = v16 ? v12 : v15;
            } else {
                break;
            }
        }
        v17 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v18 = v1->f0x28_64 + v13;
        *(uint32_u *)v18 = *(uint32_u *)v18 | v1->f0x30_32;
        v19 = (void *)v1->f0x0_64;
        if (v19 != NULL) {
            v11 = ((struct class_146354240 *)(((char *)(v19)) + v1->f0x8_32 * (uint32_t)v12));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146354240 *)(v11))->ctor_2();
            v11->vt = ((struct class_146354240_vtbl *)((void *)&g_1463547a0));
            return (void *)v11;
        }
        break;
    case 4:
        v11 = (struct class_146354240 *)sub_141840fb0();
        if (v11 == NULL) {
            return NULL;
        }
        ((struct class_146354240 *)(v11))->ctor_2();
        v11->vt = ((struct class_146354240_vtbl *)((void *)&g_146354810));
        *(uint128_u *)(((char *)((void *)v11)) + 984) = 0;
        return (void *)v11;
    case 5:
        v20 = v1->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v20 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v1->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v1->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 != v23) {
                v20 = v24 ? v20 : v23;
            } else {
                break;
            }
        }
        v25 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v26 = v1->f0x28_64 + v21;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v1->f0x30_32;
        v27 = (void *)v1->f0x0_64;
        if (v27 != NULL) {
            v11 = ((struct class_146354240 *)(((char *)(v27)) + v1->f0x8_32 * (uint32_t)v20));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_1463544d0 *)((struct class_1463544d0 *)v11))->ctor();
            return (void *)v11;
        }
        break;
    case 6:
        v11 = (struct class_146354240 *)sub_141840fb0();
        if (v11 == NULL) {
            return NULL;
        }
        ((struct class_1463542b0 *)((struct class_1463542b0 *)v11))->ctor();
        return (void *)v11;
    case 7:
        v11 = (struct class_146354240 *)sub_141840fb0();
        if (v11 == NULL) {
            return NULL;
        }
        ((struct class_146354320 *)((struct class_146354320 *)v11))->ctor();
        return (void *)v11;
    default:
        __unreachable();
    }
    __trap("bp");
}

struct class_146354460 *class_146354460::ctor_2(uint32_t a2)
{
    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor_2();
    this->vt = ((struct class_146354460_vtbl *)((void *)&g_146354460));
    this->f0x3d8_32 = a2;
    ((struct class_1465374c0 *)((struct class_1465374c0 *)((uint64_t)this + 992)))->ctor();
    return this;
}

struct class_146354240 *class_146354240::ctor_2()
{
    uint32_t v1;

    this->vt = ((struct class_146354240_vtbl *)((void *)&g_146354240));
    this->f0x10_64 = 127;
    this->f0x8_64 = 0xffffffff00000000;
    this->f0x18_32 = 0;
    this->f0x24_32 = 1000;
    this->f0x30_64 = 100;
    this->f0x358_64 = 100;
    this->f0x3c8_64 = 0;
    this->f0x3d0_16 = 0;
    v1 = atomic_add32((uint64_t)&g_147c30db0, 1);
    this->f0x28_32 = v1;
    return this;
}

struct class_1465374c0 *class_1465374c0::ctor()
{
    struct class_146537470 *v1;

    ((struct class_146537530 *)((struct class_146537530 *)this))->ctor();
    this->vt = ((struct class_1465374c0_vtbl *)((void *)&g_1465374c0));
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 128)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 320)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 512)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 704)))->ctor();
    this->f0x380_32 = 0;
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 912)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1104)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1296)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1488)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1680)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 1872)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2064)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2256)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2448)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2640)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 2832)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3024)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3216)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3408)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3600)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)this + 3792)))->ctor();
    this->f0xf90_32 = 0;
    this->f0xfa0_32 = 0;
    v1 = (struct class_146537470 *)sub_144f97130(928);
    if (v1 != NULL) {
        ((struct class_146537470 *)(v1))->ctor(this);
    }
    this->f0xfa8_64 = (uint64_t)v1;
    this->f0x28_64 = (uint64_t)v1;
    return this;
}

struct class_146537530 *class_146537530::ctor()
{
    struct s_141840c30_0 *v1;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146537530_vtbl *)((void *)&g_146537530));
    this->f0x34_16 = 0;
    this->f0x36_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x4f_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 1000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 1000;
    v1 = (struct s_141840c30_0 *)sub_144f97130(2064);
    if (v1 != NULL) {
        sub_141840c30(v1);
    }
    this->f0x18_64 = (uint64_t)v1;
    return this;
}

struct class_146537470 *class_146537470::ctor(struct class_1465374c0 *a2)
{
    struct class_146537470 *self = this;
    ((struct class_1465375a0 *)((struct class_1465375a0 *)self))->ctor(a2);
    self->vt = ((struct class_146537470_vtbl *)((void *)&g_146537470));
    self->f0x220_64 = (uint64_t)a2;
    self->f0x238_32 = 0;
    self->f0x248_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 592)));
    self->f0x294_32 = 0;
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)self + 672)))->ctor();
    ((struct class_1465373f0 *)((struct class_1465373f0 *)&self->f0x360_64))->ctor();
    self->f0x360_64 = (uint64_t)"pH";
    ((struct class_1465373f0 *)((struct class_1465373f0 *)&self->f0x370_64))->ctor();
    self->f0x370_64 = (uint64_t)&g_146538360;
    return self;
}

struct class_1465373f0 *class_1465373f0::ctor()
{
    this->vt = ((struct class_1465373f0_vtbl *)((void *)&g_1465373f0));
    this->f0x8_64 = 0;
    return this;
}

struct class_1465375a0 *class_1465375a0::ctor(struct class_1465374c0 *a2)
{
    this->vt = ((struct class_1465375a0_vtbl *)((void *)&g_1465375a0));
    this->f0x10_64 = (uint64_t)&g_1465382e0;
    this->f0x28_32 = 0;
    this->f0x38_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 64)));
    this->f0x84_32 = 0;
    this->f0x90_64 = 0;
    this->f0x9c_32 = 0;
    this->f0xa4_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb5_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 192)));
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_64 = (uint64_t)a2;
    this->f0x200_64 = 0x3fc0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0xffffffffffffffff;
    this->f0x218_8 = 0;
    return this;
}

struct class_1463544d0 *class_1463544d0::ctor()
{
    ((struct class_146354240 *)((struct class_146354240 *)this))->ctor_2();
    this->vt = ((struct class_1463544d0_vtbl *)((void *)&g_1463544d0));
    this->f0x3d8_32 = 0x1ffff;
    return this;
}

struct s_141840c30_0 *sub_141840c30(struct s_141840c30_0 *a1)
{
    a1->f0x800_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x90_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_32 = 0;
    a1->f0xd0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xf0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0x110_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x130_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x150_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    a1->f0x190_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x1b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x1f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
    a1->f0x210_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    a1->f0x230_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    a1->f0x250_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
    a1->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 640) = 0;
    a1->f0x2b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
    a1->f0x2d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    a1->f0x2f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x310_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 768) = 0;
    a1->f0x330_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
    a1->f0x350_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 832) = 0;
    a1->f0x370_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    a1->f0x390_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    a1->f0x3b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 928) = 0;
    a1->f0x3d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 960) = 0;
    a1->f0x3f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    a1->f0x410_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = 0;
    a1->f0x430_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = 0;
    a1->f0x450_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = 0;
    a1->f0x470_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = 0;
    a1->f0x490_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1152) = 0;
    a1->f0x4b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    a1->f0x4d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = 0;
    a1->f0x4f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = 0;
    a1->f0x510_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = 0;
    a1->f0x530_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = 0;
    a1->f0x550_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = 0;
    a1->f0x570_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1376) = 0;
    a1->f0x590_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = 0;
    a1->f0x5b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1440) = 0;
    a1->f0x5d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = 0;
    a1->f0x5f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1504) = 0;
    a1->f0x610_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = 0;
    a1->f0x630_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1568) = 0;
    a1->f0x650_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
    a1->f0x670_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1632) = 0;
    a1->f0x690_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1664) = 0;
    a1->f0x6b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = 0;
    a1->f0x6d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1728) = 0;
    a1->f0x6f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1760) = 0;
    a1->f0x710_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1792) = 0;
    a1->f0x730_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1824) = 0;
    a1->f0x750_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1856) = 0;
    a1->f0x770_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1888) = 0;
    a1->f0x790_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1920) = 0;
    a1->f0x7b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1952) = 0;
    a1->f0x7d0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1984) = 0;
    a1->f0x7f0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2016) = 0;
    return a1;
}

void *sub_141840fb0(void)
{
    struct s_141840fb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977318));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
