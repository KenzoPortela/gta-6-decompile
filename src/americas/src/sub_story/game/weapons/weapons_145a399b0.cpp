#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a399b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8d00.h"
#include "americas/src/sub_story/game/weapons/weapons_1442255e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442263b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442279d0.h"
#include "americas/src/sub_story/game/system/system_144603be0.h"
#include "americas/src/sub_story/game/system/system_144603c10.h"
#include "americas/src/sub_story/game/system/system_144603d10.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"
#include "americas/src/sub_story/game/system/system_144603d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

struct class_1465b7e10 *class_146645ee0::vf2()
{
    struct class_1465b7e10 *v1;

    v1 = (struct class_1465b7e10 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_1465b7e10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7e10 *class_1465b7e10::ctor(struct class_146645ee0 *a2)
{
    struct class_1465b7e10 *self = this;
    struct class_1465b83c0 *v1;
    struct class_1465b8300 *v2;
    struct class_1465b8400 *v3;
    struct class_1465b8480 *v4;
    struct class_1465b8380 *v5;
    struct class_1465b8500 *v6;
    struct class_1465b84c0 *v7;
    struct class_1465b8340 *v8;
    struct class_1465b8340 *v9;
    struct class_1465b8340 *v10;
    struct class_1465b8340 *v11;
    struct class_1465b8340 *v12;
    struct class_1465b8340 *v13;
    struct class_1465b8340 *v14;
    uint16_t v15;
    void *v16, *v19, *v23;
    uint64_t v17, v18, v20, v22, v25;
    uint32_t v21, v24;

    self->vt = ((struct class_1465b7e10_vtbl *)((void *)&g_1465b7e10));
    self->f0x8_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)self)) + 16) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 24) = 0x4880000046a8c000;
    self->f0xe8_8 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x40_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x60_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xa0_64 = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 212) = 0;
    v1 = (struct class_1465b83c0 *)((struct class_146645de0 *)((struct class_146645de0 *)((uint64_t)a2 + 24)))->vf1();
    if (v1 != NULL) {
        self->f0x50_64 = (uint64_t)v1;
    }
    v2 = (struct class_1465b8300 *)((struct class_146645e00 *)((struct class_146645e00 *)((uint64_t)a2 + 56)))->vf1();
    if (v2 != NULL) {
        self->f0x58_64 = (uint64_t)v2;
    }
    v3 = (struct class_1465b8400 *)((struct class_146645e60 *)((struct class_146645e60 *)((uint64_t)a2 + 88)))->vf1();
    if (v3 != NULL) {
        self->f0x60_64 = (uint64_t)v3;
    }
    v4 = (struct class_1465b8480 *)((struct class_146648310 *)((struct class_146648310 *)((uint64_t)a2 + 128)))->vf1();
    if (v4 != NULL) {
        self->f0x68_64 = (uint64_t)v4;
    }
    v5 = (struct class_1465b8380 *)((struct class_146645e40 *)((struct class_146645e40 *)((uint64_t)a2 + 152)))->vf1();
    if (v5 != NULL) {
        self->f0x70_64 = (uint64_t)v5;
    }
    v6 = (struct class_1465b8500 *)((struct class_146645e80 *)((struct class_146645e80 *)((uint64_t)a2 + 200)))->vf1();
    if (v6 != NULL) {
        self->f0x78_64 = (uint64_t)v6;
    }
    v7 = (struct class_1465b84c0 *)((struct class_146645ec0 *)((struct class_146645ec0 *)((uint64_t)a2 + 232)))->vf1();
    if (v7 != NULL) {
        self->f0x80_64 = (uint64_t)v7;
    }
    v8 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 272)))->vf1();
    if (v8 != NULL) {
        self->f0x88_64 = (uint64_t)v8;
    }
    v9 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 336)))->vf1();
    if (v9 != NULL) {
        self->f0x90_64 = (uint64_t)v9;
    }
    v10 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 400)))->vf1();
    if (v10 != NULL) {
        self->f0x98_64 = (uint64_t)v10;
    }
    v11 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 464)))->vf1();
    if (v11 != NULL) {
        self->f0xa0_64 = (uint64_t)v11;
    }
    v12 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 528)))->vf1();
    if (v12 != NULL) {
        self->f0xa8_64 = (uint64_t)v12;
    }
    v13 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 592)))->vf1();
    if (v13 != NULL) {
        self->f0xb0_64 = (uint64_t)v13;
        v13->f0x70_64 = 0x20000c0;
    }
    v14 = (struct class_1465b8340 *)((struct class_146645ea0 *)((struct class_146645ea0 *)((uint64_t)a2 + 656)))->vf1();
    if (v14 != NULL) {
        self->f0xb8_64 = (uint64_t)v14;
        v14->f0x70_64 = 8192;
    }
    v15 = a2->f0x2d8_16;
    if (v15 != 0) {
        v16 = (void *)a2->f0x2d0_64;
        v17 = (uint32_t)v15 << 3;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(((char *)(v16)) + v18);
            v20 = VCALL(v19, 1)(v19);
            v21 = self->f0x24_32;
            if (v21 != self->f0x20_32) {
                v22 = v21;
            } else {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 32)), (v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = self->f0x24_32;
            }
            v23 = (void *)self->f0x28_64;
            v18 = v18 + 8;
            self->f0x24_32 = v22 + 1;
            *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
        } while (v17 != v18);
    }
    v24 = *(uint32_u *)(self->f0x8_64 + 736);
    if (self->f0x30_32 >= v24) {
        v25 = v24;
    } else {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 48)), v24);
        v25 = *(uint32_u *)(self->f0x8_64 + 736);
    }
    if (self->f0x40_32 < (uint32_t)v25) {
        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 64)), v25);
    }
    return self;
}

