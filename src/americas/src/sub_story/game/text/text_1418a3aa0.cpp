#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/text/text_140ed4ad0.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/text/text_1418a4850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14638e010 *class_14638e010::ctor()
{
    struct class_146393810 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v12;
    void *v4, *v13, *v14;
    struct s_1418a3aa0_32 *v5;
    bool v10;
    uint32_t v11;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_14638e010_vtbl *)((void *)&g_14638e010));
    this->f0x20_64 = (uint64_t)&g_14638e040;
    this->f0x28_64 = 0;
    sub_1418a3e80(((struct s_1418a3e80_0 *)(((char *)((void *)this)) + 48)));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0xffffffff;
    this->f0x5c_8 = 0;
    this->f0x60_32 = 0xffffffff;
    this->f0x64_16 = 0;
    this->f0x66_8 = 0;
    this->f0x68_64 = 0xffffffffbf800000;
    v1 = ((struct class_146393810 *)(((char *)((void *)this)) + 112));
    v2 = 5200;
    do {
        ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
        v1->vt = ((struct class_146393810_vtbl *)((void *)&g_146393810));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_1466cc4f8;
        v1->f0x30_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
        v1->f0x60_32 = 0;
        v1 = ((struct class_146393810 *)(((char *)((void *)v1)) + 104));
        v2 = v2 - 104;
    } while (v2 != 0);
    this->f0x14c0_32 = 0;
    v3 = 5354;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint128_u *)(((char *)(v4)) - 34) = 0;
        *(uint32_u *)(((char *)(v4)) - 18) = 0x1ffff;
        *(uint64_u *)(((char *)(v4)) - 14) = 0;
        *(uint64_u *)(((char *)(v4)) - 8) = 0;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf0;
        v3 = v3 + 40;
    } while (v3 != 7354);
    this->f0x1c98_32 = 0;
    this->f0x1da8_32 = 0;
    this->f0x1da0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7328) = 0;
    this->f0x1cb0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7360) = 0;
    this->f0x1cd0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7392) = 0;
    this->f0x1cf0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7424) = 0;
    this->f0x1d10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7456) = 0;
    this->f0x1d30_32 = 0;
    this->f0x1d50_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7488) = 0;
    this->f0x1d70_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7520) = 0;
    this->f0x1d90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7552) = 0;
    ((struct class_1466d26b0 *)((struct class_1466d26b0 *)((uint64_t)this + 7600)))->ctor();
    this->f0x2a70_64 = 0;
    this->f0x2a78_32 = 0;
    this->f0x2a80_64 = 0;
    this->f0x2a88_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2a90) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2aa8) = v256(0, 0, 0, 0);
    this->f0x2ac8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2acc) = 0;
    this->f0x2adc_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x2ae4) = 0;
    this->f0x2af4_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x2afc) = 0;
    this->f0x2b0c_64 = 0x1ffff00000000;
    this->f0x2b24_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2b14) = 0;
    this->f0x2b28_64 = 0x1ffff;
    sub_1418a3e30(((char *)((void *)this)) + 0x2b30);
    this->f0x2b74_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2b64) = 0;
    this->f0x2b7c_64 = 0xbf800000;
    this->f0x2b84_32 = 0;
    this->f0x2b88_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)(((char *)((void *)this)) + 0x2b8c) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2b94) = 0xffffffff00000000;
    this->f0x2b9c_32 = 0xffffffff;
    this->f0x2bb8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2ba0) = 0;
    this->f0x2bad_64 = 0;
    ((struct class_146205340 *)((struct class_146205340 *)((uint64_t)this + 0x2bc0)))->deleting_dtor();
    this->f0x3850_32 = 0;
    this->f0x14c0_32 = 50;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v14))->ctor();
            *(uint32_u *)(((char *)(v14)) + 24) = 12;
            *(uint8_t *)(((char *)(v14)) + 28) = 0;
            *(ptr_u *)v14 = (void *)&g_146661fa0;
            ((struct class_1466620a0 *)((struct class_1466620a0 *)((uint64_t)v14 + 32)))->ctor();
            ((struct class_146205220 *)((struct class_146205220 *)((uint64_t)v14 + 104)))->ctor();
            ((struct class_146205270 *)((struct class_146205270 *)((uint64_t)v14 + 184)))->ctor();
            *(uint64_u *)(((char *)(v14)) + 256) = 0x1600000001;
            sub_1418a3f80(this, v14);
            return this;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

