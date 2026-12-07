#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_141282a20.h"
#include "americas/src/sub_story/game/task/ai_1412b32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14133c410(void *a1, uint64_t a2, uint32_t a3, struct class_146377de0 *a4)
{
    struct s_14133c410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_14133c410_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 69) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1104) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab210));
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
                a4 = ((struct class_146377de0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377de0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab210));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 69) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14133c540(struct s_14133c540_0 *a1, uint64_t a2, struct s_14133c540_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((struct class_146377de0 *)((struct class_146377de0 *)a3))->vf1((uint64_t)(&v1));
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

float class_146377de0::vf1(uint64_t x1)
{
    uint64_t v1;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    sub_14087a050(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2064)), ((void *)(v1)));
    sub_14133c5d0(((struct class_1462051f0 *)(((char *)((void *)this)) + 32)), v1);
    return sub_1453b2fa0(this);
}

void sub_14133c5d0(struct s_14133c5d0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x20_64 == a2), 0)) {
        return;
    }
    a1->f0x20_64 = a2;
    sub_14087a050(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), ((void *)(a2)));
    sub_141282f10(a1); return;
}

void sub_14133c610(struct s_14133c610_0 *a1, uint64_t a2)
{
    struct s_14133c610_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14133c610_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 169) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1344)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab210));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146377de0 *class_146377de0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146377de0_vtbl *)((void *)&g_146377de0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    ((struct class_1462051f0 *)((struct class_1462051f0 *)((uint64_t)this + 32)))->ctor();
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    memset(((char *)((void *)this)) + 344, 0, 360);
    this->f0x180_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_16 = 0;
    this->f0x150_64 = (uint64_t)&g_14637af70;
    ((struct class_14637adc8 *)((struct class_14637adc8 *)((uint64_t)this + 392)))->ctor();
    ((struct class_14637adc8 *)((struct class_14637adc8 *)((uint64_t)this + 536)))->ctor();
    this->f0x184_32 = 2;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_64 = 0xffffffff00000000;
    this->f0x2d8_16 = 0;
    this->f0x308_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_8 = 0;
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 784)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 944)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1104)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1264)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1424)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1584)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1744)));
    sub_14133c840(((struct s_1412b34f0_0 *)(((char *)((void *)this)) + 1904)));
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 2064)));
    this->f0x880_32 = 0;
    this->f0x884_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2184) = 0;
    this->f0x890_32 = 8;
    this->f0xba0_32 = 0xffff0000;
    this->f0xbb0_8 = this->f0xbb0_8 & 0xfc;
    return this;
}

struct s_14133c840_0 *sub_14133c840(struct s_14133c840_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x1ffff;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    sub_14133c8d0(a1);
    return a1;
}

struct class_14637adc8 *class_14637adc8::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_14637adc8_vtbl *)((void *)&g_14637adc8));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_32 = 0;
    this->f0x58_8 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    return this;
}

uint64_t sub_14133c8d0(struct s_14133c8d0_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_14133c8d0_33 *v2;
    uint32_t v3, v4, v5, v7, v9, v12, v15, v16;
    uint64_t v6, v8, v10, v13;
    bool v11;
    struct s_14133c8d0_32 *v14;

    v1 = (struct s_14048ab40_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x0_64 = 0;
    v12 = a1->f0x18_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16) && v14->f0x0_64 != 0) {
                a1->f0x18_32 = 0x1ffff;
            }
        }
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 72)), 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x7c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x80_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f7fffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xbf800000bf800000;
    a1->f0x84_64 = 0x2102000000000000;
    a1->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x8c_8 = a1->f0x8c_8 & 0xfc;
    a1->f0x90_32 = 0x4cbebc20;
    a1->f0x98_32 = 0;
    a1->f0x40_32 = 0x1ffff;
    return 0x2102000000000000;
}

struct class_1462051f0 *class_1462051f0::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1462051f0_vtbl *)((void *)&g_1462051f0));
    this->f0x20_64 = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 48)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 160)));
    this->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    this->f0xfc_64 = 0xbf800000bf800000;
    this->f0x104_16 = 0;
    this->f0x106_8 = 0;
    return this;
}
