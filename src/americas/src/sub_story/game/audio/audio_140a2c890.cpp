#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140637e10.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425705c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140a2c890(void *a1, uint64_t a2, uint32_t a3, struct class_146377e70 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15;
    uint8_t v4, v17;
    struct s_140a2c890_32 *v5;
    bool v10;
    void *v13;
    struct s_140a2c890_33 *v14;
    uint16_t v16;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 70) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1120) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf424 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab218));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_146377e70 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146377e70 *)(a4))->ctor();
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b13:
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
    v15 = a3 & 0x1ffff;
    v16 = ((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v15 + 70) << 1)) = v16;
    v17 = *(uint8_t *)(g_14abbf424 + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v15 * *(uint32_u *)v2 + v17) << 1)) = v16;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140a2ca60(struct s_140a2ca60_0 *a1, uint64_t a2, struct s_140a2ca60_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146377e70 *)((struct class_146377e70 *)a3))->vf1();
    v2 = *(uint32_u *)&g_1499338cc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499338d0;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}

void sub_140a2cae0(struct s_140a2cae0_0 *a1, uint64_t a2)
{
    struct s_140a2cae0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a2cae0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 61) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 480)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab798));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146377e70::vf1()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140a2cb70(((struct class_1463cbe70 *)(((char *)((void *)this)) + 1600)), v1);
    v2 = ((uint64_t)(sub_140ad4090(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 572))));
    this->f0x580_64 = v2;
    return v2;
}

void sub_140a2cb70(struct s_140a2cb70_0 *a1, void *a2)
{
    a1->f0x738_64 = (uint64_t)a2;
    a1->f0x100_64 = (uint64_t)a2;
    a1->f0x290_64 = (uint64_t)a2;
    a1->f0x428_64 = (uint64_t)a2;
    a1->f0x5b8_64 = (uint64_t)a2;
    return;
}

void sub_140a2cba0(struct s_140a2cba0_0 *a1, uint64_t a2)
{
    struct s_140a2cba0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a2cba0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 170) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1352)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146377e70 *class_146377e70::ctor()
{
    uint64_t v1, v2, v3;
    void *v4;

    ((struct class_1465a8df0 *)((struct class_1465a8df0 *)this))->ctor_2();
    this->vt = ((struct class_146377e70_vtbl *)((void *)&g_146377e70));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x60_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x64_32 = 0;
    }
    sub_140a2ce80(((struct s_14047ecf0_0 *)(((char *)((void *)this)) + 104)));
    this->f0x108_64 = 0;
    this->f0x110_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        this->f0x118_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x11c_32 = 0;
    }
    this->f0x188_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x190_64 = 0;
    }
    this->f0x198_32 = 0xffffffff;
    this->f0x1a0_64 = 14;
    this->f0x288_64 = 8;
    this->f0x3b8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        this->f0x3c0_64 = 0;
    }
    this->f0x3c8_32 = 0xffffffff;
    this->f0x3d0_64 = 14;
    this->f0x4b8_64 = 8;
    this->f0x580_64 = 0;
    this->f0x588_32 = 0x1ffff;
    this->f0x58c_8 = this->f0x58c_8 | 1;
    sub_140a2ce80(((struct s_14047ecf0_0 *)(((char *)((void *)this)) + 1424)));
    v4 = ((char *)((void *)this)) + 1600;
    this->f0x630_64 = 0;
    this->f0x638_8 = 0;
    ((struct class_1463cbe70 *)((struct class_1463cbe70 *)v4))->ctor();
    this->f0xda0_64 = 0;
    this->f0xda8_64 = 0x1ffffffffffff;
    this->f0xdb0_16 = 0;
    this->f0xdb2_8 = this->f0xdb2_8 & 0xfe;
    this->f0xdb4_16 = 255;
    ((struct class_1465a8df0 *)(this))->sub_140a2cf20(((struct s_140637e10_0 *)(v4)));
    return this;
}

struct s_140a2ce80_0 *sub_140a2ce80(struct s_140a2ce80_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_64 = 0;
    sub_140a2cec0(a1, ((struct s_140a2cec0_1 *)(((char *)((void *)a1)) + 24)), ((char *)((void *)a1)) + 56);
    return a1;
}

void sub_140a2cec0(void *a1, struct s_140a2cec0_1 *a2, void *a3)
{
    a2->f0x0_64 = (uint64_t)sub_1425705c0;
    a2->f0x8_32 = 0;
    a2->f0x10_64 = (uint64_t)a1;
    a2->f0x18_64 = (uint64_t)a3;
    a2->f0xc_16 = 4100;
    return;
}

struct class_1465a8df0 *class_1465a8df0::ctor_2()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a8df0_vtbl *)((void *)&g_1465a8df0));
    this->f0x10_64 = 4;
    this->f0x30_8 = 0;
    this->f0x34_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_32 = 4;
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}

