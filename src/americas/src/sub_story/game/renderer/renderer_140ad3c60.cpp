#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_14087d040.h"
#include "americas/src/sub_story/game/peds/peds_14087d080.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ad3c60(void *a1, uint64_t a2, uint32_t a3, struct class_14651e490 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140ad3c60_32 *v6;
    bool v11;
    void *v14;
    struct s_140ad3c60_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 6) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 96) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f0 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
        v5 = *(uint8_t *)(g_14abbf3e8 + v1);
        if (v5 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0), 0)) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab078));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                a4 = ((struct class_14651e490 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_14651e490 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab078));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v16 + 6) << 1)) = v17;
    v18 = *(uint8_t *)(g_14abbf3f0 + v1);
    if (v18 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v16 + v18) << 1)) = v17;
    }
    v19 = *(uint8_t *)(g_14abbf3e8 + v1);
    if (v19 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v16 * *(uint32_u *)v2 + v19) << 1)) = v17;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140ad3e90(struct s_140ad3e90_0 *a1, uint64_t a2, struct s_140ad3e90_2 *a3)
{
    struct s_140ad4010_16 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;
    uint64_t v4, v7, v10;

    a3->f0x8_64 = a2;
    v1 = (struct s_140ad4010_16 *)((struct class_14651e490 *)((struct class_14651e490 *)a3))->vf1();
    v2 = *(uint32_u *)&g_149933f5c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149933f60;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = (struct s_140ad4010_16 *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = *(uint32_u *)&g_149935654;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149935658;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = (struct s_140ad4010_16 *)((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 4) + (uint64_t)v9;
        do {
            v1 = (struct s_140ad4010_16 *)((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != v10);
    }
    return (uint64_t)v1;
}

void sub_140ad3f40(struct s_140ad3f40_0 *a1, uint64_t a2)
{
    struct s_140ad3f40_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ad3f40_33 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 1) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)a1->f0x8_64));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa6c8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140ad3f80(struct s_140ad3f80_0 *a1, uint64_t a2)
{
    struct s_140ad3f80_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ad3f80_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 9) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974928));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140ad3fc0(struct s_140ad3fc0_0 *a1, uint64_t a2)
{
    struct s_140ad3fc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ad3fc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 106) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 840)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab078));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct s_14036a340_0 *class_14651e490::vf1()
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;
    struct s_140ad4010_16 *v3;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf1(rdx);
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 232);
    *(uint32_u *)v2 = *(uint32_u *)v2 | 4;
    sub_140ad40d0(this);
    v3 = (struct s_140ad4010_16 *)sub_140ad4090(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 572));
    if (__builtin_expect(!!(v3 != NULL && (v3->f0xc9_8 & 1) != 0), 0)) {
        this->f0x210_32 = this->f0x210_32 | 0x480;
    }
    return v3;
}

struct s_14003d350_38 *class_14650f240::vf1(uint64_t a2)
{
    struct s_140ad4070_16 *v1;

    v1 = (struct s_140ad4070_16 *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || v1->f0x30_8 == 3) {
        return v1;
    }
    return ((struct s_14003d350_38 *)(this->vt->vf35(this, 255)));
}

void *sub_140ad4090(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return *(ptr_u *)&g_1499ff438;
    }
    v1 = *(uint16_u *)&g_1499ff430;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499ff428;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (*(uint32_u *)v4 == a1) {
                return v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return *(ptr_u *)&g_1499ff438;
}

uint64_t sub_140ad40d0(void *a1)
{
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a1, 28)(a1, &local_1c);
    VCALL(a1, 29)(a1, &local_20);
    return VCALL(a1, 30)(a1, local_1c, local_20);
}

struct class_14651e490 *class_14651e490::ctor()
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5;
    v256_t v6, v7;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->ctor();
    this->vt = ((struct class_14651e490_vtbl *)((void *)&g_14651e490));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 448)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 472)));
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x200_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x204_64 = 0;
        this->f0x20c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x210_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x214_64 = 0;
        this->f0x21c_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 1208;
    this->f0x220_64 = 0;
    this->f0x228_8 = 0;
    memset(((char *)((void *)this)) + 560, 0, 648);
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v3)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1232)));
    this->f0x4e8_32 = 0xffffffff;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 1264)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 1328)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 1392)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 1456)))->ctor();
    this->f0x5f0_64 = 0;
    this->f0x600_64 = 127;
    this->f0x5f8_64 = 0xffffffff00000000;
    this->f0x608_32 = 0;
    this->f0x614_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 1560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1570) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1608) = 0;
    this->f0x658_64 = 0;
    this->f0x660_8 = 1;
    this->f0x798_64 = 4;
    this->f0x7d0_64 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2008)));
    *(uint128_t *)(((char *)((void *)this)) + 2032) = 0;
    this->f0x800_32 = 0xbf800000;
    this->f0x810_64 = (uint64_t)this + 2072;
    this->f0x808_64 = 5;
    this->f0x870_64 = (uint64_t)&g_149099880;
    this->f0x888_64 = (uint64_t)&g_14abcdd98;
    ((struct class_14655e360 *)((struct class_14655e360 *)((uint64_t)this + 2192)))->ctor();
    this->f0x8c0_64 = (uint64_t)&g_14abcde38;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)this + 2248)))->ctor_2();
    this->f0x8e0_64 = (uint64_t)&g_14abcded8;
    ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)this + 2280)))->ctor();
    this->f0x910_64 = 0;
    this->f0x878_64 = (uint64_t)&g_14651fa80;
    this->f0x918_64 = (uint64_t)&g_14651faa0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    this->f0x938_64 = (uint64_t)&g_14abcdf78;
    ((struct class_14655e4b0 *)((struct class_14655e4b0 *)((uint64_t)this + 2368)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 2384) = 0;
    this->f0x960_64 = 0;
    this->f0x968_32 = 0xbf800000;
    this->f0x98c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2412) = v256(0, 0, 0, 0);
    this->f0x994_32 = 0xfffcffff;
    this->f0x998_8 = (this->f0x998_8 & 0x80) | 8;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2512) = v256(0, 0, 0, 0);
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 2544)))->ctor((uint64_t)(&v4), (uint64_t)(&v5));
    this->f0xa30_64 = 0;
    sub_144e3af40(((char *)((void *)this)) + 2452);
    v6 = concat256_128(v4, v5);
    v7 = v_eq32x8(v6, v6);
    *(v256_u *)(((char *)((void *)this)) + 1663) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1633) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1695) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1725) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1789) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1757) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1818) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1850) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1880) = v7;
    *(uint128_u *)(((char *)((void *)this)) + 1912) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1927) = 0;
    return this;
}