uint128_t sub_1418a3e30(void *a1)
{
    *(uint128_u *)a1 = 0;
    return sub_14030c1a0(a1);
}

struct class_146660ef0 *class_146660ef0::ctor()
{
    this->vt = ((struct class_146660ef0_vtbl *)((void *)&g_146660ef0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x3f800000;
    return this;
}

struct class_146205270 *class_146205270::ctor()
{
    ((struct class_146662050 *)((struct class_146662050 *)this))->ctor();
    this->vt = ((struct class_146205270_vtbl *)((void *)&g_146205270));
    return this;
}

struct s_1418a3e80_0 *sub_1418a3e80(struct s_1418a3e80_0 *a1)
{
    uint128_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    v1 = *(uint64_u *)&g_149e40b58;
    a1->f0x14_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return a1;
}

struct class_146205220 *class_146205220::ctor()
{
    ((struct class_146662050 *)((struct class_146662050 *)this))->ctor();
    this->vt = ((struct class_146205220_vtbl *)((void *)&g_146205220));
    this->f0x48_32 = 8;
    return this;
}

struct class_146662050 *class_146662050::ctor()
{
    struct class_146662050 *self = this;
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_146662050_vtbl *)((void *)&g_146662050));
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    self->f0x40_8 = 0;
    v1 = sub_144d9c140(4, 96);
    v2 = self->f0x24_32;
    v3 = (void *)self->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
            }
            v5 = v5 + 12;
        } while (v4 != v5);
        v3 = (void *)self->f0x28_64;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    self->f0x28_64 = v1;
    self->f0x20_32 = 8;
    return self;
}

void sub_1418a3f80(struct s_1418a3f80_0 *a1, void *a2)
{
    void *v1;
    uint8_t local_c0[176];

    if (a1->f0x2ab0_64 != (uint64_t)a2) {
        sub_1418a4000(a1);
        v1 = (void *)a1->f0x2ab0_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x2ab0_64 = (uint64_t)a2;
        sub_1418a4030(a1);
        sub_140d83800(((struct s_140592410_32 *)(local_c0)), ((char *)((void *)a1)) + 0x2a70, a1);
        sub_1418a4080(((void *)(a1->f0x2a80_64)), a1->f0x2a88_16, ((uint64_t)(local_c0)));
    }
    return;
}

void sub_1418a4000(struct s_1418a4000_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2ab0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1, a1); return;
}

void sub_1418a4020(void *a1, struct s_1418a4180_1 *a2)
{
    sub_1418a4180(a1, a2); return;
}

void sub_1418a4030(struct s_1418a4030_0 *a1)
{
    void *v1, *v2;
    uint8_t local_c[4];

    v1 = (void *)a1->f0x2ab0_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1, local_c);
        v2 = (void *)a1->f0x2ab0_64;
        VCALL(v2, 2)(v2, a1);
    }
    return;
}

void sub_1418a4070(struct class_146660ef0 *a1, struct s_1418a40d0_1 *a2)
{
    ((struct class_146660ef0 *)(a1))->vf2(a2); return;
}

void sub_1418a4080(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(((char *)(a1)) + v2);
            VCALL(v3, 5)(v3, a3, 0);
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}

void class_146660ef0::vf2(struct class_14638e010 *a2)
{
    int32_t v1;
    uint64_t v2, v8;
    void *v3;
    uint32_t v4, v6, v7;
    struct s_1418a40d0_32 *v5;

    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((char *)((void *)a2)) + 5336;
    do {
        if (v2 >= a2->f0x1c98_32) goto continue_b8;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = v5->f0x0_64;
        if (v8 != 0) {
            this->vt->vf1(this, a2, v8 + v6 * v5->f0x8_32);
        }
    continue_b8:
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 40;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_1418a4180(void *a1, struct s_1418a4180_1 *a2)
{
    int32_t v1;
    uint64_t v2, v9;
    struct s_1418a4180_32 *v3;
    uint32_t v4, v6, v7, v8;
    struct s_1418a4180_33 *v5;

    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_140f59490_33 *)(((char *)((void *)a2)) + 5336));
    do {
        if (v2 >= a2->f0x1c98_32 || (v3->f0x12_8 & 8) != 0) goto continue_b9;
        v4 = v3->f0x0_32;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
        v9 = v5->f0x0_64;
        if (v9 != 0) {
            VCALL(a1, 5)(a1, a2, v9 + v6 * v5->f0x8_32, v8);
        }
    continue_b9:
        v2 = v2 + 1;
        v3 = ((struct s_140f59490_33 *)(((char *)((void *)v3)) + 40));
    } while ((uint64_t)v1 != v2);
    return;
}

