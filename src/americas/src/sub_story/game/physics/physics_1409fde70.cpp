#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/system/system_14011c8f0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/animation/animation_14136b580.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14399b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1409fde70(void *a1, uint64_t a2, uint32_t a3, struct class_14651ebd0 *a4)
{
    struct s_1409fde70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1409fde70_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 11) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 176) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a0));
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
                a4 = ((struct class_14651ebd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651ebd0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 11) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1409fdfa0(struct s_1409fdfa0_0 *a1, uint64_t a2, struct s_1409fdfa0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_14651ebd0 *)((struct class_14651ebd0 *)a3))->vf1();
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

void sub_1409fdff0(struct s_1409fdff0_0 *a1, uint64_t a2)
{
    struct s_1409fdff0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1409fdff0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 111) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 880)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14651ebd0::vf1()
{
    uint64_t v1;
    struct s_1415a7f60_1 *v2;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->sub_14399b6c0();
    sub_14136b7b0(this);
    v2 = (struct s_1415a7f60_1 *)sub_144f991c0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_1415a7f60(this, v2); return;
}

struct class_14651ebd0 *class_14651ebd0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651ebd0_vtbl *)((void *)&g_14651ebd0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    ((struct class_146376fd0 *)((struct class_146376fd0 *)((uint64_t)this + 24)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 836) = 0;
    this->f0x351_64 = 0;
    this->f0x368_64 = 127;
    this->f0x360_64 = 0xffffffff00000000;
    this->f0x370_32 = 0;
    this->f0x37c_32 = 1000;
    ((struct class_14634d300 *)((struct class_14634d300 *)((uint64_t)this + 896)))->ctor();
    ((struct class_14634d350 *)((struct class_14634d350 *)((uint64_t)this + 1040)))->ctor();
    this->f0x570_32 = 0;
    memset(((char *)((void *)this)) + 1408, 0, 2760);
    this->f0x5a8_32 = 16;
    *(uint128_t *)(((char *)((void *)this)) + 4144) = 0;
    this->f0x1040_16 = 0;
    this->f0x578_64 = (uint64_t)&g_14651fe10;
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 1456)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 1624)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 1792)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 1960)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2128)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2296)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2464)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2632)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2800)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 2968)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3136)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3304)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3472)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3640)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3808)))->ctor();
    ((struct class_1462ea988 *)((struct class_1462ea988 *)((uint64_t)this + 3976)))->ctor();
    this->f0x5ac_32 = 16;
    this->f0x1050_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 4192) = 0;
    this->f0x1070_32 = 0;
    this->f0x1074_8 = this->f0x1074_8 & 0xf8;
    this->f0x1080_8 = 0;
    this->f0x1084_32 = 0;
    this->f0x1088_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x108c_8 = 0;
    this->f0x1090_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1094_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1098_8 = 0;
    this->f0x109c_32 = 0;
    this->f0x10a0_8 = this->f0x10a0_8 & 0xe0;
    this->f0x10a4_64 = 0xffffffff0001ffff;
    return this;
}

struct class_1462ea988 *class_1462ea988::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462ea988_vtbl *)((void *)&g_1462ea988));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x51_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_8 = 0;
    sub_1409fe3a0(this);
    return this;
}

int32_t sub_1409fe3a0(struct s_1409fe3a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1409fe3a0_32 *v3;

    if (a1->f0xa0_8 != 0) {
        a1->f0xa0_8 = 0;
    }
    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v4 = v5;
            } else {
                v7 = v3->f0x30_32;
                if ((v6 & v7) != v7 || v3->f0x0_64 == 0) {
                    v4 = v7;
                } else {
                    a1->f0x40_32 = 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        v4 = v1;
    }
    if (a1->f0x58_8 != 0) {
        a1->f0x58_8 = 0;
    }
    if (a1->f0x70_8 != 0) {
        a1->f0x70_8 = 0;
    }
    if (a1->f0x88_8 != 0) {
        a1->f0x88_8 = 0;
    }
    return v4;
}

struct class_14634d300 *class_14634d300::ctor()
{
    ((struct class_146354540 *)((struct class_146354540 *)this))->ctor_2();
    this->vt = ((struct class_14634d300_vtbl *)((void *)&g_14634d300));
    return this;
}

struct class_14634d350 *class_14634d350::ctor()
{
    ((struct class_146354540 *)((struct class_146354540 *)this))->ctor_2();
    this->vt = ((struct class_14634d350_vtbl *)((void *)&g_14634d350));
    this->f0x90_32 = 0xbf800000;
    return this;
}

struct class_146376fd0 *class_146376fd0::ctor()
{
    struct class_146376fd0 *self = this;
    void *v1;

    self->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146376fd0_vtbl *)((void *)&g_146376fd0));
    self->f0x30_64 = 0;
    self->f0x38_64 = 3;
    sub_1409fe6f0(((char *)((void *)self)) + 64);
    sub_1409fe6f0(((char *)((void *)self)) + 148);
    self->f0x190_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x130_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 336;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    self->f0x118_32 = 4;
    self->f0x190_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 384) = 0;
    self->f0xe8_64 = (uint64_t)&g_1465200f0;
    *(uint128_u *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_32 = 0;
    self->f0x148_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x160_32 = 0;
    *(uint128_u *)v1 = 0;
    self->f0x178_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    self->f0x11c_32 = 4;
    self->f0x1d8_64 = 0;
    self->f0x1b8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 408) = v256(0, 0, 0, 0);
    self->f0x1d0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 448) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1e0_32 = 0;
    }
    self->f0x200_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    self->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 520) = 0;
    self->f0x218_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 544) = 0;
    self->f0x230_32 = 0;
    self->f0x248_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 592) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 600) = 0x3f8000003f800000;
    self->f0x2d8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 608) = 0;
    self->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 632) = 0;
    self->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 656) = 0;
    self->f0x2a0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_8 = 0;
    self->f0x2fc_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 732) = v256(0, 0, 0, 0);
    self->f0x304_64 = 0xffffffff00000001;
    self->f0x30c_64 = 0;
    self->f0x314_16 = 256;
    return self;
}

void *sub_1409fe6f0(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146167a40;
    *(uint64_u *)(((char *)(a1)) + 32) = 0x42700000c2700000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x42700000c2700000;
    *(uint128_u *)(((char *)(a1)) + 52) = 0;
    *(uint64_u *)(((char *)(a1)) + 68) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 76) = 0x461c3c0000000000;
    *(v256_u *)a1 = v1;
    return a1;
}