struct class_1465b8340 *class_146645ea0::vf1()
{
    struct class_1465b8340 *v1;

    v1 = (struct class_1465b8340 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1465b8340 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b83c0 *class_146645de0::vf1()
{
    struct class_1465b83c0 *v1;

    v1 = (struct class_1465b83c0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465b83c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b83c0 *class_1465b83c0::ctor(struct class_146645de0 *a2)
{
    ((struct class_1465bd9e0 *)((struct class_1465bd9e0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b83c0_vtbl *)((void *)&g_1465b83c0));
    this->f0x40_64 = 0;
    this->f0x48_16 = 0;
    return this;
}

struct class_1465b8300 *class_146645e00::vf1()
{
    struct class_1465b8300 *v1;

    v1 = (struct class_1465b8300 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b8300 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8400 *class_146645e60::vf1()
{
    struct class_1465b8400 *v1;

    v1 = (struct class_1465b8400 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_1465b8400 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8480 *class_146648310::vf1()
{
    struct class_1465b8480 *v1;

    v1 = (struct class_1465b8480 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465b8480 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8480 *class_1465b8480::ctor(struct class_146648310 *a2)
{
    ((struct class_1465bdaa0 *)((struct class_1465bdaa0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8480_vtbl *)((void *)&g_1465b8480));
    this->f0x40_16 = 0;
    return this;
}

struct class_1465b8380 *class_146645e40::vf1()
{
    struct class_1465b8380 *v1;

    v1 = (struct class_1465b8380 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465b8380 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8500 *class_146645e80::vf1()
{
    struct class_1465b8500 *v1;

    v1 = (struct class_1465b8500 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b8500 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b84c0 *class_146645ec0::vf1()
{
    struct class_1465b84c0 *v1;

    v1 = (struct class_1465b84c0 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465b84c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8440 *class_146645e20::vf1()
{
    struct class_1465b8440 *v1;

    v1 = (struct class_1465b8440 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465b8440 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8300 *class_1465b8300::ctor(struct class_146645e00 *a2)
{
    ((struct class_1465bda20 *)((struct class_1465bda20 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8300_vtbl *)((void *)&g_1465b8300));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x50_8 = 0;
    return this;
}

struct class_1465bdbe0 *class_1465bdbe0::ctor(struct class_146645ea0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdbe0_vtbl *)((void *)&g_1465bdbe0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465b8440 *class_1465b8440::ctor(struct class_146645e20 *a2)
{
    ((struct class_1465bda60 *)((struct class_1465bda60 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8440_vtbl *)((void *)&g_1465b8440));
    this->f0x40_64 = 0x46a8c00046a8c000;
    this->f0x48_32 = 0;
    return this;
}

struct class_1465b8380 *class_1465b8380::ctor(struct class_146645e40 *a2)
{
    struct s_145a39f40_32 *v1;

    ((struct class_1465bdb20 *)((struct class_1465bdb20 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8380_vtbl *)((void *)&g_1465b8380));
    this->f0x40_32 = 0;
    this->f0x48_8 = 0;
    v1 = (struct s_145a39f40_32 *)this->f0x8_64;
    this->f0x44_32 = *(uint32_u *)(v1->f0x20_64 + (uint64_t)((uint32_t)v1->f0x28_16 - 1) * 12 + 4);
    return this;
}

struct class_1465b8500 *class_1465b8500::ctor(struct class_146645e80 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    ((struct class_1465bdb60 *)((struct class_1465bdb60 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465b8500_vtbl *)((void *)&g_1465b8500));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x60_8 = this->f0x60_8 & 0xc0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 24), 0, 1);
    return this;
}

struct class_1465bdb60 *class_1465bdb60::ctor(struct class_146645e80 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdb60_vtbl *)((void *)&g_1465bdb60));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465bdb20 *class_1465bdb20::ctor(struct class_146645e40 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdb20_vtbl *)((void *)&g_1465bdb20));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465bdaa0 *class_1465bdaa0::ctor(struct class_146648310 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdaa0_vtbl *)((void *)&g_1465bdaa0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465bda20 *class_1465bda20::ctor(struct class_146645e00 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bda20_vtbl *)((void *)&g_1465bda20));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465bd9e0 *class_1465bd9e0::ctor(struct class_146645de0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bd9e0_vtbl *)((void *)&g_1465bd9e0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465bda60 *class_1465bda60::ctor(struct class_146645e20 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bda60_vtbl *)((void *)&g_1465bda60));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}

struct class_1465b8400 *class_1465b8400::ctor(struct class_146645e60 *a2)
{
    ((struct class_1465bdae0 *)((struct class_1465bdae0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8400_vtbl *)((void *)&g_1465b8400));
    this->f0x70_16 = 0;
    this->f0x74_64 = 0xffffffffffffffff;
    this->f0x7c_64 = 0;
    this->f0x60_8 = 0;
    this->f0x64_64 = 0x2300000000;
    this->f0x6c_32 = 0;
    this->f0x61_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc0_32 = 0;
    this->f0xc4_8 = this->f0xc4_8 & 0xfe;
    return this;
}

struct class_1465bdae0 *class_1465bdae0::ctor(struct class_146645e60 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bdae0_vtbl *)((void *)&g_1465bdae0));
    this->f0x8_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x8_64, 0, 1);
    return this;
}
