#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140e13b10(void *a1, uint64_t a2, uint32_t a3, struct class_146528580 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140e13b10_32 *v6;
    bool v11;
    void *v14;
    struct s_140e13b10_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 1) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 16) != 0) {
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
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf30));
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
                a4 = ((struct class_146528580 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_146528580 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf30));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v16 + 1) << 1)) = v17;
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

uint64_t sub_140e13d40(struct s_140e13d40_0 *a1, uint64_t a2, struct s_140e13d40_2 *a3)
{
    struct s_140e13e40_16 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;
    uint64_t v4, v7, v10;

    a3->f0x8_64 = a2;
    v1 = (struct s_140e13e40_16 *)((struct class_146528580 *)((struct class_146528580 *)a3))->vf1();
    v2 = *(uint32_u *)&g_149933f5c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149933f60;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = (struct s_140e13e40_16 *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = *(uint32_u *)&g_149935654;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149935658;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = (struct s_140e13e40_16 *)((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 4) + (uint64_t)v9;
        do {
            v1 = (struct s_140e13e40_16 *)((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != v10);
    }
    return (uint64_t)v1;
}

void sub_140e13df0(struct s_140e13df0_0 *a1, uint64_t a2)
{
    struct s_140e13df0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140e13df0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 70) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 552)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf30));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct s_1401a8010_41 *class_146528580::vf1()
{
    uint64_t rdx;
    void *v1;
    struct s_140e13e40_16 *v2;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf1(rdx);
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140e13e90(this, ((struct s_1401a8fa0_46 *)(*(uint64_u *)(((char *)(v1)) + 32))));
    v2 = (struct s_140e13e40_16 *)sub_144ecb080(((struct s_1400016d0_33 *)(v1)));
    if (v2 != NULL && (v2->f0x91_8 & 2) != 0) {
        return ((struct s_1401a8010_41 *)(sub_140e13ed0(v1)));
    }
    return v2;
}

void sub_140e13e90(struct s_140e13e90_0 *a1, struct s_140e13e90_1 *a2)
{
    uint8_t v1;

    v1 = (a1->f0x211_8 & 0xfe) | ((a2->f0x9a_8 & 0x7f) == 30);
    a1->f0x211_8 = v1;
    a1->f0x211_8 = (v1 & 0xfd) | (((a2->f0x9a_8 & 0x7f) == 14) << 1);
    return;
}

uint64_t sub_140e13ed0(void *a1)
{
    void *v1;

    v1 = (void *)VCALL(a1, 54)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ad40d0(v1);
}

uint64_t class_1462e6510::class_14633e180__vf54_off1()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1405e5f00(this->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(this)), this->f0xc0_16, 0x10001, 1, 1, 1, 1, 5);
        return ((uint64_t)(sub_1405e5f00(this->f0x9c_32)));
    }
    return v1;
}

struct class_146528580 *class_146528580::ctor()
{
    struct class_146528580 *self = this;
    uint128_t v1, v2;
    uint64_t v3;

    ((struct class_14650f240 *)((struct class_14650f240 *)self))->ctor();
    self->vt = ((struct class_146528580_vtbl *)((void *)&g_146528580));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1c0_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_16 = 1;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    self->f0x1da_8 = (self->f0x1da_8 & 0xc0) | 2;
    self->f0x1e0_64 = 0;
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)self)) + 496) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    self->f0x200_32 = 0xff7fffff;
    self->f0x204_64 = 0;
    self->f0x20a_64 = 0;
    self->f0x220_64 = (uint64_t)&g_149251a00;
    self->f0x238_64 = (uint64_t)&g_14abcdd98;
    ((struct class_14655e360 *)((struct class_14655e360 *)((uint64_t)self + 576)))->ctor();
    self->f0x270_64 = (uint64_t)&g_14abcde38;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)self + 632)))->ctor_2();
    self->f0x290_64 = (uint64_t)&g_14abcded8;
    ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)self + 664)))->ctor();
    self->f0x2c0_64 = 0;
    self->f0x228_64 = (uint64_t)&g_1465292d0;
    self->f0x2c8_64 = (uint64_t)&g_1465292f0;
    ((struct class_146529318 *)((struct class_146529318 *)&self->f0x2d0_64))->ctor(0);
    self->f0x2d0_64 = (uint64_t)&g_146529318;
    return self;
}