void class_1465a8df0::sub_140a2cf20(struct s_140637e10_0 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x30_32;
    v2 = this->f0x14_32;
    if (v2 < v1) {
        memset(((char *)((void *)this)) + (uint64_t)v2 * 6 + 24, 0, ((uint64_t)v1 * 6 - (((uint64_t)v2 << 1) + ((uint64_t)v2 << 2)) - 6) / 6 * 6 + 6);
    }
    this->f0x14_32 = v1;
    v3 = this->f0x44_32;
    if (v3 < v1) {
        memset(((char *)((void *)this)) + v3 + 72, 0, v1 - (uint64_t)v3);
    }
    this->f0x44_32 = v1;
    this->f0x50_64 = (uint64_t)a2;
    return;
}

struct class_1463cbe70 *class_1463cbe70::ctor()
{
    v256_t v1;

    ((struct class_1465f5600 *)((struct class_1465f5600 *)this))->ctor(4, 1);
    this->vt = ((struct class_1463cbe70_vtbl *)((void *)&g_1463cbe70));
    v1 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0), *(v256_u *)&g_14616b5c0);
    ((struct class_1465f5b60 *)((struct class_1465f5b60 *)((uint64_t)this + 248)))->ctor();
    ((struct class_1465f5bf0 *)((struct class_1465f5bf0 *)((uint64_t)this + 648)))->ctor();
    ((struct class_1465f5c80 *)((struct class_1465f5c80 *)((uint64_t)this + 1056)))->ctor(6, 1, 5);
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 1456)))->ctor(1, 2);
    this->f0x738_64 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1856)));
    this->f0x8_32 = 0x1010101;
    sub_140a2d090(this);
    this->f0xf4_8 = this->f0xf4_8 | 7;
    this->f0x4e9_8 = this->f0x4e9_8 | 8;
    this->f0x679_8 = this->f0x679_8 | 0xc;
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    return this;
}

void sub_140a2d090(struct class_1463cbe70 *a1)
{
    a1->f0xf0_32 = 0;
    return;
}

struct class_1465f5c80 *class_1465f5c80::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->ctor(0, a2);
    this->vt = ((struct class_1465f5c80_vtbl *)((void *)&g_1465f5c80));
    this->f0x188_32 = a4;
    this->f0x18c_32 = a3;
    this->f0xc9_8 = this->f0xc9_8 | 4;
    return this;
}

struct class_1465f5600 *class_1465f5600::ctor(uint32_t a2, uint8_t a3)
{
    ((struct class_1461fcc50 *)((struct class_1461fcc50 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465f5600_vtbl *)((void *)&g_1465f5600));
    this->f0xf0_32 = 0;
    this->f0xf4_16 = 0;
    return this;
}

struct class_1465f5ad0 *class_1465f5ad0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)this))->ctor(0, a3);
    this->f0xd0_32 = a2;
    this->f0xd4_8 = 1;
    this->vt = ((struct class_1465f5ad0_vtbl *)((void *)&g_1465f5ad0));
    this->f0xd8_16 = 512;
    *(v256_u *)(((char *)((void *)this)) + 316) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 284) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    this->f0x168_32 = 16;
    this->f0x170_8 = 0;
    this->f0x174_16 = 512;
    this->f0x178_64 = 0;
    this->f0x180_16 = 0;
    return this;
}

struct class_1461fcc80 *class_1461fcc80::ctor(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1461fcc80_vtbl *)((void *)&g_1461fcc80));
    this->f0x8_64 = a2;
    this->f0x10_64 = 0xffffffffffffffff;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_16 = 0;
    this->f0xbc_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_8 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0xc9_8 = this->f0xc9_8 & 0x80;
    this->f0x50_32 = a3;
    v2 = a3;
    do {
        if (*(uint64_u *)v1 == 0) goto continue_b5;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_1452dfd90(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b5:
        v1 = ((char *)(v1)) + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return this;
}

struct class_1465f5b60 *class_1465f5b60::ctor()
{
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->ctor(3, 1);
    this->vt = ((struct class_1465f5b60_vtbl *)((void *)&g_1465f5b60));
    this->f0x188_8 = 0;
    this->f0xc8_8 = this->f0xc8_8 | 0xa0;
    this->f0xc9_8 = this->f0xc9_8 | 0xc;
    return this;
}

struct class_1461fcc50 *class_1461fcc50::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_1461fcc50_vtbl *)((void *)&g_1461fcc50));
    this->f0x30_32 = 0;
    this->f0x8_32 = 0;
    sub_140a2ce80(((struct s_14047ecf0_0 *)(((char *)((void *)this)) + 56)));
    this->f0xd8_64 = 0;
    this->f0xe0_8 = 0;
    this->f0xe8_32 = 0;
    this->f0xeb_32 = 0;
    this->f0xef_8 = a3;
    this->f0x30_32 = a2;
    memset(((char *)((void *)this)) + 16, 0, (uint64_t)a2 << 3);
    return this;
}

struct class_1465f5bf0 *class_1465f5bf0::ctor()
{
    ((struct class_1465f5c80 *)((struct class_1465f5c80 *)this))->ctor(2, 0xffffffff, 1);
    this->vt = ((struct class_1465f5bf0_vtbl *)((void *)&g_1465f5bf0));
    this->f0x190_32 = 0;
    this->f0xd0_32 = 2;
    this->f0xc8_8 = this->f0xc8_8 | 0xa0;
    this->f0xc9_8 = this->f0xc9_8 | 0xc;
    return this;
}