struct class_1466620a0 *class_1466620a0::ctor()
{
    struct s_1418a4230_32 *v1;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466620a0_vtbl *)((void *)&g_1466620a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x40_8 = 0;
    this->f0x38_32 = 0;
    v1 = (struct s_1418a4230_32 *)sub_144d9c140(4, 80);
    if (v1 != NULL) {
        v1->f0x4_32 = 0x1ffff;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x14_32 = 0x1ffff;
        v1->f0x1c_32 = 0x1ffff;
        v1->f0x24_32 = 0x1ffff;
        v1->f0x2c_32 = 0x1ffff;
        v1->f0x34_32 = 0x1ffff;
        v1->f0x3c_32 = 0x1ffff;
        v1->f0x44_32 = 0x1ffff;
        v1->f0x4c_32 = 0x1ffff;
    }
    this->f0x2a_16 = 10;
    this->f0x20_64 = (uint64_t)v1;
    this->f0x30_64 = 0;
    this->f0x41_16 = 256;
    this->f0x43_8 = 1;
    this->f0x3c_32 = 22;
    return this;
}

struct class_146205340 *class_146205340::deleting_dtor()
{
    v256_t v1, v2, v3;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    v1 = *(v256_t *)&g_14615d280;
    v2 = *(v256_t *)&g_14615d2a0;
    v3 = *(v256_t *)&g_14615d2c0;
    this->vt = ((struct class_146205340_vtbl *)((void *)&g_146205340));
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1168) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1104) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1264) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1360) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1328) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1296) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1456) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1424) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1392) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1552) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1520) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1488) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1648) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1616) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1584) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1744) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1712) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1680) = v3;
    *(v256_u *)(((char *)((void *)this)) + 1840) = v1;
    *(v256_u *)(((char *)((void *)this)) + 1808) = v2;
    *(v256_u *)(((char *)((void *)this)) + 1776) = v3;
    this->f0x960_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2384) = 0;
    this->f0x970_64 = (uint64_t)this + 2432;
    this->f0x960_32 = 16;
    this->f0xc80_32 = 0xffffffff;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return this;
}

struct class_146661fa0 *class_146661fa0::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v10, v12;
    struct s_1418a4410_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    bool v13;

    this->vt = ((struct class_146661fa0_vtbl *)((void *)&g_146661fa0));
    this->f0xb8_64 = (uint64_t)&g_146662050;
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x68_64 = (uint64_t)&g_146662050;
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x20_64 = (uint64_t)&g_1466620a0;
    if (this->f0x4a_16 != 0) {
        v3 = this->f0x40_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, this);
    }
    return this;
}

struct class_1466d26b0 *class_1466d26b0::ctor()
{
    v256_t v1;

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1466d26b0_vtbl *)((void *)&g_1466d26b0));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 16)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 208)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 400)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 592)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 784)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 976)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 1168)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 1360)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 1552)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 1744)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 1936)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 2128)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 2320)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 2512)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 2704)));
    sub_1418a46f0(((struct s_1418a46f0_0 *)(((char *)((void *)this)) + 2896)));
    v1 = *(v256_t *)&g_1461842a0;
    this->f0xc10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3104) = 0;
    this->f0xc30_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 3128) = v1;
    this->f0xc58_32 = 0x40800000;
    *(uint64_u *)(((char *)((void *)this)) + 3164) = 0xbb8000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 3172) = 0xbb8000000fa;
    this->f0xca0_64 = 127;
    this->f0xca8_32 = 0;
    this->f0xc98_64 = 0xffffffff00000000;
    this->f0xcb4_32 = 1000;
    this->f0xc78_64 = 0;
    this->sub_1418a47e0();
    return this;
}

struct s_1418a46f0_0 *sub_1418a46f0(struct s_1418a46f0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    a1->f0x80_32 = 0x1ffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xac_32 = 0;
    }
    sub_1418a4780(((struct s_1418a4780_0 *)(a1)));
    return a1;
}

void sub_1418a4780(struct s_1418a4780_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 156) = 0;
    a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x24_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x28_64 = 0;
    a1->f0xac_64 = 0;
    return;
}

void class_1466d26b0::sub_1418a47e0()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 3224;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->sub_1418a4830();
    this->f0xc70_16 = 0;
    this->f0xc90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3200) = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1466d26b0::sub_1418a4830()
{
    sub_1418a4850(this);
    this->f0xc10_32 = 0;
    return;
}
