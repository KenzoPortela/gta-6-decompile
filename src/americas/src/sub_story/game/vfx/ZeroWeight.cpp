#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/script/script_141ae0650.h"
#include "americas/src/sub_story/game/vfx/vfx_1425079f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14668b230 *class_14668b230::ctor()
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668b230_vtbl *)((void *)&g_14668b230));
    this->f0x20_64 = 0;
    this->f0x26_64 = 0;
    this->f0x2e_8 = 1;
    return this;
}

void class_14668b230::vf1()
{
    sub_1448a6130(this);
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

uint64_t class_14668b230::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = a2->f0x8_32;
    if (v1 != 0x10004) {
        if (v1 != 0x10008) {
            v2 = v1;
        } else {
            ((struct class_14668b2c0 *)((struct class_14668b2c0 *)local_28))->ctor(this);
            v2 = sub_144db8ed0(((struct s_140003a10_33 *)(local_28)), ((struct s_1448a5940_1 *)(this->f0x8_64)));
        }
        return v2;
    }
    if (this->f0x2c_8 == 1 && this->f0x8_64 != 0) {
        this->vt->vf7(this);
    }
    return this->vt->vf6__purecall(this, *(uint32_u *)(*(uint64_u *)a2->f0x0_64 + 12));
}

uint64_t class_14668b230__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10004);
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008);
}

int32_t class_14668b230::vf5(struct class_146676680 *a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rsi;
    int8_t v1, v2, v3, v4, v5;
    uint32_t v6, v8, v9, v10, v11;
    struct s_1448a5bc0_32 *v7;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = a2->f0x14_8;
    if (v5 == 13) {
        if (a2->f0xd9_8 != 0) {
            return 0;
        }
    } else if (v5 == 12) {
        if (a2->f0xd6_8 != 0) {
            return 0;
        }
    } else if (v5 == 4 && a2->f0x88_8 != 0) {
        return 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | v3;
    v7 = (struct s_1448a5bc0_32 *)sub_1448a5fe0(((struct class_14668b300 *)(this->f0x20_64)), a2);
    if (v7 == NULL) {
        v7 = (struct s_1448a5bc0_32 *)this->sub_1448a6000(a2, v6, (a4 & 0xffffffffffffff00) | v1, v4, v2);
        v7->f0x30_f32 = a3;
        v8 = (v7->f0x34_32 & 0xfffffffe) | (uint8_t)a4;
        v9 = 1;
    } else {
        v7->f0x30_f32 = a3 + v7->f0x30_f32;
        v10 = v7->f0x34_32;
        v11 = (v10 & 0xffffff7e) | (uint8_t)a4 | ((uint32_t)(((int8_t)v10 < 0) | v4) << 7);
        v7->f0x34_32 = v11;
        if (((uint8_t)v10 & 0x20) == 0) {
            return 1;
        }
        v8 = (v11 & 0xfffffff7) + ((uint64_t)((uint8_t)((v10 & 8) >> 3) | v3) << 3);
        v9 = 1;
    }
    v7->f0x34_32 = v8;
    return v9;
}

uint64_t class_14668b230::vf7()
{
    uint8_t local_28[24];

    ((struct class_14668b280 *)((struct class_14668b280 *)local_28))->ctor(this);
    return sub_144db8ed0(((struct s_140003a10_33 *)(local_28)), ((struct s_1448a5940_1 *)(this->f0x8_64)));
}

struct class_14668b300 *class_14668b230__vf8(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b300 *v2;

    v1 = a5;
    v2 = (struct class_14668b300 *)sub_144f97130(56);
    if (v2 != NULL) {
        ((struct class_14668b300 *)(v2))->ctor(a2, a3, a4, v1);
    }
    return v2;
}

struct class_14668b300 *class_14668b300::ctor(uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668b300_vtbl *)((void *)&g_14668b300));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0x3f800000;
    this->f0x34_8 = (uint8_t)(((uint32_t)a2 << 3) | ((uint32_t)a3 << 4) | ((uint32_t)a4 << 7) | ((uint32_t)v1 << 6)) | 0x20;
    return this;
}

struct class_14668b300 *class_14668b300::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14668b300::vf1()
{
    sub_1448a5e80(this);
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void class_14668b300::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10002), 1)) {
        sub_1448a5e80(this); return;
    }
    if (v1 == 0x10008) {
        this->f0x34_8 = this->f0x34_8 | 0x84;
    }
    return;
}

uint64_t class_14668b300__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10002);
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008);
}

void sub_1448a5e80(struct class_14668b300 *a1)
{
    struct class_14668b230 *v1;

    v1 = (struct class_14668b230 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1448a5eb0(v1, a1);
        a1->f0x20_64 = 0;
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_1448a5eb0(struct class_14668b230 *a1, struct class_14668b300 *a2)
{
    struct class_14668b300 *v1, *v3;
    void *v2;
    uint32_t v4;

    v1 = (struct class_14668b300 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((void *)v1 == a2) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = v1;
    } else {
        for (;;) {
            v3 = (struct class_14668b300 *)v1->f0x28_64;
            if (v3 == NULL) {
                return;
            }
            if ((void *)v3 != a2) {
                v1 = v3;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v1)) + 40;
    }
    a1->f0x28_32 = a1->f0x28_32 - 1;
    *(uint64_u *)v2 = a2->f0x28_64;
    v4 = atomic_add32((uint64_t)&a2->f0x18_32, 0xffffffff);
    if (v4 == 1) {
        a2->vt->vf0_deleting_dtor(a2, 1, v3); return;
    }
    return;
}

void class_14668b300::dtor()
{
    this->vt = ((struct class_14668b300_vtbl *)((void *)&g_14668b300));
    this->vf1();
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor(); return;
}

struct class_14668b280 *class_14668b280::ctor(struct class_14668b230 *a2)
{
    ((struct class_14668b1c0 *)((struct class_14668b1c0 *)this))->ctor();
    this->vt = ((struct class_14668b280_vtbl *)((void *)&g_14668b280));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

struct class_14639fcd0 *sub_1448a5f60(struct class_14639fcd0 *a1, uint32_t a2)
{
    ((struct class_14639fcd0 *)(a1))->vf2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

uint64_t class_14668b280::vf5(struct s_14000e2a0_37 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct class_14668b230 *v3;

    v1 = a2->f0x14_8;
    if (v1 > 13 || !(((uint32_t)0x3010 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = v1;
    } else {
        v3 = (struct class_14668b230 *)this->f0x10_64;
        v2 = v3->vt->vf5(v3, a2, 0, 0, 0, 1, 0, 0);
    }
    return v2;
}

void *sub_1448a5fe0(struct class_14668b300 *a1, void *a2)
{
    while (a1 != NULL) {
        if (a1->f0x8_64 == (uint64_t)a2) {
            return (void *)a1;
        }
        a1 = (struct class_14668b300 *)a1->f0x28_64;
    }
    a1 = NULL;
    return (void *)a1;
}

struct class_14668b300 *class_14668b230::sub_1448a6000(struct class_146676680 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v5;
    struct class_14668b300 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0x14_8;
    if (v3 == 13) {
        if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
            a3 = 0;
        } else {
            v4 = (a3 & 0xffffffffffffff00) | a2->f0xd8_8;
            a3 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    } else if (v3 == 12) {
        if ((uint8_t)a3 == 0) {
            a3 = 0;
        } else {
            v5 = (a3 & 0xffffffffffffff00) | a2->f0xd5_8;
            a3 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    }
    v6 = (struct class_14668b300 *)this->vt->vf8(this, (uint32_t)a3, (uint32_t)a4, v1, v2);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_144ea3190(((struct class_146675d60 *)(v6)), a2);
    v6->f0x20_64 = (uint64_t)this;
    v6->f0x28_64 = this->f0x20_64;
    this->f0x20_64 = (uint64_t)v6;
    this->f0x28_32 = this->f0x28_32 + 1;
    return v6;
}

struct class_14668b2c0 *class_14668b2c0::ctor(struct class_14668b230 *a2)
{
    ((struct class_14668b1c0 *)((struct class_14668b1c0 *)this))->ctor();
    this->vt = ((struct class_14668b2c0_vtbl *)((void *)&g_14668b2c0));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

uint64_t class_14668b2c0::vf5(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a2)) + 20);
    if (v1 == 4) {
        *(uint8_t *)(((char *)(a2)) + 136) = 1;
    } else if (v1 == 13) {
        *(uint8_t *)(((char *)(a2)) + 217) = 1;
    } else {
        if (v1 != 12) {
            return v1;
        }
        *(uint8_t *)(((char *)(a2)) + 214) = 1;
    }
    return ((uint64_t)(sub_1448a6100(((struct class_14668b300 *)(*(uint64_u *)(this->f0x10_64 + 32))), a2)));
}

void *sub_1448a6100(struct class_14668b300 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1448a5fe0(a1, a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(VCALL(v1, 1)(v1)));
}

void sub_1448a6130(struct class_14668b230 *a1)
{
    struct class_14668b300 *v1, *v2;

    v1 = (struct class_14668b300 *)a1->f0x20_64;
    while (v1 != NULL) {
        v2 = (struct class_14668b300 *)v1->f0x28_64;
        v1->vt->vf1(v1);
        v1 = v2;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void class_14668b230::ctor_2()
{
    this->vt = ((struct class_14668b230_vtbl *)((void *)&g_14668b230));
    this->vf1();
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor(); return;
}

void sub_1448a61a0(struct s_1448a61a0_0 *a1)
{
    while (a1 != NULL) {
        a1->f0x30_32 = 0;
        a1 = (struct s_1448a61a0_0 *)a1->f0x28_64;
    }
    return;
}

uint128_t sub_1448a61c0(struct s_1448a61c0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_1448a61c0_32 *v3;
    float v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (v1 == 13) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 408);
    } else if (v1 != 12) {
        v2 = 0;
    } else {
        v3 = (struct s_1448a61c0_32 *)a1->f0x40_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = a1->f0x78_f32;
            v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
            v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & (uint128_t)as_u32(v4 / v5);
        }
    }
    return v2;
}

void sub_1448a6230(struct s_1448a6230_0 *a1, uint128_t a2)
{
    struct s_1448a6230_32 *v1;
    uint32_t v2, v9;
    uint8_t v3, v7;
    struct s_1448a6230_33 *v4, *v6;
    bool v5;
    uint128_t v8;
    float v10, v11, v12;

    v1 = (struct s_1448a6230_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x34_32;
    if ((int8_t)v2 < 0) {
        return;
    }
    v3 = v1->f0x14_8;
    if (!(v3 == 13)) {
        if (v3 != 12) {
            return;
        }
        if (v1->f0x9c_8 == 0) {
            v6 = (struct s_1448a6230_33 *)v1->f0x40_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x3c_8 & 1;
        } else {
            v6 = (struct s_1448a6230_33 *)v1->f0x40_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v1->f0x9d_8;
        }
        v8 = VCALL(v6, 4)(v6);
        v9 = a1->f0x34_32;
        if (((uint8_t)v9 & 0x28) == 0) {
            v10 = as_f32((uint32_t)a2) + (v1->f0x84_f32 - v1->f0x78_f32) / as_f32((uint32_t)v8);
            v11 = v10;
            if (v7 != 0) {
                if (-0.5f >= v10) {
                    v11 = v10 + 1.0f;
                } else if (v10 >= 0.5f) {
                    v11 = v10 + -1.0f;
                }
            }
        } else {
            v12 = v1->f0x84_f32 / as_f32((uint32_t)v8);
            if (v7 != 0) {
                v11 = v12;
            } else {
                v11 = f32_min_x86(as_f32((uint32_t)a2), v12);
            }
        }
        sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), as_f32((uint32_t)v8) * as_f32((uint32_t)a2), ((uint8_t)~v9 & 0x60) == 0);
        v1->f0x84_f32 = v11 * as_f32((uint32_t)v8);
    } else {
        v4 = (struct s_1448a6230_33 *)v1->f0x40_64;
        if (v4->f0x18_64 != 0 && (v4->f0x1be_8 & 4) == 0) {
            v5 = ((uint8_t)~v2 & 0x60) == 0;
            sub_1402a3840(v4, a2, v5, (((uint8_t)v2 & 0x28) != 0) & v5); return;
        }
    }
    return;
}

int8_t sub_1448a63c0(struct s_1448a63c0_0 *a1)
{
    uint8_t v1, v3;
    struct s_1448a63c0_33 *v2;
    struct s_1448a63c0_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (!(v1 == 13)) {
        if (v1 != 12) {
            return 0;
        }
        if (a1->f0x9c_8 == 1) {
            return a1->f0x9d_8;
        }
        v4 = (struct s_1448a63c0_32 *)a1->f0x40_64;
        if (v4 == NULL) {
            return 0;
        }
        v3 = v4->f0x3c_8;
    } else {
        v2 = ((struct class_14667eb80 *)(*(ptr_u *)(a1->f0x40_64 + 24)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x54_8;
    }
    return v3 & 1;
}

void *sub_1448a6410(struct s_1448a6410_0 *a1)
{
    uint8_t v1;
    struct s_1448a6410_32 *v2, *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 13), 1)) {
        v2 = (struct s_1448a6410_32 *)a1->f0x40_64;
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140c152a0)(v2->f0x18_64, v2->f0xc0_64)));
    }
    if (v1 == 12) {
        v3 = (struct s_1448a6410_32 *)a1->f0x40_64;
        if (v3 != NULL) {
            return (void *)v3->f0x40_64;
        }
    }
    return NULL;
}

void *sub_1448a6450(struct s_1448a6450_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_1448a6450_32 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_8;
    if (!(v1 == 13)) {
        if (v1 != 12) {
            return NULL;
        }
        v4 = (struct s_1448a6450_32 *)a1->f0x40_64;
        if (v4 == NULL) {
            return NULL;
        }
        v3 = ((char *)((void *)v4)) + 72;
    } else {
        v2 = *(ptr_u *)(a1->f0x40_64 + 24);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = ((char *)(v2)) + 32;
    }
    return *(ptr_u *)v3;
}

int8_t sub_1448a6490(struct s_1448a6490_0 *a1, struct s_1448a6490_1 *a2)
{
    uint8_t v1, v9, v13;
    struct s_1448a6490_34 *v2, *v10, *v12;
    struct s_1448a6490_35 *v3;
    uint64_t v4;
    struct s_1448a6490_32 *v5;
    struct s_1448a6490_33 *v6;
    uint128_t v7, v11;
    uint32_t v8;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a2->f0x14_8;
    if (!(v1 == 13)) {
        if (v1 != 12) {
            if (v1 != 4) {
                return 0;
            }
            v5 = (struct s_1448a6490_32 *)sub_14036b6c0(a2);
            v6 = (struct s_1448a6490_33 *)v5->f0x18_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (uint128_t)as_u32(1.0f / v6->f0x28_f32);
            a1->f0xc_64 = v_fmul32x4((uint128_t)v5->f0x4_64, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            a1->f0x14_32 = v5->f0x14_32;
            v8 = v5->f0x0_32 & 3;
            if (v8 == 0) {
                v9 = v6->f0x20_8 & 1;
            } else {
                v9 = v8 == 3;
            }
            a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | v9;
            v4 = v9;
            return 1;
        }
        v10 = (struct s_1448a6490_34 *)a2->f0x40_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = (uint128_t)as_u32(1.0f / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)));
        a1->f0xc_64 = v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x78_32, (uint128_t)a2->f0x84_32, 0, 4, 2, 3), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        a1->f0x14_32 = a2->f0x98_32;
        if (a2->f0x9c_8 != 1) {
            v12 = (struct s_1448a6490_34 *)a2->f0x40_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x3c_8 & 1;
            }
        } else {
            v13 = a2->f0x9d_8;
        }
        a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | v13;
        v4 = *(uint64_u *)(a2->f0x40_64 + 64);
    } else {
        v2 = (struct s_1448a6490_34 *)a2->f0x40_64;
        v3 = (struct s_1448a6490_35 *)v2->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        a1->f0xc_32 = v2->f0x198_32;
        a1->f0x10_32 = v2->f0x1ac_32;
        a1->f0x14_32 = v2->f0x1b4_32;
        a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | (v3->f0x54_32 & 1);
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_140c152a0)(v2->f0x18_64, v2->f0xc0_64);
    }
    a1->f0x20_64 = v4;
    return 1;
}

void sub_1448a6620(struct s_1448a6620_0 *a1, uint128_t a2, float a3)
{
    struct s_1448a6620_32 *v1;
    uint8_t v2;
    struct s_1448a6620_35 *v3, *v4;
    float v5, v8, v9;
    struct s_1448a6620_33 *v6;
    struct s_1448a6620_34 *v7;

    v1 = (struct s_1448a6620_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_8;
    if (v2 == 13) {
        v3 = (struct s_1448a6620_35 *)v1->f0x40_64;
        if (v3->f0x18_64 != 0 && (v3->f0x1be_8 & 4) == 0) {
            sub_1402a3840(v3, a2, (uint8_t)((a1->f0x30_32 & 8) >> 3), 1); return;
        }
    } else if (v2 == 12) {
        v4 = (struct s_1448a6620_35 *)v1->f0x40_64;
        if (v4 != NULL) {
            v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, v4));
            sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), v5 * as_f32((uint32_t)a2), (uint8_t)((a1->f0x30_32 & 8) >> 3));
            v1->f0x84_f32 = a3 * v5;
        }
    } else if (v2 == 4) {
        v6 = (struct s_1448a6620_33 *)sub_14036b6c0(v1);
        v7 = (struct s_1448a6620_34 *)v6->f0x18_64;
        if (v7 != NULL) {
            v8 = v7->f0x28_f32;
            v9 = v8 * as_f32((uint32_t)a2);
            v6->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(v8, v9));
            v6->f0x8_f32 = v8 * a3;
        }
    }
    return;
}

void sub_1448a6760(struct s_1448a6760_0 *a1, uint128_t a2, float a3)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x10_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))), 1)) {
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) {
            if (!(v1 * a3 >= 0.0f)) {
                sub_1448a6620(((struct s_1448a6620_0 *)(a1)), a2, 0.0); return;
            }
        }
    }
    v2 = v1 - a1->f0xc_f32 + as_f32((uint32_t)a2);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    sub_1448a6620(((struct s_1448a6620_0 *)(a1)), a2, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v2) & 0x7fffffff)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + v2), 0, 32), (uint128_t)as_u32(v2))); return;
}

int32_t sub_1448a6800(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 12);
    v2 = *(float_u *)(*(uint64_u *)a2 + 12);
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}

int32_t sub_1448a6830(struct s_1448a6830_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v8, *v9, *v15;
    int32_t v5, v16;
    uint32_t v6, v10, v11, v12, v13;
    struct s_1448a6490_1 *v7;
    float v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint8_t *)v4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_1448a6490_1 *)a1->f0x8_64;
        if (v7 == NULL) break;
        if (v5 >= a2) break;
        v8 = ((char *)(a3)) + (int64_t)(int32_t)v6 * 56;
        if ((uint8_t)sub_1448a6490(((struct s_1448a6490_0 *)(v8)), v7) == 0) goto continue_b11;
        v9 = ((char *)(v8)) + 48;
        v10 = (*(uint32_u *)v9 & 0xfffffffd) + ((uint64_t)((a1->f0x34_32 >> 2) & 1) << 1);
        *(uint32_u *)v9 = v10;
        v11 = a1->f0x34_32;
        v12 = (v10 & 0xfffffffb) + ((uint64_t)((v11 >> 3) & 1) << 2);
        *(uint32_u *)v9 = v12;
        v13 = (v12 & 0xfffffff7) + ((uint64_t)((a1->f0x34_32 >> 5) & 1) << 3);
        *(uint32_u *)v9 = v13;
        *(uint32_u *)v9 = (v13 & 0xffffffef) | ((a1->f0x34_32 >> 3) & 0x10);
        if (((uint8_t)v11 & 8) != 0 || (a1->f0x34_8 & 4) != 0) {
            v14 = 0.0f;
        } else {
            v14 = a1->f0x30_f32;
        }
        v15 = ((char *)(v8)) + 8;
        *(float_u *)v15 = v14;
        if (a1->f0x30_f32 > 0.0f) {
            v16 = *(uint32_u *)a4;
            *(uint32_u *)a4 = v16 + 1;
            *(ptr_u *)(((char *)(v1)) + ((int64_t)v16 << 3)) = v8;
            *(float_u *)v2 = v14 + *(float_u *)v2;
            *(float_u *)v3 = f32_fma(*(float_u *)v15, *(float_u *)(((char *)(v8)) + 16), *(float_u *)v3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (*(uint8_t *)v9 & 1);
        }
        *(uint32_u *)(((char *)(v8)) + 24) = 0;
        *(uint64_u *)(((char *)(v8)) + 40) = 0;
        v6 = v6 + 1;
    continue_b11:
        a1 = (struct s_1448a6830_0 *)a1->f0x28_64;
        v5 = v5 + 1;
    } while (a1 != NULL);
    return v6;
}

void sub_1448a69d0(struct s_1448a69d0_0 *a1)
{
    while (a1 != NULL) {
        a1->f0x34_8 = a1->f0x34_8 & 0xd7;
        a1 = (struct s_1448a69d0_0 *)a1->f0x28_64;
    }
    return;
}

struct class_14668b330 *class_14668b330::ctor()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor();
    this->vt = ((struct class_14668b330_vtbl *)((void *)&g_14668b330));
    return this;
}

struct class_14668b330 *class_14668b330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14668b330::vf1()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf1(); return;
}

int32_t class_14668b330::vf5(struct class_146676680 *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;

    v1 = a2->f0x14_8;
    if (__builtin_expect(!!(v1 <= 13), 0)) {
        if (((uint32_t)0x3010 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf5(a2, a3, a4, a5, a6, a7, a8);
        }
    }
    return 0;
}

void class_14668b330::vf6(uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v17;
    uint64_t v2, v3, v4, v5, v7, v10, v11, v12, v14, v23, v26, v35;
    struct s_1448a6830_0 *v6;
    int32_t v8, v32;
    uint8_t v9, v36;
    float v13, v15, v16, v18, v19, v20, v21, v28, v30, v33, v37;
    bool v22;
    uint128_t v24, v29, v31, v34, v38;
    struct s_1448a6a60_38 *v25;
    struct s_1448a6a60_37 *v27;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm11;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = this->f0x28_32;
    v2 = (uint64_t)((int64_t)v1 * 56 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_a8 - v2;
    v4 = (uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    v6 = (struct s_1448a6830_0 *)this->f0x20_64;
    *(uint64_u *)(v5 - 32) = v5;
    *(ptr_u *)(v5 - 8) = &local_99;
    *(ptr_u *)(v5 - 16) = &local_a0;
    *(ptr_u *)(v5 - 24) = &local_a4;
    v7 = sub_1448a6830(v6, (uint32_t)v1, ((void *)(v3)), &local_a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v8 = local_a8;
    if ((int32_t)v8 >= 1) {
        if (v8 != 1) {
            qsort(((void *)(v5)), (int64_t)(int32_t)v8, 8, sub_1448a6800);
            v9 = local_99;
            if (v9 != 1) {
                v10 = 0;
            } else {
                v11 = (int64_t)(int32_t)v8 - 1;
                v12 = 0;
                v13 = -1.0f;
                v10 = 0;
                do {
                    v14 = v12 + 1;
                    v15 = *(float_u *)(*(uint64_u *)(v5 + ((v11 != v12 ? v14 : 0) << 3)) + 12) - *(float_u *)(*(uint64_u *)(v5 + (v12 << 3)) + 12);
                    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), (uint128_t)as_u32(v15 + 1.0f), (uint128_t)as_u32(v15)));
                    v10 = v16 > v13 ? (uint32_t)v12 : (uint32_t)v10;
                    v12 = v14;
                    v13 = f32_max_x86(v16, v13);
                } while ((uint64_t)(int32_t)v8 != v12);
            }
            v17 = (int32_t)((v8 >> 1) + v10 + 1) % (int32_t)v8;
            v18 = *(float_u *)(*(uint64_u *)(v5 + ((int64_t)v17 << 3)) + 12);
            if (((uint8_t)v8 & 1) != 0) {
                v19 = v18;
                v7 = (uint32_t)v7;
            } else {
                v20 = *(float_u *)(*(uint64_u *)(v5 + ((int64_t)((int32_t)((int32_t)v8 + (uint64_t)(uint32_t)v17 - 1) % (int32_t)v8) << 3)) + 12);
                v19 = (v20 + v18) * 0.5f;
                if (v9 == 0) {
                    v7 = (uint32_t)v7;
                } else {
                    v7 = (uint32_t)v7;
                    if (v20 > v18) {
                        v21 = v19 + 0.5f;
                        v19 = v21 - f32_round_floor(v21);
                    }
                }
            }
            v22 = v9 == 0;
            if (v22) {
                v23 = 0;
                v24 = 0;
                do {
                    v25 = ((struct s_140247060_32 *)(*(ptr_u *)(v5 + (v23 << 3))));
                    v23 = v23 + 1;
                    v24 = insert128(v24, as_u32(f32_fma(v25->f0xc_f32 - v19, v25->f0x8_f32, as_f32((uint32_t)v24))), 0, 32);
                } while ((uint64_t)(int32_t)v8 != v23);
            } else {
                v26 = 0;
                v24 = 0;
                do {
                    v27 = ((struct s_140247060_32 *)(*(ptr_u *)(v5 + (v26 << 3))));
                    v26 = v26 + 1;
                    v28 = v27->f0xc_f32 - v19;
                    v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v24 = insert128(v24, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v28) & 0x7fffffff)), 0, 32), insert128(v29, as_u32(as_f32((uint32_t)v29) + v28), 0, 32), (uint128_t)as_u32(v28))), v27->f0x8_f32, as_f32((uint32_t)v24))), 0, 32);
                } while ((uint64_t)(int32_t)v8 != v26);
            }
            v30 = as_f32((uint32_t)v24) / as_f32(local_a4) + v19;
            if (v22) {
                v31 = ~insert128(v24, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
            } else {
                v31 = insert128(v24, as_u32(v30 - f32_round_floor(v30)), 0, 32);
            }
        } else {
            v31 = *(uint32_u *)(*(uint64_u *)v5 + 12);
        }
        if ((int32_t)v7 >= 1) {
            v32 = local_a0;
            v33 = 1.0f - as_f32((uint32_t)v31);
            v34 = insert128(0x3f800000, as_u32(v33), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = (uint32_t)v7;
            do {
                v36 = *(uint32_u *)(v3 + 48);
                if ((((v36 & 0x12) == 0) & (~this->f0x2d_8 | (v36 >> 3))) != 1) goto continue_b28;
                if (__builtin_expect(!!((v36 & 4) != 0), 0)) {
                    v37 = as_f32((uint32_t)a2) * *(float_u *)(v3 + 20);
                    v38 = insert128(a2, as_u32(v37), 0, 32);
                    if ((v36 & 1) == 0) {
                        v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + v37), v38, v34);
                    }
                    sub_1448a6620(((struct s_1448a6620_0 *)(v3)), v31, v38);
                } else {
                    sub_1448a6760(((struct s_1402ce690_34 *)(v3)), v31, v32);
                }
            continue_b28:
                v3 = v3 + 56;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
    }
    sub_1448a69d0(((struct s_1448a6830_0 *)(this->f0x20_64)));
    this->f0x2e_8 = 0;
    return;
}

void class_14668b330::dtor()
{
    this->vt = ((struct class_14668b330_vtbl *)((void *)&g_14668b330));
    this->vf1();
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor_2(); return;
}

struct class_14668b380 *class_14668b380::ctor()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor();
    this->vt = ((struct class_14668b380_vtbl *)((void *)&g_14668b380));
    this->f0x30_64 = 4;
    this->f0x58_32 = 0;
    this->f0x5c_16 = 0;
    return this;
}

struct class_14668b380 *class_14668b380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_14668b380::vf1()
{
    this->f0x58_32 = 0;
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf1(); return;
}

int32_t class_14668b380::vf5(struct class_146676680 *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    if ((a2->f0x14_8 & 0xfe) == 12) {
        return ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf5(a2, a3, a4, a5, a6, a7, a8);
    }
    return 0;
}

void class_14668b380::vf6()
{
    uint32_t v1, v2;

    v1 = this->f0x58_32;
    v2 = (uint32_t)sub_1448a7080(((struct s_1448a6230_0 *)(this->f0x20_64)));
    if (this->f0x58_32 != v2) {
        sub_1448a70c0(this);
        this->f0x58_32 = v2;
    } else if (this->f0x2d_8 != 0) {
        this->f0x2e_8 = 0;
        return;
    }
    sub_1448a7e90(this, v1 == 0);
    this->f0x2e_8 = 0;
    return;
}

struct class_14668b3d0 *class_14668b380__vf8(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b3d0 *v2;

    v1 = a5;
    v2 = (struct class_14668b3d0 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_14668b3d0 *)(v2))->ctor(a2, a3, a4, v1);
    }
    return v2;
}

struct class_14668b3d0 *class_14668b3d0::ctor(uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_14668b3d0_vtbl *)((void *)&g_14668b3d0));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0xbf80000000000000;
    return this;
}

struct class_14668b3d0 *class_14668b3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14668b3d0::vf1()
{
    uint64_t v1;

    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf1(); return;
}

void class_14668b3d0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x8_32;
    if (v1 == 0xc0016) {
        v2 = 4;
    } else {
        if (v1 != 0x10008) {
            ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf2(a2); return;
        }
        v2 = 132;
    }
    this->f0x34_32 = this->f0x34_32 | v2;
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf2(a2); return;
}

uint64_t class_14668b3d0__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc0016);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008);
    return class_14668b300__vf3(((uint64_t)((struct class_14668b300 *)__noarg)), a2);
}

void class_14668b3d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14668b3d0_vtbl *)((void *)&g_14668b3d0));
    this->vf1();
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->dtor(); return;
}

int32_t sub_1448a7080(struct s_1448a7080_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            if ((a1->f0x34_8 & 4) == 0) {
                v1 = ror32((uint32_t)sub_1448aa040(((struct s_1448aa040_0 *)(a1))) ^ v1, 25);
            }
            a1 = (struct s_1448a7080_0 *)a1->f0x28_64;
        } while (a1 != NULL);
    }
    return v1;
}

void sub_1448a70c0(struct class_14668b380 *a1)
{
    uint64_t v1, v3, v6, v9, v14, v15, v18, v19, v21, v24, v25, v29, v30, v32, v34, v35, v38, v45, v49,
        v54, v55, v65, v72, v73, v76, v79, v80, v82, v90, v91, v96, v99, v100, v102, v104, v105, v106,
        v112, v113, v119, v122, v123, v125, v129, v131, v135, v137, v141, v143, v145;
    struct s_1448a70c0_33 *v2;
    uint32_t v4, v5, v11, v17, v23, v27, v31, v39, v41, v70, v86, v116, v144;
    struct s_1448a70c0_34 *v7;
    int32_t v8, v33, v40, v42, v48, v51, v56, v62, v77, v78, v94, v117;
    struct s_1448a8840_2 *v10;
    uint8_t v12, v68, v74;
    struct class_14668b380 *v13;
    void *v16, *v22, *v26, *v28, *v36, *v43, *v44, *v46, *v50, *v67, *v89, *v92, *v93, *v98, *v101, *v103,
        *v107, *v111, *v114, *v115, *v121, *v124, *v126, *v128, *v130, *v132, *v134, *v136, *v147, *v148;
    struct s_1448a8980_0 *v20;
    struct s_1448a70c0_35 *v37;
    struct s_1448a70c0_36 *v47;
    float v52, v57, v61, v63, v75, v83, v84, v85, v87, v95, v118;
    uint128_t v53, v58;
    struct s_1448a70c0_37 *v59;
    struct s_1448a70c0_38 *v60;
    struct s_1448a63c0_0 *v64;
    struct s_1448a70c0_39 *v66;
    uint16_t v69, v71, v88, v97, v110, v120, v127, v133;
    bool v81;
    struct s_1448a70c0_40 *v108;
    struct s_1448a70c0_41 *v109;
    struct s_1448a70c0_42 *v138;
    struct s_1448a70c0_45 *v139;
    struct s_1448a70c0_46 *v140;
    struct s_1448a70c0_47 *v142;
    struct s_1453d3ca0_0 *v146;
    uint8_t local_20a08[112];
    uint32_t local_20998;
    uint8_t local_20994[84];
    uint8_t local_20940[8];
    uint8_t local_208f8[2064];
    uint8_t local_200e8[15];
    uint8_t local_200d9[131057];

    __chkstk();
    *(ptr_u *)&local_20994[4] = a1;
    *(uint64_u *)&local_208f8[2048] = 0;
    v1 = (uint64_t)local_200d9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_208f8[2056] = v1;
    v2 = (struct s_1448a70c0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            if ((v2->f0x34_8 & 4) == 0) {
                v3 = (uint32_t)v3 + 1 - (sub_1448a6410(((struct s_1448a61c0_0 *)(v2->f0x8_64))) == 0);
            }
            v2 = (struct s_1448a70c0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
        v1 = *(uint64_u *)&local_208f8[2056];
    }
    v4 = (uint32_t)(uint64_t)local_200e8;
    v5 = (uint32_t)(((uint64_t)(uint32_t)(v3 * 3) << 3) + 15) & 0xfffffff0;
    if (v4 - (uint32_t)v1 + 0x20000 >= v5) {
        *(uint64_u *)&local_20a08[88] = v1;
        *(uint64_u *)&local_208f8[2056] = v5 + v1;
    } else {
        v6 = sub_144d9c140(16, v5 + 16);
        *(uint64_u *)v6 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v6;
        *(uint64_u *)&local_20a08[88] = v6 + 16;
    }
    v7 = ((struct s_1448a70c0_34 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    v8 = 0;
    v9 = 0;
    while (v7 != NULL) {
        v10 = (struct s_1448a8840_2 *)sub_1448a6410(((struct s_1448a61c0_0 *)(v7->f0x8_64)));
        v11 = v7->f0x34_32;
        if (((v10 == NULL) | (uint8_t)((v11 & 4) >> 2)) != 0) goto continue_b15;
        v12 = (uint8_t)v11 & 1;
        v13 = ((struct class_14668b380 *)(*(ptr_u *)&local_20994[4]));
        v14 = (int64_t)v8 * 24;
        *(uint8_t *)(*(uint64_u *)&local_20a08[88] + v14 + 20) = v12;
        v15 = sub_1448a8840(v13, local_208f8, v10, v12);
        v16 = *(ptr_u *)&local_208f8[2056];
        v17 = (uint32_t)v15 << 4;
        if (v4 - (uint32_t)(uint64_t)v16 + 0x20000 >= v17) {
            *(ptr_u *)&local_208f8[2056] = ((char *)(v16)) + v17;
        } else {
            v18 = sub_144d9c140(16, v17 + 16);
            *(uint64_u *)v18 = *(uint64_u *)&local_208f8[2048];
            *(uint64_u *)&local_208f8[2048] = v18;
            v16 = (void *)(v18 + 16);
        }
        v8 = v8 + 1;
        v19 = *(uint64_u *)&local_20a08[88] + v14;
        *(ptr_u *)(v19 + 8) = v16;
        memcpy(v16, local_208f8, (uint64_t)(uint32_t)v15 << 4);
        *(ptr_u *)v19 = v7;
        *(uint32_u *)(v19 + 16) = v15;
        *(uint8_t *)(v19 + 21) = (uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v7->f0x8_64)));
        v9 = (uint32_t)v9 + (uint32_t)v15;
    continue_b15:
        v7 = (struct s_1448a70c0_34 *)v7->f0x28_64;
    }
    v20 = ((struct s_1448a8980_0 *)(*(ptr_u *)&local_20a08[88]));
    if (*(uint8_t *)(*(uint64_u *)&local_20994[4] + 93) != 0) {
        v21 = (int32_t)v3;
        sub_1448a8980(v20, ((struct s_141a68d00_79 *)(((char *)((void *)v20)) + v21 * 24)), v21);
    }
    v22 = *(ptr_u *)&local_208f8[2056];
    v23 = (uint32_t)v3 << 5;
    if (v4 - (uint32_t)(uint64_t)v22 + 0x20000 >= v23) {
        *(ptr_u *)&local_208f8[2056] = ((char *)(v22)) + v23;
    } else {
        v24 = sub_144d9c140(16, v23 | 0x10);
        *(uint64_u *)v24 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v24;
        v22 = (void *)(v24 + 16);
    }
    v25 = sub_1448a93f0(((struct class_14668b380 *)(*(uint64_u *)&local_20994[4])), v22, v20, (uint32_t)v3);
    v26 = *(ptr_u *)&local_208f8[2056];
    v27 = (uint32_t)(((uint64_t)(uint32_t)(v9 * 5) << 3) + 15) & 0xfffffff0;
    if (v4 - (uint32_t)(uint64_t)v26 + 0x20000 >= v27) {
        v28 = ((char *)(v26)) + v27;
        *(ptr_u *)&local_208f8[2056] = v28;
    } else {
        v29 = sub_144d9c140(16, v27 + 16);
        *(uint64_u *)v29 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v29;
        v28 = *(ptr_u *)&local_208f8[2056];
        v26 = (void *)(v29 + 16);
    }
    *(ptr_u *)&local_20994[44] = v26;
    if (v4 - (uint32_t)(uint64_t)v28 + 0x20000 >= v27) {
        *(ptr_u *)&local_208f8[2056] = ((char *)(v28)) + v27;
    } else {
        v30 = sub_144d9c140(16, v27 + 16);
        *(uint64_u *)v30 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v30;
        v28 = (void *)(v30 + 16);
    }
    *(ptr_u *)&local_20994[52] = v28;
    if ((int32_t)v25 >= 1) {
        if ((int32_t)v3 < 1) goto L_b105;
        *(uint32_u *)&local_20994[12] = 0xffffffff;
        *(ptr_u *)&local_20a08[104] = v22;
        *(uint64_u *)&local_20994[20] = (uint32_t)v25;
        *(uint64_u *)&local_20994[36] = (uint32_t)v3;
        v31 = 0;
        v32 = 0;
        v33 = 0x7fffffff;
        do {
            v34 = *(uint64_u *)&local_20994[36];
            *(uint32_u *)&local_20a08[80] = v31;
            v35 = ~v31 & 1;
            v36 = ((char *)(v22)) + (v32 << 4);
            v37 = ((struct s_1448a70c0_35 *)(*(ptr_u *)&local_20a08[88]));
            v38 = *(uint64_u *)(local_20a08 + (v35 << 3) + 160);
            v39 = 0;
            for (;;) {
                v40 = (uint32_t)sub_1448a9560(((struct s_1448a9560_0 *)(v36)), v37, v38, v33 - v39) + v39;
                if (v40 >= v33) {
                    v41 = v33;
                    v35 = *(uint32_u *)&local_20a08[80];
                    v22 = *(ptr_u *)&local_20a08[104];
                    break;
                }
                if (__builtin_expect(!!(v34 == 1), 0)) {
                    v22 = *(ptr_u *)&local_20a08[104];
                    *(uint32_u *)&local_20994[12] = v32;
                    if (v40 != 0) {
                        v41 = v40;
                        break;
                    }
                    goto break_b37;
                }
                v38 = v38 + (int64_t)(int32_t)v37->f0x10_32 * 40;
                v39 = v40;
                v34 = v34 - 1;
                v37 = ((struct s_1448a70c0_35 *)(((char *)((void *)v37)) + 24));
            }
            v32 = v32 + 1;
            v31 = v35;
            v33 = v41;
        } while (v32 != *(uint64_u *)&local_20994[20]);
    break_b37:
        v42 = *(uint32_u *)&local_20994[12];
        v43 = *(ptr_u *)&local_20a08[88];
        if (v42 >= 0) {
            v44 = *(ptr_u *)(local_20a08 + ((uint64_t)(uint32_t)v35 << 3) + 160);
            *(ptr_u *)&local_20994[68] = ((char *)(v22)) + ((uint64_t)(uint32_t)v42 << 4) + 12;
            v45 = 0;
            do {
                v46 = ((char *)(v43)) + v45 * 24;
                v47 = ((struct s_1448a70c0_36 *)(*(ptr_u *)v46));
                v48 = *(uint32_u *)(((char *)(v46)) + 16);
                v47->f0x40_16 = 0;
                v47->f0x48_64 = 0x3f80000000000000;
                if (__builtin_expect(!!(v48 < 1), 0)) {
                    v49 = v48;
                    goto continue_b100;
                }
                *(uint64_u *)&local_20994[28] = v48;
                v50 = ((char *)(v44)) + 32;
                v51 = 0;
                v52 = 3.4028235e38f;
                v53 = 0xff7fffff;
                v54 = 0;
                v55 = 0;
                v56 = 0;
                v57 = 3.4028235e38f;
                v58 = 0xff7fffff;
                do {
                    v59 = ((struct s_1448a70c0_35 *)(*(ptr_u *)(((char *)(v50)) - 32)));
                    v60 = ((struct s_1448a70c0_38 *)(*(ptr_u *)(((char *)(v50)) - 16)));
                    if (((v60 != NULL) & (v59 != NULL)) == 1) {
                        v61 = v60->f0x48_f32;
                        v62 = *(uint32_u *)v50;
                        v63 = (float)v62 + v59->f0x48_f32;
                        v51 = v51 + 1;
                        v53 = (uint128_t)as_u32(f32_max_x86(v61, as_f32((uint32_t)v53)));
                        v54 = v52 > v61 ? (uint32_t)v55 : (uint32_t)v54;
                        v56 = v56 <= v62 ? v62 : v56;
                        v57 = f32_min_x86(v63, v57);
                        v58 = insert128(__clobbered_xmm3, as_u32(f32_max_x86(v63, as_f32((uint32_t)v58))), 0, 32);
                        v52 = f32_min_x86(v61, v52);
                    }
                    v55 = v55 + 1;
                    v50 = ((char *)(v50)) + 40;
                } while ((uint32_t)v48 != v55);
                if (v51 < 1) {
                    v49 = *(uint64_u *)&local_20994[28];
                    goto continue_b100;
                }
                v64 = (struct s_1448a63c0_0 *)v47->f0x8_64;
                *(uint64_u *)&local_20994[12] = v54;
                *(ptr_u *)&local_20a08[80] = v47;
                v65 = sub_1448a63c0(v64);
                v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                v67 = *(ptr_u *)&local_20994[68];
                *(uint8_t *)&local_20a08[79] = v65;
                v68 = *(uint8_t *)v67;
                v69 = v66->f0x42_16;
                v70 = v51 - (uint32_t)(uint8_t)v65 + 2;
                if (v70 <= v69) {
                    v71 = v69;
                } else {
                    v72 = v66->f0x38_64;
                    v73 = sub_144d9c140(4, (uint64_t)v70 << 3);
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                    v66->f0x42_16 = v70;
                    v66->f0x38_64 = v73;
                    v71 = v70;
                }
                v74 = *(uint8_t *)&local_20a08[79];
                v66->f0x48_32 = 0;
                *(ptr_u *)&local_20a08[104] = v44;
                *(uint64_u *)&local_20994[20] = (uint32_t)v48;
                v75 = (float)(v56 + 1);
                v66->f0x4c_f32 = v75;
                *(uint64_u *)local_208f8 = 8;
                *(uint64_u *)local_20940 = 8;
                if (v74 != 0) {
                    v76 = 0;
                    v77 = v48;
                    v78 = 0;
                } else {
                    v79 = sub_1448a9660(v44, (uint32_t)v48, *(uint64_u *)&local_20994[12], v68, ((uint64_t)(local_20994)), ((uint64_t)(&local_20998)), ((uint64_t)(local_208f8)), ((uint64_t)(local_20940)));
                    if ((uint8_t)v79 == 0) {
                        v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        if (!(v52 > 0.0f)) {
                            v76 = 0;
                            v77 = v48;
                            v78 = 0;
                            goto L_b70;
                        }
                        v78 = 0;
                        v80 = 0;
                    } else {
                        if (v68 == 0) {
                            *(float_u *)local_20994 = f32_max_x86(*(float_u *)local_20994, 0.0f);
                            local_20998 = as_u32(f32_min_x86(as_f32(local_20998), v75));
                        }
                        v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v81 = !(v52 > 0.0f);
                        if (v81) {
                            v82 = v79;
                            v78 = 0;
                        } else {
                            v83 = *(float_u *)local_20994;
                            v82 = 0;
                            v78 = !(0.0f > v83) ? 0 : f32_to_i32_trunc(as_f32(as_u32(f32_round_floor(v83)) ^ 0x80000000));
                            v57 = v83;
                        }
                        v84 = (float)v78;
                        v85 = v57 + v84;
                        v86 = as_u32(v85);
                        v87 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 1.0f), 0, 32), (uint128_t)local_20998, v58)) + v84;
                        v66->f0x48_f32 = v85;
                        v66->f0x4c_f32 = v87;
                        if (v81) {
                            v76 = (v82 & 0xffffffffffffff00) | 1;
                            v77 = v48;
                            goto L_b70;
                        }
                        v88 = v66->f0x40_16;
                        v89 = (void *)v66->f0x38_64;
                        if (v88 != v71) {
                            v90 = v88;
                        } else {
                            v91 = (uint64_t)v71 << 3;
                            v92 = (void *)sub_144d9c140(4, v91 + 128);
                            memcpy(v92, v89, v91);
                            if (v89 != NULL) {
                                sub_144d9c130(((uint64_t)(v89)));
                            }
                            v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v66->f0x42_16 = v71 + 16;
                            v66->f0x38_64 = (uint64_t)v92;
                            v90 = v66->f0x40_16;
                            v89 = v92;
                            v86 = v66->f0x48_32;
                            v78 = v78;
                            v44 = *(ptr_u *)&local_20a08[104];
                        }
                        v80 = (uint16_t)v90;
                        v66->f0x40_16 = v90 + 1;
                        v93 = ((char *)(v89)) + (v80 << 3);
                        *(uint32_u *)v93 = 0;
                        *(uint32_u *)(((char *)(v93)) + 4) = v86;
                    }
                    *(uint8_t *)&local_20a08[96] = v79;
                    v94 = *(uint32_u *)&local_208f8[4];
                    if (v94 < 1) {
                        v77 = v48;
                    } else {
                        v95 = (float)v78;
                        v96 = (int64_t)v94 + 1;
                        v77 = v48;
                        do {
                            v97 = v66->f0x40_16;
                            v98 = (void *)v66->f0x38_64;
                            if (__builtin_expect(!!(v97 != v66->f0x42_16), 1)) {
                                v99 = v97;
                                goto continue_b68;
                            }
                            v100 = (uint64_t)v97 << 3;
                            v101 = (void *)sub_144d9c140(4, v100 + 128);
                            memcpy(v101, v98, v100);
                            if (v98 != NULL) {
                                sub_144d9c130(((uint64_t)(v98)));
                            }
                            v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v77 = *(uint64_u *)&local_20994[20];
                            v66->f0x42_16 = v97 + 16;
                            v66->f0x38_64 = (uint64_t)v101;
                            v99 = v66->f0x40_16;
                            v98 = v101;
                            v78 = v78;
                        continue_b68:
                            v80 = (uint16_t)v99;
                            v66->f0x40_16 = v99 + 1;
                            v102 = *(uint64_u *)(local_20a08 + (v96 << 3) + 264);
                            v96 = v96 - 1;
                            v103 = ((char *)(v98)) + (v80 << 3);
                            *(uint64_u *)v103 = v102;
                            *(float_u *)(((char *)(v103)) + 4) = v95 + as_f32((uint32_t)(v102 >> 32));
                        } while (v96 > 1);
                    }
                    v76 = (v80 & 0xffffffffffffff00) | *(uint8_t *)&local_20a08[96];
                }
            L_b70:
                v104 = *(uint64_u *)&local_20994[12];
                *(uint64_u *)&local_20994[76] = v76;
                *(uint64_u *)&local_20a08[96] = v45;
                v105 = 0;
                do {
                    v106 = (int64_t)((int32_t)(v104 + v105) % v77) * 40;
                    v107 = ((char *)(v44)) + v106;
                    v108 = ((struct s_140093430_1 *)(*(ptr_u *)v107));
                    v109 = ((struct s_1448a70c0_39 *)(*(ptr_u *)(((char *)(v107)) + 16)));
                    if (((v109 != NULL) & (v108 != NULL)) != 1) goto continue_b77;
                    v110 = v66->f0x40_16;
                    v111 = (void *)v66->f0x38_64;
                    if (v110 != v66->f0x42_16) {
                        v112 = v110;
                    } else {
                        v113 = (uint64_t)v110 << 3;
                        v114 = (void *)sub_144d9c140(4, v113 + 128);
                        memcpy(v114, v111, v113);
                        if (v111 != NULL) {
                            sub_144d9c130(((uint64_t)(v111)));
                        }
                        v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v104 = *(uint64_u *)&local_20994[12];
                        v77 = *(uint64_u *)&local_20994[20];
                        v66->f0x42_16 = v110 + 16;
                        v66->f0x38_64 = (uint64_t)v114;
                        v112 = v66->f0x40_16;
                        v44 = *(ptr_u *)&local_20a08[104];
                        v111 = v114;
                        v78 = v78;
                    }
                    v66->f0x40_16 = v112 + 1;
                    v115 = ((char *)(v111)) + ((uint64_t)(uint16_t)v112 << 3);
                    *(uint32_u *)v115 = v109->f0x48_32;
                    *(float_u *)(((char *)(v115)) + 4) = (float)(int32_t)(*(uint32_u *)(((char *)(v44)) + v106 + 32) + v78) + v108->f0x48_f32;
                continue_b77:
                    v116 = (uint32_t)v105 + 1;
                    v105 = v116;
                } while ((uint32_t)v77 != v116);
                if (*(uint8_t *)&local_20a08[79] == 0) {
                    if ((((uint8_t)*(uint64_u *)&local_20994[76] ^ 1) | !(1.0f > as_f32((uint32_t)v53))) != 0) {
                        v45 = *(uint64_u *)&local_20a08[96];
                        v43 = *(ptr_u *)&local_20a08[88];
                    } else {
                        v117 = *(uint32_u *)&local_20940[4];
                        if (v117 >= 1) {
                            v118 = (float)v78;
                            v119 = 0;
                            do {
                                v120 = v66->f0x40_16;
                                v121 = (void *)v66->f0x38_64;
                                if (v120 != v66->f0x42_16) {
                                    v122 = v120;
                                    goto continue_b90;
                                }
                                v123 = (uint64_t)v120 << 3;
                                v124 = (void *)sub_144d9c140(4, v123 + 128);
                                memcpy(v124, v121, v123);
                                if (v121 != NULL) {
                                    sub_144d9c130(((uint64_t)(v121)));
                                }
                                v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                                v66->f0x42_16 = v120 + 16;
                                v66->f0x38_64 = (uint64_t)v124;
                                v122 = v66->f0x40_16;
                                v121 = v124;
                                v44 = *(ptr_u *)&local_20a08[104];
                            continue_b90:
                                v66->f0x40_16 = v122 + 1;
                                v125 = *(uint64_u *)(local_20a08 + (v119 << 3) + 208);
                                v119 = v119 + 1;
                                v126 = ((char *)(v121)) + ((uint64_t)(uint16_t)v122 << 3);
                                *(uint64_u *)v126 = v125;
                                *(float_u *)(((char *)(v126)) + 4) = v118 + as_f32((uint32_t)(v125 >> 32));
                            } while ((uint64_t)v117 != v119);
                        }
                        v127 = v66->f0x40_16;
                        v128 = (void *)v66->f0x38_64;
                        if (v127 != v66->f0x42_16) {
                            v129 = v127;
                            v130 = v128;
                            v45 = *(uint64_u *)&local_20a08[96];
                            v43 = *(ptr_u *)&local_20a08[88];
                        } else {
                            v131 = (uint64_t)v127 << 3;
                            v130 = (void *)sub_144d9c140(4, v131 + 128);
                            memcpy(v130, v128, v131);
                            v43 = *(ptr_u *)&local_20a08[88];
                            v45 = *(uint64_u *)&local_20a08[96];
                            if (v128 != NULL) {
                                sub_144d9c130(((uint64_t)(v128)));
                            }
                            v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v66->f0x42_16 = v127 + 16;
                            v66->f0x38_64 = (uint64_t)v130;
                            v129 = v66->f0x40_16;
                            v44 = *(ptr_u *)&local_20a08[104];
                        }
                        v66->f0x40_16 = v129 + 1;
                        v132 = ((char *)(v130)) + ((uint64_t)(uint16_t)v129 << 3);
                        *(uint32_u *)v132 = 0x3f800000;
                        *(uint32_u *)(((char *)(v132)) + 4) = v66->f0x4c_32;
                    }
                } else {
                    v133 = v66->f0x40_16;
                    v134 = (void *)v66->f0x38_64;
                    if (v133 != v66->f0x42_16) {
                        v135 = v133;
                        v136 = v134;
                    } else {
                        v137 = (uint64_t)v133 << 3;
                        v136 = (void *)sub_144d9c140(4, v137 + 128);
                        memcpy(v136, v134, v137);
                        if (v134 != NULL) {
                            sub_144d9c130(((uint64_t)(v134)));
                        }
                        v66 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v66->f0x42_16 = v133 + 16;
                        v66->f0x38_64 = (uint64_t)v136;
                        v135 = v66->f0x40_16;
                    }
                    v43 = *(ptr_u *)&local_20a08[88];
                    v66->f0x40_16 = v135 + 1;
                    *(uint64_u *)(((char *)(v136)) + ((uint64_t)(uint16_t)v135 << 3)) = *(uint64_u *)v134;
                    v45 = *(uint64_u *)&local_20a08[96];
                }
                v49 = *(uint64_u *)&local_20994[28];
            continue_b100:
                v45 = v45 + 1;
                v44 = ((char *)(v44)) + v49 * 40;
            } while (v45 != *(uint64_u *)&local_20994[36]);
            goto L_b105;
        }
    }
    v138 = ((struct s_1448a70c0_42 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    while (v138 != NULL) {
        v138->f0x40_16 = 0;
        v138->f0x48_64 = 0x3f80000000000000;
        v138 = (struct s_1448a70c0_42 *)v138->f0x28_64;
    }
L_b105:
    if (*(int32_u *)&g_149fe5f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe5f40);
        if (*(uint32_u *)&g_149fe5f40 == -1) {
            *(uint32_u *)&g_149fe5f3c = (uint32_t)sub_144fc21d0(((void *)("Synchronizer")), 0);
            sub_1455db934(&g_149fe5f40);
        }
    }
    if (*(int32_u *)&g_149fe5f48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe5f48);
        if (*(uint32_u *)&g_149fe5f48 == -1) {
            *(uint32_u *)&g_149fe5f44 = (uint32_t)sub_144fc21d0(((void *)("ZeroWeight")), 0);
            sub_1455db934(&g_149fe5f48);
        }
    }
    v139 = ((struct s_1448a70c0_45 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    while (v139 != NULL) {
        v139->f0x34_8 = v139->f0x34_8 & 0xfd;
        v140 = (struct s_1448a70c0_46 *)sub_1448a6450(((struct s_1448a6450_0 *)(v139->f0x8_64)));
        if (v140 == NULL) goto continue_b116;
        v141 = v140->f0x20_64;
        v142 = (struct s_1448a70c0_47 *)(v141 == 1 ? 0 : v141 + (uint64_t)v140 + 32);
        v143 = (uint64_t)v140->f0x1c_32 & 0x7fffffff;
        if (v143 == 0) goto continue_b116;
        v144 = *(uint32_u *)&g_149fe5f3c;
        v145 = (v143 << 3) + (v143 << 6);
        while (v142->f0x40_32 != v144) {
            if (v145 == 72) goto continue_b116;
            v142 = ((struct s_1400525e0_35 *)(((char *)((void *)v142)) + 72));
            v145 = v145 - 72;
        }
        sub_144debac0(local_208f8, ((void *)(sub_144d9e2f0(v142, *(uint32_u *)&g_149fe5f44))));
        v146 = ((struct s_140003a10_33 *)(*(ptr_u *)local_208f8));
        *(uint8_t *)local_20940 = 0;
        sub_1453d3ca0(v146, local_20940);
        v139->f0x34_32 = (v139->f0x34_32 & 0xfffffffd) + ((uint64_t)*(uint8_t *)local_20940 << 1);
    continue_b116:
        v139 = (struct s_1448a70c0_45 *)v139->f0x28_64;
    }
    v147 = *(ptr_u *)&local_208f8[2048];
    while (v147 != NULL) {
        v148 = *(ptr_u *)v147;
        sub_144d9c130(((uint64_t)(v147)));
        v147 = v148;
    }
    return;
}

void sub_1448a7e90(struct class_14668b380 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v52;
    uint64_t v2, v3, v4, v5, v6, v7, v11, v14, v21, v22, v23, v24, v26, v33, v45, v49, v51, v54, v65,
        v68, v69, v73, v76, v83;
    struct s_1448a7e90_32 *v8, *v12, *v82;
    bool v9;
    uint32_t v10, v79, v84;
    void *v13, *v46, *v48, *v58, *v62, *v63, *v64;
    uint128_t v15, v16, v29, v30, v31, v32, v34, v35, v42, v67, v86, v89, v92;
    uint8_t v17, v56, v61;
    float v18, v19, v20, v57, v60, v66, v70, v72, v74, v75, v77, v78, v80, v81, v85, v87, v88, v90, v91;
    v256_t v25, v27, v28, v36, v37, v38, v39, v40, v41, v43, v44;
    int64_t v47, v50, v53;
    struct s_1448a7e90_33 *v55;
    struct s_1448a7e90_2 *v59;
    struct s_1448a7e90_34 *v71;
    uint8_t local_108[80];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x28_32;
    *(uint8_t *)&local_108[79] = a2;
    *(uint64_u *)&local_108[48] = (uint32_t)v1;
    v2 = (uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_108 - v2;
    v4 = (int64_t)v1 << 2;
    *(uint64_u *)&local_108[40] = v1;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)&local_108[56] = v4;
    __chkstk();
    v6 = v3 - v5;
    __chkstk();
    v7 = v6 - v5;
    v8 = (struct s_1448a7e90_32 *)a1->f0x20_64;
    *(uint64_u *)&local_108[64] = v7;
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v11 = 0;
        v12 = v8;
        v10 = 0;
        do {
            v13 = *(ptr_u *)&local_108[64];
            v14 = v6 + v11;
            *(uint32_u *)v14 = 0xbf800000;
            *(ptr_u *)(v3 + (v11 << 1)) = v12;
            *(uint32_u *)(((char *)(v13)) + v11) = 0;
            if ((v12->f0x34_8 & 4) != 0) goto continue_b10;
            ((uint128_t (*)(FD_ANYARGS))sub_1448a61c0)(v12->f0x8_64,   &v15);
            v16 = sub_1448a8480(v12, v15);
            v17 = v12->f0x34_32;
            if ((v17 & 8) != 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                goto continue_b10;
            }
            if (as_f32((uint32_t)v16) >= 1.0f) {
                v18 = f32_round_floor(as_f32((uint32_t)v16));
                *(float_u *)(*(uint64_u *)&local_108[64] + v11) = v18;
                v19 = as_f32((uint32_t)v16) - v18;
                *(float_u *)v14 = v19;
            } else if (as_f32((uint32_t)v16) >= 0.0f) {
                v20 = as_f32((uint32_t)v16);
                *(float_u *)v14 = v20;
                v10 = v10 + (((v17 & 2) == 0) & (v12->f0x30_f32 > 0.0f));
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                goto continue_b10;
            }
            v10 = v10 + (((v17 & 2) == 0) & (v12->f0x30_f32 > 0.0f));
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        continue_b10:
            v12 = (struct s_1448a7e90_32 *)v12->f0x28_64;
            v11 = v11 + 4;
        } while (v12 != NULL);
    }
    v21 = *(uint64_u *)&local_108[56];
    *(uint64_u *)&local_108[32] = v6;
    *(ptr_u *)&local_108[24] = a1;
    v22 = (v21 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v23 = v7 - v22;
    if (*(int32_u *)&local_108[48] >= 1) {
        v24 = *(uint64_u *)&local_108[48];
        v25 = concat256_128(ymm5h, xmm5);
        v26 = (uint64_t)((uint32_t)(v24 + 7) >> 3) << 5;
        v27 = zext256_64(v24 - 1);
        v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = u128(0x1, 0x0);
        v30 = u128(0x3, 0x2);
        v31 = u128(0x5, 0x4);
        v32 = u128(0x7, 0x6);
        v33 = 0;
        v34 = u128(0x300000002, 0x100000000);
        v35 = u128(0x700000006, 0x500000004);
        do {
            v36 = concat256_128(v30, v29);
            v37 = concat256_128(v32, v31);
            v38 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
            v39 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v_eq32x8(v25, v25));
            v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
            v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v33,   v23,   v34,   trunc128_256(v43),   v35,   extract128_256(v43, 128));
            v44 = v_add32x8(concat256_128(v35, v34), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v33 = v33 + 32;
            v29 = trunc128_256(v38);
            v30 = extract128_256(v38, 128);
            v31 = trunc128_256(v39);
            v32 = extract128_256(v39, 128);
            v34 = trunc128_256(v44);
            v35 = extract128_256(v44, 128);
        } while (v26 != v33);
    }
    *(uint64_u *)&local_108[56] = v23;
    if ((int32_t)v10 >= 1) {
        v45 = *(uint64_u *)&local_108[40];
        v46 = *(ptr_u *)&local_108[56];
        *(uint64_u *)&local_108[16] = v10;
        v47 = v45 - 1;
        v48 = ((char *)(v46)) - 8;
        *(uint64_u *)&local_108[8] = v47;
        *(ptr_u *)&local_108[40] = ((char *)(v46)) + (v45 << 2) - 4;
        v49 = ~(v47 >> 63) & v47;
        *(uint64_u *)local_108 = v49;
        v50 = 0;
        while ((uint64_t)v50 != *(uint64_u *)local_108) {
            v51 = *(uint64_u *)&local_108[40];
            v52 = *(uint64_u *)&local_108[48];
            v53 = *(uint64_u *)&local_108[8];
            v54 = (v49 & 0xffffffffffffff00) | 1;
            do {
                v55 = ((struct s_142508000_51 *)(*(ptr_u *)(v3 + ((int64_t)*(int32_u *)v51 << 3))));
                v56 = v55->f0x34_32;
                if ((v56 & 2) == 0) {
                    v57 = v55->f0x30_f32;
                } else {
                    v57 = 0.0f;
                }
                v58 = ((char *)(v48)) + ((int64_t)v52 << 2);
                v59 = ((struct s_1405cc120_34 *)(*(ptr_u *)(v3 + ((int64_t)*(int32_u *)v58 << 3))));
                if ((v59->f0x34_8 & 2) != 0) {
                    v60 = 0.0f;
                } else {
                    v60 = as_f32(v59->f0x30_32);
                }
                if ((v56 & 0xc) == 0 && v57 > v60) {
                    sub_144f67a40(v58, ((void *)(v51)));
                    v54 = 0;
                }
                v53 = v53 - 1;
                v51 = v51 - 4;
                v52 = v52 - 1;
            } while (v53 > v50);
            v50 = v50 + 1;
            v61 = (uint8_t)v54 | ((uint64_t)v50 == *(uint64_u *)&local_108[16]);
            if ((v61 & 1) != 0) break;
            v49 = (v54 & 0xffffffffffffff00) | v61;
        }
    }
    v62 = *(ptr_u *)&local_108[24];
    v63 = *(ptr_u *)&local_108[32];
    if (*(int32_u *)&local_108[48] >= 1) {
        v64 = *(ptr_u *)&local_108[56];
        v65 = 0;
        v66 = 0.0f;
        v67 = 0;
        do {
            v68 = *(int32_u *)(((char *)(v64)) + (v65 << 2));
            v69 = v68 << 2;
            v70 = *(float_u *)(((char *)(v63)) + v69);
            if (!(v70 >= 0.0f)) goto continue_b48;
            v71 = ((struct s_1448a7e90_34 *)(*(ptr_u *)(v3 + (v68 << 3))));
            if (v66 > 0.0f) {
                v72 = as_f32((uint32_t)v67) / v66;
                if (!(v72 - v70 > 0.5f)) {
                    if (v70 - v72 > 0.5f) {
                        v73 = sub_1448a63c0(((struct s_1448a61c0_0 *)(v71->f0x8_64)));
                        v74 = *(float_u *)(*(uint64_u *)&local_108[64] + v69);
                        if ((uint8_t)v73 != 0 || -1.0f + v71->f0x4c_f32 > v74) {
                            v75 = v74 + 1.0f;
                            v70 = v70 + -1.0f;
                            *(float_u *)(*(uint64_u *)&local_108[64] + v69) = v75;
                        }
                    }
                } else {
                    v76 = sub_1448a63c0(((struct s_1448a61c0_0 *)(v71->f0x8_64)));
                    v77 = *(float_u *)(*(uint64_u *)&local_108[64] + v69);
                    if ((uint8_t)v76 != 0 || v77 > v71->f0x48_f32) {
                        v78 = -1.0f + v77;
                        v70 = v70 + 1.0f;
                        *(float_u *)(*(uint64_u *)&local_108[64] + v69) = v78;
                    }
                }
            }
            v79 = v71->f0x34_32;
            if (((uint8_t)v79 & 2) == 0) {
                v80 = v71->f0x30_f32;
            } else {
                v80 = 0.0f;
            }
            v64 = *(ptr_u *)&local_108[56];
            if ((((f32_lessgreater(v66, 0.0f) | f32_unordered(v66, 0.0f)) & *(uint8_t *)&local_108[79]) | (uint8_t)((v79 & 8) >> 3) | !(v80 > 0.0f)) == 0) {
                v66 = v80 + v66;
                v67 = insert128(v67, as_u32(f32_fma(v80, v70, as_f32((uint32_t)v67))), 0, 32);
            }
        continue_b48:
            v65 = v65 + 1;
        } while (*(uint64_u *)&local_108[48] != v65);
        if (v66 > 0.0f) {
            if (v9) {
                return;
            }
            v81 = as_f32((uint32_t)v67) / v66;
            v82 = v8;
            v83 = 0;
            do {
                v84 = v82->f0x34_32;
                if (*(uint8_t *)(((char *)(v62)) + 45) == 1) {
                    if ((v84 & 0x20) == 0) goto continue_b75;
                }
                if (!(*(float_u *)(((char *)(v63)) + v83) >= 0.0f)) {
                    if ((v84 & 0xc) != 8) goto continue_b75;
                }
                v85 = v81 + *(float_u *)(*(uint64_u *)&local_108[64] + v83);
                v86 = insert128(v67, as_u32(v85), 0, 32);
                if (((uint8_t)v84 & 0x20) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v82->f0x8_64))) == 0), 1)) {
                        if (((uint8_t)v84 & 2) == 0) {
                            v87 = v82->f0x30_f32;
                            if (v87 != 0.0f && *(uint8_t *)(((char *)(v62)) + 46) != 0) goto L_b65;
                        }
                        if (v82->f0x48_f32 > v85) {
                            v88 = v85 + 1.0f;
                            v89 = insert128(v67, as_u32(v88), 0, 32);
                            if (v82->f0x4c_f32 > v88) {
                                v86 = v89;
                            }
                        }
                    }
                }
            L_b65:
                v90 = v82->f0x4c_f32;
                if (!(as_f32((uint32_t)v86) > v90)) {
                    v91 = v82->f0x48_f32;
                    if (__builtin_expect(!!(v91 > as_f32((uint32_t)v86)), 0)) {
                        if ((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v82->f0x8_64))) == 0) {
                            v86 = (uint128_t)as_u32(v91);
                        } else {
                            v86 = (uint128_t)as_u32(v90 + as_f32((uint32_t)v86));
                        }
                    }
                } else if ((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v82->f0x8_64))) == 0) {
                    v86 = (uint128_t)as_u32(v90);
                } else {
                    v86 = insert128(v86, as_u32(as_f32((uint32_t)v86) - v90), 0, 32);
                }
                ((float (*)(FD_ANYARGS))sub_1448a8630)(v82, v86,   &v92);
                if (as_f32((uint32_t)v92) >= 0.0f) {
                    sub_1448a6230(v82, v92);
                }
            continue_b75:
                v82 = (struct s_1448a7e90_32 *)v82->f0x28_64;
                v83 = v83 + 4;
            } while (v82 != NULL);
        }
    }
    for (;;) {
        if (v8 == NULL) {
            return;
        }
        v8->f0x34_8 = v8->f0x34_8 & 0xd7;
        v8 = (struct s_1448a7e90_32 *)v8->f0x28_64;
    }
}

float sub_1448a8480(struct s_1448a8480_0 *a1, uint128_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v12, *v13, *v14;
    uint32_t v3;
    uint128_t v4, v16, v17;
    float v6, v7, v8, v9, v10, v11, v15, v18;

    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return -1.0f;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)v1 - 1;
    v4 = *(uint32_u *)v2;
    if (__builtin_expect(!!(!(1.0f >= as_f32((uint32_t)a2))), 0)) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= 0.0f)), 0)) {
            for (;;) {
                v5 = ((char *)(v2)) + 8;
                v6 = *(float_u *)v5;
                if (!(as_f32((uint32_t)v4) > v6) && as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                    v7 = *(float_u *)(((char *)(v2)) + 4);
                    v8 = *(float_u *)(((char *)(v2)) + 12);
                    v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                    if (__builtin_expect(!!(!(v7 > v8)), 1)) {
                        return f32_fma(v9, v8 - v7, v7);
                    }
                    v10 = a1->f0x4c_f32;
                    v11 = f32_fma(v8 - v7 + v10, v9, v7);
                    if (!(v11 > v10)) {
                        return v11;
                    }
                    return v11 - v10;
                }
                if (v3 == 1) {
                    return -1.0f;
                }
                v4 = (uint128_t)as_u32(v6);
                v2 = v5;
                v3 = v3 - 1;
            }
        }
        do {
            v12 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v12;
            if (__builtin_expect(!!(as_f32((uint32_t)v4) > v6), 0)) {
                if (v6 >= as_f32((uint32_t)a2)) goto L_b23;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v12;
            v3 = v3 - 1;
        } while (v3 != 0);
        return -1.0f;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= 0.0f)), 1)) {
        for (;;) {
            v13 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v13;
            if (__builtin_expect(!!(as_f32((uint32_t)v4) > v6), 0)) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4)) break;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            if (__builtin_expect(!!(v3 == 1), 0)) {
                return -1.0f;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v13;
            v3 = v3 - 1;
        }
    } else {
        for (;;) {
            v14 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v14;
            if (as_f32((uint32_t)v4) > v6) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4)) break;
                if (v6 >= as_f32((uint32_t)a2)) goto L_b23;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            if (v3 == 1) {
                return -1.0f;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v14;
            v3 = v3 - 1;
        }
    }
    v15 = v6 + 1.0f;
    v16 = insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v15 - as_f32((uint32_t)v4))), 0, 32);
    v17 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v15), 0, 32);
    v7 = *(float_u *)(((char *)(v2)) + 4);
    v8 = *(float_u *)(((char *)(v2)) + 12);
    v9 = as_f32((uint32_t)v_select32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    if (!(v7 > v8)) {
        return f32_fma(v9, v8 - v7, v7);
    }
    v10 = a1->f0x4c_f32;
    v11 = f32_fma(v8 - v7 + v10, v9, v7);
    if (v11 > v10) {
        return v11 - v10;
    }
    return v11;
L_b23:
    v18 = as_f32((uint32_t)v4) + -1.0f;
    v16 = insert128(a2, as_u32((as_f32((uint32_t)a2) - v18) / (v6 - v18)), 0, 32);
    v17 = insert128(v4, (uint32_t)-(int32_t)(v18 == v6), 0, 32);
    v7 = *(float_u *)(((char *)(v2)) + 4);
    v8 = *(float_u *)(((char *)(v2)) + 12);
    v9 = as_f32((uint32_t)v_select32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    if (!(v7 > v8)) {
        return f32_fma(v9, v8 - v7, v7);
    }
    v10 = a1->f0x4c_f32;
    v11 = f32_fma(v8 - v7 + v10, v9, v7);
    if (!(v11 > v10)) {
        return v11;
    }
    return v11 - v10;
}

float sub_1448a8630(struct s_1448a8630_0 *a1, uint128_t a2)
{
    uint16_t v1;
    float v2, v5, v6, v8, v9, v11, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24;
    uint32_t v3;
    void *v4;
    uint128_t v7, v10, v12, v17, v20;

    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return -1.0f;
    }
    v2 = a1->f0x4c_f32;
    v3 = (uint32_t)v1 - 1;
    v4 = (void *)(a1->f0x38_64 + 8);
    if (v2 >= as_f32((uint32_t)a2)) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= 0.0f)), 0)) {
            do {
                v5 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (__builtin_expect(!!(!(v5 > v6)), 1)) {
                    if (!(as_f32((uint32_t)a2) >= v5) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a875c;
                    v7 = (uint128_t)as_u32(v5);
                    v8 = *(float_u *)(((char *)(v4)) - 8);
                    v9 = *(float_u *)v4;
                    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                    if (v8 > v9) {
                        v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
                }
                if (!(as_f32((uint32_t)a2) >= v5)) goto continue_1448a875c;
                v12 = (uint128_t)as_u32(v5);
                v13 = v2 + v6;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v15 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == v13), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v12)) / (v13 - as_f32((uint32_t)v12))), 0, 32)));
                if (__builtin_expect(!!(v14 > v15), 0)) {
                    v17 = (uint128_t)as_u32(v15);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_min_x86(f32_fma(v16, v15 - v14, v14), 1.0f);
            continue_1448a875c:
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            } while (v3 != 0);
        } else {
            do {
                v19 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (__builtin_expect(!!(!(v19 > v6)), 1)) {
                    if (!(as_f32((uint32_t)a2) >= v19) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86e1;
                    v7 = (uint128_t)as_u32(v19);
                    v8 = *(float_u *)(((char *)(v4)) - 8);
                    v9 = *(float_u *)v4;
                    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                    if (v8 > v9) {
                        v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
                }
                if (as_f32((uint32_t)a2) >= v19) {
                    v12 = (uint128_t)as_u32(v19);
                    v13 = v2 + v6;
                    v14 = *(float_u *)(((char *)(v4)) - 8);
                    v15 = *(float_u *)v4;
                    v16 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == v13), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v12)) / (v13 - as_f32((uint32_t)v12))), 0, 32)));
                    if (v14 > v15) {
                        v17 = (uint128_t)as_u32(v15);
                        v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                    }
                    return f32_min_x86(f32_fma(v16, v15 - v14, v14), 1.0f);
                }
                if (!(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86e1;
                v20 = (uint128_t)as_u32(v19);
                v21 = as_f32((uint32_t)v20) - v2;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v22 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v21) / (v6 - v21)), 0, 32)));
                if (__builtin_expect(!!(v14 > v22), 0)) {
                    v17 = (uint128_t)as_u32(v22);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_max_x86(f32_fma(v16, v22 - v14, v14), 0.0f);
            continue_1448a86e1:
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    } else {
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            for (;;) {
                v23 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (v23 > v6 || !(as_f32((uint32_t)a2) >= v23) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86b2;
                v7 = (uint128_t)as_u32(v23);
                v8 = *(float_u *)(((char *)(v4)) - 8);
                v9 = *(float_u *)v4;
                v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                if (__builtin_expect(!!(v8 > v9), 0)) {
                    v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                }
                return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
            continue_1448a86b2:
                if (v3 == 1) {
                    return -1.0f;
                }
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            }
        }
        do {
            v24 = *(float_u *)(((char *)(v4)) - 4);
            v6 = *(float_u *)(((char *)(v4)) + 4);
            if (__builtin_expect(!!(!(v24 > v6)), 0)) {
                if (!(as_f32((uint32_t)a2) >= v24) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a8680;
                v7 = (uint128_t)as_u32(v24);
                v8 = *(float_u *)(((char *)(v4)) - 8);
                v9 = *(float_u *)v4;
                v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                if (v8 > v9) {
                    v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                }
                return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
            }
            if (v6 >= as_f32((uint32_t)a2)) {
                v20 = (uint128_t)as_u32(v24);
                v21 = as_f32((uint32_t)v20) - v2;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v22 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v21) / (v6 - v21)), 0, 32)));
                if (v14 > v22) {
                    v17 = (uint128_t)as_u32(v22);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_max_x86(f32_fma(v16, v22 - v14, v14), 0.0f);
            }
        continue_1448a8680:
            v4 = ((char *)(v4)) + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return -1.0f;
}

int32_t sub_1448a8840(struct class_14668b380 *a1, void *a2, struct s_1448a8840_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v7, v9, v13, v14, v15, v16, v18, v23, v24;
    uint64_t v3, v5, v10, v19;
    uint32_t v4;
    void *v8, *v12, *v17, *v21;
    struct s_1448a8840_34 *v11;
    struct s_1448a8840_32 *v20;
    struct s_1448a8840_33 *v22;

    v1 = a3->f0x1c_32 & 0x7fffffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a3->f0x20_64;
        v4 = a1->f0x34_32;
        v5 = v3 != 1 ? v3 + (uint64_t)a3 + 32 : 0;
        if (v4 < 1) {
            return 0;
        }
        if (a4 == 0) {
            v2 = 0;
            v6 = 0;
            v7 = 0;
            for (;;) {
                if ((int32_t)v2 > 127) goto continue_b20;
                v8 = (void *)(v5 + (uint64_t)v6 * 80);
                v9 = *(uint32_u *)(((char *)(v8)) + 64) ^ *(uint32_u *)(((char *)(v8)) + 60);
                v10 = 0;
                while ((v11 = ((struct s_140705460_37 *)(*(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 56))), (v11->f0x40_32 ^ v11->f0x3c_32) != v9)) {
                    v10 = v10 + 1;
                    if ((uint32_t)v4 == v10) goto continue_b20;
                }
                v12 = ((char *)(a2)) + ((int64_t)(int32_t)v2 << 4);
                *(ptr_u *)v12 = v8;
                *(uint32_u *)(((char *)(v12)) + 8) = v9;
                v2 = v2 + 1;
            continue_b20:
                v13 = v6 + 1;
                v14 = v7 + 1;
                if (v14 == v1) {
                    return v2;
                }
                v6 = v13 == v1 ? 0 : v13;
                v7 = v14;
            }
        }
        v2 = 0;
        v15 = 0;
        v16 = 0;
        do {
            if ((int32_t)v2 > 127) goto continue_b10;
            v17 = (void *)(v5 + (uint64_t)v15 * 80);
            v18 = *(uint32_u *)(((char *)(v17)) + 64) ^ *(uint32_u *)(((char *)(v17)) + 60);
            v19 = 0;
            for (;;) {
                v20 = ((struct s_140705460_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (v19 << 3) + 56)));
                if ((v20->f0x40_32 ^ v20->f0x3c_32) == v18) break;
                v19 = v19 + 1;
                if ((uint32_t)v4 == v19) goto continue_b10;
            }
            v21 = ((char *)(a2)) + ((int64_t)(int32_t)v2 << 4);
            *(ptr_u *)v21 = v17;
            v22 = ((struct s_140705460_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (((uint64_t)(uint32_t)v19 ^ 1) << 3) + 56)));
            *(uint32_u *)(((char *)(v21)) + 8) = v22->f0x40_32 ^ v22->f0x3c_32;
            v2 = v2 + 1;
        continue_b10:
            v23 = v15 + 1;
            v24 = v16 + 1;
            v15 = v23 == v1 ? 0 : v23;
            v16 = v24;
        } while (v16 != v1);
    }
    return v2;
}

void sub_1448a8980(struct s_1448a8980_0 *a1, struct s_1448a8980_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v26, v28, v33, v38, v46, v49, v53, v55, v57, v58, v63, v65, v67,
        v69, v72, v76, v80, v82, v85, v91, v94, v96, v100, v102, v104, v111, v119, v121, v123, v127, v131,
        v134;
    struct s_1448a8980_1 *v2, *v23, *v45, *v52, *v108, *v113, *v117, *v125;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v66, *v73, *v74, *v78, *v79, *v84, *v86, *v88, *v89, *v93,
        *v115, *v118, *v126, *v129, *v130, *v133, *v136;
    uint128_t v11, v24, v50, v54, v56, v64, v68, v70, v77, v81, v83, v92, v95, v97, v101, v103, v105,
        v112, v120, v122, v124, v128, v132, v135, v139;
    int32_t v47, v48, v61, v62, v71, v75, v87, v90, v98, v99, v109, v110, v114, v116, v140;
    struct s_1448a8980_0 *v106, *v107, *v137, *v138, *v142, *v143, *v144;
    uint32_t v141;
    uint128_t local_58;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 24;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(((char *)(v10)) + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v14 * 48 + 64) >= *(int32_u *)(((char *)((void *)a1)) + v13 * 24 + 16)) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 24;
                            v17 = ((char *)((void *)a1)) + v14 * 24;
                            *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 24;
                            v20 = ((char *)(v19)) + 16;
                            if (*(int32_u *)v20 >= (int32_t)v12) break;
                            v21 = ((char *)((void *)a1)) + v13 * 24;
                            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)v20;
                            *(uint128_u *)v21 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 24;
                    *(uint128_u *)v22 = v11;
                    *(uint64_u *)(((char *)(v22)) + 16) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_141a68d00_79 *)(((char *)((void *)a2)) - 24));
                    v24 = *(uint128_u *)v23;
                    v25 = ((char *)((void *)a2)) - 8;
                    *(uint64_u *)v25 = a1->f0x10_64;
                    v26 = *(uint64_u *)v25;
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 3) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v32 * 48 + 64) >= *(int32_u *)(((char *)((void *)a1)) + v31 * 24 + 16)) {
                                v31 = v33 + 2;
                            }
                            v34 = ((char *)((void *)a1)) + v31 * 24;
                            v35 = ((char *)((void *)a1)) + v32 * 24;
                            *(uint64_u *)(((char *)(v35)) + 16) = *(uint64_u *)(((char *)(v34)) + 16);
                            *(uint128_u *)v35 = *(uint128_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = ((char *)((void *)a1)) + v29 * 24;
                        v37 = ((char *)((void *)a1)) + v30 * 24;
                        *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v36)) + 16);
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b108;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 3);
                        v41 = ((char *)(v40)) + 16;
                        if (*(int32_u *)v41 >= (int32_t)v26) break;
                        v42 = ((char *)((void *)a1)) + v31 * 24;
                        *(uint64_u *)(((char *)(v42)) + 16) = *(uint64_u *)v41;
                        *(uint128_u *)v42 = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b108:
                    v43 = ((char *)((void *)a1)) + v31 * 24;
                    *(uint128_u *)v43 = v24;
                    *(uint64_u *)(((char *)(v43)) + 16) = v26;
                    if (v27 <= 24) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 24;
            v45 = ((struct s_141a68d00_79 *)(((char *)((void *)a1)) + v3 * 24));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v46 < 961), 0)) {
                v47 = v45->f0x10_32;
                if (v47 >= (int32_t)a1->f0x10_32) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x10_64;
                    local_48 = v49;
                    v50 = *(uint128_u *)v45;
                    local_58 = v50;
                    v45->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v45 = *(uint128_u *)a1;
                    a1->f0x10_64 = v49;
                    *(uint128_u *)a1 = v50;
                    v48 = v45->f0x10_32;
                }
                v51 = ((char *)((void *)a2)) - 8;
                if (*(int32_u *)v51 >= v48) {
                    v52 = v45;
                } else {
                    v53 = *(uint64_u *)v51;
                    local_48 = v53;
                    v54 = *(uint128_u *)v44;
                    local_58 = v54;
                    *(uint64_u *)v51 = v45->f0x10_64;
                    *(uint128_u *)v44 = *(uint128_u *)v45;
                    v45->f0x10_64 = v53;
                    *(uint128_u *)v45 = v54;
                    if ((int32_t)v45->f0x10_32 >= (int32_t)a1->f0x10_32) {
                        v52 = v45;
                    } else {
                        v55 = v45->f0x10_64;
                        local_48 = v55;
                        v56 = *(uint128_u *)v45;
                        local_58 = v56;
                        v45->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v45 = *(uint128_u *)a1;
                        a1->f0x10_64 = v55;
                        *(uint128_u *)a1 = v56;
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 24;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 16;
                v61 = *(uint32_u *)v60;
                if (v61 >= (int32_t)a1->f0x10_32) {
                    v62 = v61;
                } else {
                    v63 = *(uint64_u *)v60;
                    local_48 = v63;
                    v64 = *(uint128_u *)v59;
                    local_58 = v64;
                    *(uint64_u *)v60 = a1->f0x10_64;
                    *(uint128_u *)v59 = *(uint128_u *)a1;
                    a1->f0x10_64 = v63;
                    *(uint128_u *)a1 = v64;
                    v62 = *(uint32_u *)v60;
                }
                v65 = v57 * 48 + (uint64_t)a1;
                v66 = (void *)(v65 + 16);
                if (*(int32_u *)v66 < v62) {
                    v67 = *(uint64_u *)v66;
                    local_48 = v67;
                    v68 = *(uint128_u *)v65;
                    local_58 = v68;
                    *(uint64_u *)v66 = *(uint64_u *)v60;
                    *(uint128_u *)v65 = *(uint128_u *)v59;
                    *(uint64_u *)v60 = v67;
                    *(uint128_u *)v59 = v68;
                    if (*(int32_u *)v60 < (int32_t)a1->f0x10_32) {
                        v69 = *(uint64_u *)v60;
                        local_48 = v69;
                        v70 = *(uint128_u *)v59;
                        local_58 = v70;
                        *(uint64_u *)v60 = a1->f0x10_64;
                        *(uint128_u *)v59 = *(uint128_u *)a1;
                        a1->f0x10_64 = v69;
                        *(uint128_u *)a1 = v70;
                    }
                }
                v71 = v45->f0x10_32;
                v72 = ((-v57 << 1) - v57) << 3;
                v73 = ((char *)((void *)v45)) + v72;
                v74 = ((char *)(v73)) + 16;
                if (v71 >= *(int32_u *)v74) {
                    v75 = v71;
                } else {
                    v76 = v45->f0x10_64;
                    local_48 = v76;
                    v77 = *(uint128_u *)v45;
                    local_58 = v77;
                    v45->f0x10_64 = *(uint64_u *)v74;
                    *(uint128_u *)v45 = *(uint128_u *)v73;
                    *(uint64_u *)v74 = v76;
                    *(uint128_u *)v73 = v77;
                    v75 = v45->f0x10_32;
                }
                v78 = ((char *)((void *)v45)) + v58;
                v79 = ((char *)(v78)) + 16;
                if (*(int32_u *)v79 < v75) {
                    v80 = *(uint64_u *)v79;
                    local_48 = v80;
                    v81 = *(uint128_u *)v78;
                    local_58 = v81;
                    *(uint64_u *)v79 = v45->f0x10_64;
                    *(uint128_u *)v78 = *(uint128_u *)v45;
                    v45->f0x10_64 = v80;
                    *(uint128_u *)v45 = v81;
                    if ((int32_t)v45->f0x10_32 < *(int32_u *)v74) {
                        v82 = v45->f0x10_64;
                        local_48 = v82;
                        v83 = *(uint128_u *)v45;
                        local_58 = v83;
                        v45->f0x10_64 = *(uint64_u *)v74;
                        *(uint128_u *)v45 = *(uint128_u *)v73;
                        *(uint64_u *)v74 = v82;
                        *(uint128_u *)v73 = v83;
                    }
                }
                v84 = ((char *)(v44)) + v72;
                v85 = v57 << 1;
                v86 = ((char *)(v84)) + 16;
                v87 = *(uint32_u *)v86;
                v88 = ((char *)(v44)) + (((-v85 << 1) - v85) << 3);
                v89 = ((char *)(v88)) + 16;
                if (v87 >= *(int32_u *)v89) {
                    v90 = v87;
                } else {
                    v91 = *(uint64_u *)v86;
                    local_48 = v91;
                    v92 = *(uint128_u *)v84;
                    local_58 = v92;
                    *(uint64_u *)v86 = *(uint64_u *)v89;
                    *(uint128_u *)v84 = *(uint128_u *)v88;
                    *(uint64_u *)v89 = v91;
                    *(uint128_u *)v88 = v92;
                    v90 = *(uint32_u *)v86;
                }
                v93 = ((char *)((void *)a2)) - 8;
                if (*(int32_u *)v93 < v90) {
                    v94 = *(uint64_u *)v93;
                    local_48 = v94;
                    v95 = *(uint128_u *)v44;
                    local_58 = v95;
                    *(uint64_u *)v93 = *(uint64_u *)v86;
                    *(uint128_u *)v44 = *(uint128_u *)v84;
                    *(uint64_u *)v86 = v94;
                    *(uint128_u *)v84 = v95;
                    if (*(int32_u *)v86 < *(int32_u *)v89) {
                        v96 = *(uint64_u *)v86;
                        local_48 = v96;
                        v97 = *(uint128_u *)v84;
                        local_58 = v97;
                        *(uint64_u *)v86 = *(uint64_u *)v89;
                        *(uint128_u *)v84 = *(uint128_u *)v88;
                        *(uint64_u *)v89 = v96;
                        *(uint128_u *)v88 = v97;
                    }
                }
                v98 = v45->f0x10_32;
                if (v98 >= *(int32_u *)v60) {
                    v99 = v98;
                } else {
                    v100 = v45->f0x10_64;
                    local_48 = v100;
                    v101 = *(uint128_u *)v45;
                    local_58 = v101;
                    v45->f0x10_64 = *(uint64_u *)v60;
                    *(uint128_u *)v45 = *(uint128_u *)v59;
                    *(uint64_u *)v60 = v100;
                    *(uint128_u *)v59 = v101;
                    v99 = v45->f0x10_32;
                }
                if (*(int32_u *)v86 >= v99) {
                    v52 = v45;
                } else {
                    v102 = *(uint64_u *)v86;
                    local_48 = v102;
                    v103 = *(uint128_u *)v84;
                    local_58 = v103;
                    *(uint64_u *)v86 = v45->f0x10_64;
                    *(uint128_u *)v84 = *(uint128_u *)v45;
                    v45->f0x10_64 = v102;
                    *(uint128_u *)v45 = v103;
                    if ((int32_t)v45->f0x10_32 >= *(int32_u *)v60) {
                        v52 = v45;
                    } else {
                        v104 = v45->f0x10_64;
                        local_48 = v104;
                        v105 = *(uint128_u *)v45;
                        local_58 = v105;
                        v45->f0x10_64 = *(uint64_u *)v60;
                        *(uint128_u *)v45 = *(uint128_u *)v59;
                        *(uint64_u *)v60 = v104;
                        *(uint128_u *)v59 = v105;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (v52->f0x10_32 != *(uint32_u *)(((char *)((void *)v52)) - 8)) break;
                v52 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
            }
            v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v45)) + 24));
            while ((uint64_t)v106 < (uint64_t)a2) {
                if (v52->f0x10_32 != v106->f0x10_32) break;
                v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
            }
            v107 = v106;
            v108 = v52;
            for (;;) {
                if ((uint64_t)v106 < (uint64_t)a2) {
                    v109 = v52->f0x10_32;
                    v110 = v106->f0x10_32;
                    if (v109 >= v110) {
                        if (v109 > v110) goto L_b42;
                        if (v106 != v107) {
                            v111 = v107->f0x10_64;
                            local_48 = v111;
                            v112 = *(uint128_u *)v107;
                            local_58 = v112;
                            v107->f0x10_64 = v106->f0x10_64;
                            *(uint128_u *)v107 = *(uint128_u *)v106;
                            v106->f0x10_64 = v111;
                            *(uint128_u *)v106 = v112;
                        }
                        v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) + 24));
                    }
                    v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    continue;
                }
            L_b42:
                if ((uint64_t)v108 <= (uint64_t)a1) {
                    v113 = v108;
                } else {
                    do {
                        v114 = v52->f0x10_32;
                        v113 = ((struct s_141a68d00_79 *)(((char *)((void *)v108)) - 24));
                        v115 = ((char *)((void *)v108)) - 8;
                        v116 = *(uint32_u *)v115;
                        if (v116 >= v114) {
                            if (v116 > v114) {
                                v113 = v108;
                                goto L_b52;
                            }
                            v117 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
                            if (__builtin_expect(!!(v108 == v52), 1)) {
                                v52 = v117;
                            } else {
                                v118 = ((char *)((void *)v52)) - 8;
                                v119 = *(uint64_u *)v118;
                                local_48 = v119;
                                v120 = *(uint128_u *)v117;
                                local_58 = v120;
                                *(uint64_u *)v118 = *(uint64_u *)v115;
                                *(uint128_u *)v117 = *(uint128_u *)v113;
                                *(uint64_u *)v115 = v119;
                                *(uint128_u *)v113 = v120;
                                v52 = v117;
                            }
                        }
                        v108 = v113;
                    } while ((uint64_t)v108 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v106 == a2 && (void *)v113 == a1) break;
                if (!((void *)v113 == a1)) {
                    v108 = ((struct s_141a68d00_79 *)(((char *)((void *)v113)) - 24));
                    if ((void *)v106 == a2) {
                        v125 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
                        if (v113 != v52) {
                            v126 = ((char *)((void *)v113)) - 8;
                            v127 = *(uint64_u *)v126;
                            v128 = *(uint128_u *)v108;
                            v129 = ((char *)((void *)v52)) - 8;
                            *(uint64_u *)v126 = *(uint64_u *)v129;
                            *(uint128_u *)v108 = *(uint128_u *)v125;
                            *(uint64_u *)v129 = v127;
                            *(uint128_u *)v125 = v128;
                        }
                        v130 = ((char *)((void *)v52)) - 8;
                        v131 = *(uint64_u *)v130;
                        local_48 = v131;
                        v132 = *(uint128_u *)v125;
                        local_58 = v132;
                        v133 = ((char *)((void *)v107)) - 8;
                        *(uint64_u *)v130 = *(uint64_u *)v133;
                        v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) - 24));
                        *(uint128_u *)v125 = *(uint128_u *)v107;
                        *(uint64_u *)v133 = v131;
                        *(uint128_u *)v107 = v132;
                        v52 = v125;
                    } else {
                        v134 = v106->f0x10_64;
                        local_48 = v134;
                        v135 = *(uint128_u *)v106;
                        local_58 = v135;
                        v136 = ((char *)((void *)v113)) - 8;
                        v106->f0x10_64 = *(uint64_u *)v136;
                        *(uint128_u *)v106 = *(uint128_u *)v108;
                        *(uint64_u *)v136 = v134;
                        *(uint128_u *)v108 = v135;
                        v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    }
                } else {
                    if (v107 != v106) {
                        v121 = v52->f0x10_64;
                        v122 = *(uint128_u *)v52;
                        v52->f0x10_64 = v107->f0x10_64;
                        *(uint128_u *)v52 = *(uint128_u *)v107;
                        v107->f0x10_64 = v121;
                        *(uint128_u *)v107 = v122;
                    }
                    v123 = v52->f0x10_64;
                    local_48 = v123;
                    v124 = *(uint128_u *)v52;
                    local_58 = v124;
                    v52->f0x10_64 = v106->f0x10_64;
                    *(uint128_u *)v52 = *(uint128_u *)v106;
                    v106->f0x10_64 = v123;
                    *(uint128_u *)v106 = v124;
                    v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    v52 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) + 24));
                    v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) + 24));
                    v108 = v113;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v107))) {
                sub_1448a8980(a1, v52, a3);
                v2 = a2;
                a1 = v107;
            } else {
                sub_1448a8980(v107, a2, a3);
                v2 = v52;
                a2 = v52;
                v107 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v107;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v137 = ((struct s_1448a8980_0 *)(((char *)((void *)a1)) + 24));
    if ((void *)v137 == a2) {
        return;
    }
    v138 = a1;
    do {
        v139 = *(uint128_u *)v137;
        v140 = v138->f0x28_32;
        v141 = v138->f0x2c_32;
        if (v140 >= (int32_t)a1->f0x10_32) {
            if (v140 >= *(int32_u *)(((char *)((void *)v137)) - 8)) {
                v142 = v137;
            } else {
                v143 = v137;
                for (;;) {
                    v143->f0x10_64 = *(uint64_u *)(((char *)((void *)v143)) - 8);
                    v142 = ((struct s_1448a8980_0 *)(((char *)((void *)v143)) - 24));
                    *(uint128_u *)v143 = *(uint128_u *)v142;
                    if (v140 < *(int32_u *)(((char *)((void *)v143)) - 32)) {
                        v143 = v142;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v142 = v139;
        } else {
            sub_140301860(a1, v137, ((char *)((void *)v138)) + 48);
            *(uint128_u *)a1 = v139;
            v142 = a1;
        }
        v142->f0x10_32 = v140;
        v142->f0x14_32 = v141;
        v144 = ((struct s_1448a8980_0 *)(((char *)((void *)v137)) + 24));
        v138 = v137;
        v137 = v144;
    } while ((void *)v137 != a2);
    return;
}

int32_t sub_1448a93f0(struct class_14668b380 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v3, v5, v15;
    uint64_t v2, v9, v10, v11, v12, v14, v17;
    void *v4, *v6, *v7, *v16;
    uint8_t v8, v19;
    int32_t v13, v18;
    uint8_t local_69;

    if (a4 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((char *)(a3)) + v2 * 24;
            v5 = *(uint32_u *)(((char *)(v4)) + 16);
            if ((int32_t)v5 < 1) {
                v1 = v3;
            } else {
                v6 = ((char *)(v4)) + 8;
                v7 = *(ptr_u *)v6;
                v8 = *(uint8_t *)(((char *)(v4)) + 21);
                v1 = (uint8_t)sub_1448a9e90(v7, v5, v8, a2, v3) + v3;
                if (v5 == 1) goto continue_b20;
                if (v8 == 0 && a1->f0x5c_8 != 1) goto continue_b20;
                local_69 = v8;
                v9 = (uint64_t)(v5 >> 1) + 1;
                v10 = 1;
                v11 = 24;
                v12 = 16;
                for (;;) {
                    v13 = v5 / (uint32_t)v10;
                    if (v5 % (uint32_t)v10 != 0 && a1->f0x5c_8 != 1) goto continue_b11;
                    if (__builtin_expect(!!(v13 > 1), 0)) {
                        v14 = v11;
                        v15 = 1;
                        for (;;) {
                            v16 = v7;
                            v17 = v10;
                            do {
                                if (*(uint32_u *)(((char *)(v16)) + 8) != *(uint32_u *)(((char *)(v16)) + v14)) goto continue_b11;
                                v16 = ((char *)(v16)) + 16;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                            v18 = v15 + 1;
                            if (v18 >= v13) break;
                            v14 = v14 + v12;
                            v15 = v18;
                        }
                    }
                    v19 = (uint8_t)sub_1448a9e90(((void *)(*(uint64_u *)v6)), (uint32_t)v10, (a1->f0x5c_8 | v8) & 1, a2, v1);
                    v1 = v1 + v19;
                    if (v19 != 0) break;
                continue_b11:
                    v10 = v10 + 1;
                    if (v10 == v9) break;
                    v11 = v11 + 16;
                    v12 = v12 + 16;
                }
            }
        continue_b20:
            v2 = v2 + 1;
            v3 = v1;
        } while (v2 != (uint32_t)a4);
    }
    return v1;
}

int32_t sub_1448a9560(struct s_1448a9560_0 *a1, struct s_1448a9560_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2, v7;
    uint128_t v3, v4;
    int32_t v5, v6, v12;
    uint64_t v8, v9, v13;
    struct s_1448a9560_33 *v10;
    struct s_1448a9560_32 *v11;
    uint32_t local_50;
    uint64_t local_48;

    v1 = a2->f0x15_8;
    local_48 = a3;
    v2 = a1->f0xc_8;
    if (__builtin_expect(!!(((v1 | v2) & 1) == 0), 1)) {
        local_50 = a4;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x8_32;
        v6 = a2->f0x10_32;
        if (__builtin_expect(!!(((v6 < 1) | (v5 < 1)) == 0), 1)) {
            v7 = v1 ^ 1;
            v8 = (uint32_t)v1 << 4;
            v9 = (uint32_t)v7 << 4;
            v10 = (struct s_1448a9560_33 *)a1->f0x0_64;
            v11 = (struct s_1448a9560_32 *)a2->f0x8_64;
            v12 = v7;
            v13 = v1;
            while (v10->f0x8_32 != v11->f0x8_32) {
                if (v5 <= v12) {
                    local_50 = a4;
                    v3 = 0;
                    v4 = 0;
                    goto L_b3;
                }
                if (v6 <= (int32_t)v13) {
                    local_50 = a4;
                    v3 = 0;
                    v4 = 0;
                    goto L_b3;
                }
                v10 = ((struct s_1448a9560_33 *)(((char *)((void *)v10)) + v9));
                v11 = ((struct s_1448a61c0_0 *)(((char *)((void *)v11)) + v8));
                v12 = v12 + (uint32_t)v7;
                v13 = (uint32_t)(v13 + v1);
            }
            if (v1 == 0) {
                if ((v2 & 1) == 0) {
                    v4 = 0;
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)(v10->f0x0_64 + 72);
                    v4 = 0;
                }
                local_50 = a4;
            } else {
                v4 = *(uint32_u *)(v11->f0x0_64 + 72);
                v3 = 0;
                local_50 = a4;
            }
        } else {
            local_50 = a4;
            v3 = 0;
            v4 = 0;
        }
    }
L_b3:
    return sub_1448a9c20(a1, a2, v3, v4, a3, local_50);
}

int8_t sub_1448a9660(void *a1, int32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    struct s_1448a9660_46 *v1;
    struct s_1448a9660_45 *v2;
    void *v3, *v5, *v25, *v26, *v30, *v40, *v44, *v50, *v60, *v66, *v72;
    uint64_t v4, v6, v7, v19, v22, v23, v33, v36, v39, v53, v55, v59, v64, v65, v74;
    struct s_1448a9660_32 *v8, *v9;
    bool v10, v37, v57, v75, v78;
    uint32_t v11, v27, v31, v34, v38, v49, v54, v56, v58, v71;
    int32_t v12, v32, v43, v63;
    struct s_1448a9660_33 *v13;
    struct s_1448a9660_34 *v14;
    float v15, v16, v18, v20, v21, v45, v46, v47, v51, v67, v69, v73, v76, v77, v79;
    struct s_1448a9660_35 *v17, *v28, *v29;
    uint8_t v24;
    uint128_t v35, v48, v52, v68, v70;
    struct s_1448a9660_37 *v41;
    struct s_1448a9660_38 *v42;
    struct s_1448a9660_41 *v61;
    struct s_1448a9660_42 *v62;
    uint8_t local_c0[8];
    uint8_t local_b8[8];

    v1 = (struct s_1448a9660_46 *)a8;
    v2 = (struct s_1448a9660_45 *)a7;
    v3 = (void *)a5;
    v4 = a6;
    if (a2 < 2) {
        return 0;
    }
    v5 = ((char *)(a1)) + (int64_t)(int32_t)a3 * 40;
    v6 = 1;
    v7 = 0xffffffff;
    v8 = NULL;
    do {
        v9 = ((struct s_1448a9660_32 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + v6) % a2) * 40));
        if (v9->f0x0_64 != 0) {
            v10 = v9->f0x10_64 != 0;
            v7 = v10 ? (uint32_t)v6 : (uint32_t)v7;
            v8 = v10 ? v9 : v8;
        }
        v11 = (uint32_t)v6 + 1;
        v6 = v11;
    } while ((uint32_t)a2 != v11);
    if (v8 == NULL) {
        return 0;
    }
    v13 = (struct s_1448a9660_33 *)v8->f0x0_64;
    v12 = v8->f0x20_32;
    v14 = ((struct s_140093430_1 *)(*(ptr_u *)v5));
    v15 = v14->f0x48_f32;
    v16 = as_f32((uint32_t)(insert128(xmm0, as_u32((float)v12 + v13->f0x48_f32 - v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v16 > 0.001f)) {
        return 0;
    }
    v17 = (struct s_1448a9660_35 *)v8->f0x10_64;
    v18 = v17->f0x48_f32;
    v19 = *(uint64_u *)(((char *)(v5)) + 16) + 72;
    v20 = *(float_u *)v19;
    v21 = v18 - v20;
    if (!(v21 > 0.001f)) {
        return 0;
    }
    if (__builtin_expect(!!(v16 + 1e-6f >= 1.0f), 1)) {
        if (a4 != 0) {
            if ((int32_t)v7 >= 1) {
                v22 = -(uint32_t)v7;
                v23 = 1;
                v24 = 0;
                for (;;) {
                    v25 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v23) % a2) * 40;
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL && v26 == v14 && *(uint64_u *)(((char *)(v25)) + 16) != 0 && *(uint32_u *)(((char *)(v25)) + 32) == *(uint32_u *)(((char *)(v5)) + 32) + 1) break;
                    v24 = (int32_t)v23 >= (int32_t)v7;
                    if ((uint32_t)(v22 + v23 + 1) == 1) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v23 = (uint32_t)(v23 + 1);
                }
                v27 = v12 - 1;
                v28 = (struct s_1448a9660_35 *)(uint64_t)(uint32_t)(v7 - 1);
                for (;;) {
                    v29 = ((struct s_140093430_1 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + (uint64_t)v28) % a2) * 40));
                    v30 = *(ptr_u *)v29;
                    if (v30 == NULL || v30 != v13 || *(uint64_u *)(((char *)((void *)v29)) + 16) == 0 || *(uint32_u *)(((char *)((void *)v29)) + 32) != v27) goto continue_1448a981e;
                    if ((v24 & 1) != 0) break;
                    v31 = a3 + (uint32_t)a2;
                    *(uint32_u *)local_c0 = 0;
                    v32 = v2->f0x0_32;
                    v33 = v2->f0x4_32;
                    v34 = a3;
                    v35 = (uint128_t)as_u32(v20);
                    v36 = 20;
                    for (;;) {
                        *(uint64_u *)local_b8 = v33;
                        v37 = v34 == (uint32_t)a3;
                        v38 = v37 ? (uint32_t)v23 : v34;
                        v39 = v38 - 1;
                        for (;;) {
                            v40 = ((char *)(a1)) + (int64_t)((int32_t)(v31 + v39) % a2) * 40;
                            v41 = ((struct s_140093430_1 *)(*(ptr_u *)v40));
                            if (v41 == NULL) goto continue_1448a993f;
                            v42 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v40)) + 16)));
                            if (v42 != NULL) break;
                        continue_1448a993f:
                            v39 = (uint32_t)v39 - 1;
                        }
                        v43 = *(uint32_u *)local_c0 - v37;
                        v44 = ((char *)(a1)) + (int64_t)((int32_t)(v38 + v31) % a2) * 40;
                        v45 = *(float_u *)(*(uint64_u *)(((char *)(v44)) + 16) + 72) - v42->f0x48_f32;
                        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), (uint128_t)as_u32(v45 + 1.0f), (uint128_t)as_u32(v45)));
                        v47 = as_f32((uint32_t)v35) - v46;
                        v48 = insert128(v35, as_u32(v47), 0, 32);
                        if (!(0.0f > v47)) {
                            v33 = *(uint64_u *)local_b8;
                            if ((int32_t)v33 < v32) {
                                v49 = v33 + 1;
                                v2->f0x4_32 = v49;
                                v50 = ((char *)((void *)v2)) + ((int64_t)(int32_t)v33 << 3);
                                *(float_u *)(((char *)(v50)) + 8) = v47;
                                *(float_u *)(((char *)(v50)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v40)) + 32) + v43) + v41->f0x48_f32;
                                v33 = v49;
                            }
                        } else {
                            v33 = *(uint64_u *)local_b8;
                            v51 = (float)*(int32_u *)(((char *)(v40)) + 32) + v41->f0x48_f32;
                            *(float_u *)v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v47 == as_f32((uint32_t)v35)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v35, as_u32(v47 / v46), 0, 32))), v51 - ((float)*(int32_u *)(((char *)(v44)) + 32) + *(float_u *)(*(uint64_u *)v44 + 72)), v51 + (float)v43);
                        }
                        if (!(v47 >= 0.0f)) break;
                        *(uint32_u *)local_c0 = v43;
                        if ((uint32_t)v36 <= 1) {
                            v36 = 0;
                            break;
                        }
                        v34 = v39;
                        v35 = v48;
                        v36 = (uint32_t)(v36 - 1);
                    }
                    v52 = v17->f0x48_32;
                    v53 = v1->f0x4_32;
                    *(uint32_u *)local_b8 = v1->f0x0_32;
                    v54 = v7;
                    v55 = 20;
                    v56 = 0;
                    do {
                        *(uint64_u *)local_c0 = v55;
                        v57 = v54 == (uint32_t)v7;
                        v58 = v57 ? (uint32_t)(uint64_t)v28 : v54;
                        v59 = v58 + 1;
                        for (;;) {
                            v60 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v59) % a2) * 40;
                            v61 = ((struct s_140093430_1 *)(*(ptr_u *)v60));
                            if (v61 == NULL) goto continue_1448a9abc;
                            v62 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v60)) + 16)));
                            if (v62 != NULL) break;
                        continue_1448a9abc:
                            v59 = (uint32_t)v59 + 1;
                        }
                        v63 = v56 + v57;
                        v64 = (int32_t)(v58 + (uint32_t)a3) % a2;
                        v65 = v64 * 5;
                        v66 = ((char *)(a1)) + v64 * 40;
                        v67 = v62->f0x48_f32 - *(float_u *)(*(uint64_u *)(((char *)(v66)) + 16) + 72);
                        v68 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 < 0.0f), (uint128_t)as_u32(v67 + 1.0f), (uint128_t)as_u32(v67));
                        v69 = as_f32((uint32_t)v68) + as_f32((uint32_t)v52);
                        v70 = insert128(v68, as_u32(v69), 0, 32);
                        if (!(v69 > 1.0f)) {
                            if ((int32_t)v53 < *(int32_u *)local_b8) {
                                v71 = v53 + 1;
                                v65 = (int32_t)v53;
                                v1->f0x4_32 = v71;
                                v72 = ((char *)((void *)v1)) + (v65 << 3);
                                *(float_u *)(((char *)(v72)) + 8) = v47;
                                *(float_u *)(((char *)(v72)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v60)) + 32) + v63) + v61->f0x48_f32;
                                v53 = v71;
                            }
                        } else {
                            v73 = (float)*(int32_u *)(((char *)(v66)) + 32) + *(float_u *)(*(uint64_u *)v66 + 72);
                            *(float_u *)v4 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == v69), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v52)) / as_f32((uint32_t)v68)), 0, 32))), (float)*(int32_u *)(((char *)(v60)) + 32) + v61->f0x48_f32 - v73, v73 + (float)v63);
                            v65 = v4;
                        }
                        if (!(1.0f >= v69)) {
                            if ((((int32_t)v36 > 0) & (*(int32_u *)local_c0 > 0)) == 0) break;
                            return 1;
                        }
                        v74 = *(uint64_u *)local_c0;
                        v54 = v59;
                        v55 = (uint32_t)(v74 - 1);
                        v56 = v63;
                        v52 = v70;
                    } while ((uint32_t)v74 > 1);
                    v2->f0x0_64 = 8;
                    v1->f0x0_64 = 8;
                    v18 = v17->f0x48_f32;
                    v20 = *(float_u *)v19;
                    v21 = v18 - v20;
                    v17 = (struct s_1448a9660_35 *)8;
                    v15 = v14->f0x48_f32;
                    goto L_b25;
                continue_1448a981e:
                    v29 = (struct s_1448a9660_35 *)(uint64_t)(uint32_t)((uint64_t)v28 - 1);
                    if ((uint32_t)(uint64_t)v28 + 1 > 1) {
                        v28 = v29;
                    } else {
                        break;
                    }
                }
                v17 = v29;
            }
        }
    }
L_b25:
    v75 = f32_unordered(v20, v18);
    v76 = 1.0f / v21;
    v77 = as_f32(as_u32(v20) ^ 0x80000000) * v76;
    v78 = f32_lessgreater(v20, v18);
    if (!v78 && !v75) {
        v77 = 1.0f;
    }
    v79 = (1.0f - v20) * v76;
    if (!v78 && !v75) {
        v79 = 1.0f;
    }
    *(float_u *)v3 = f32_fma(v77, v16, v15);
    *(float_u *)v4 = f32_fma(v16, v79, v14->f0x48_f32);
    return 1;
}

int32_t sub_1448a9c20(struct s_1448a9c20_0 *a1, struct s_1448a9c20_1 *a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v4, *v6, *v8, *v11, *v18, *v19, *v20, *v26;
    int32_t v2, v3, v7, v14, v15, v16, v21, v23, v28, v29, v31, v32;
    uint64_t v5, v10, v12, v13, v17;
    uint8_t v9;
    uint32_t v22, v24, v25, v27, v30;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(((v3 > 0) & (a3 > 0.0f)) != 1), 0)) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (a3 > *(float_u *)(*(uint64_u *)v6 + 72)) {
            v5 = v5 + 1;
            if ((uint32_t)v3 == v5) {
                v5 = (uint32_t)v3;
                break;
            }
            v6 = ((char *)(v6)) + 16;
        }
    }
    v7 = a2->f0x10_32;
    v8 = (void *)a2->f0x8_64;
    v9 = v7 > 0;
    if ((v9 & (a4 > 0.0f)) != 1) {
        v10 = 0;
    } else {
        v11 = v8;
        v10 = 0;
        for (;;) {
            if (*(float_u *)(*(uint64_u *)v11 + 72) >= a4) break;
            v10 = v10 + 1;
            if ((uint32_t)v7 == v10) {
                v10 = 0;
                break;
            }
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((((int32_t)v5 < v3) & v9) != 1) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = v5;
        v16 = 0;
    } else {
        v17 = (uint32_t)(v7 - 1);
        v18 = ((char *)(v1)) + 32;
        v15 = v5;
        v14 = 0;
        v13 = 0;
        v12 = 0;
        v16 = 0;
        for (;;) {
            v19 = ((char *)(v4)) + ((int64_t)(int32_t)v5 << 4);
            v20 = ((char *)(v8)) + ((int64_t)(int32_t)v10 << 4);
            if (*(uint32_u *)(((char *)(v19)) + 8) != *(uint32_u *)(((char *)(v20)) + 8)) {
                v21 = (uint32_t)v13 + 1;
                *(uint64_u *)(((char *)(v18)) - 32) = 0;
                *(uint64_u *)(((char *)(v18)) - 16) = 0;
                *(uint32_u *)v18 = v14;
                if (v21 >= v2) {
                    return v21;
                }
                v13 = (uint32_t)v21;
            } else {
                *(uint128_u *)(((char *)(v18)) - 32) = *(uint128_u *)v19;
                *(uint128_u *)(((char *)(v18)) - 16) = *(uint128_u *)v20;
                *(uint32_u *)v18 = v14;
                v5 = (uint32_t)v5 + 1;
                v15 = v15 + 1;
                v16 = v16 + 1;
            }
            v22 = (uint32_t)v10 + 1;
            v10 = v22 == (uint32_t)v7 ? 0 : v22;
            if (__builtin_expect(!!(v17 == v12), 0)) {
                v12 = (uint32_t)v7;
                break;
            }
            if (((uint32_t)v5 == (uint32_t)v3 || (uint32_t)v15 == a1->f0x8_32) && a1->f0xc_8 == 1) {
                v5 = 0;
                v15 = 0;
                v14 = v14 + 1;
            }
            v12 = v12 + 1;
            if ((int32_t)v5 >= v3) break;
            v18 = ((char *)(v18)) + 40;
        }
    }
    v23 = (int32_t)v12 > v7 ? (uint32_t)v12 : (uint32_t)v7;
    v24 = (uint32_t)(v13 + (uint32_t)v23) - (uint32_t)v12;
    v25 = v23 - (uint32_t)v12;
    v26 = ((char *)(v1)) + (uint64_t)(uint32_t)v12 * 40 + 32;
    for (;;) {
        v27 = v25 - 1;
        if (v25 == 0) break;
        *(uint64_u *)(((char *)(v26)) - 32) = 0;
        *(uint64_u *)(((char *)(v26)) - 16) = 0;
        *(uint32_u *)v26 = v14;
        v28 = (uint32_t)v13 + 1;
        if (v28 >= v2) {
            return v28;
        }
        v25 = v27;
        v26 = ((char *)(v26)) + 40;
        v13 = (uint32_t)v28;
    }
    v29 = a1->f0x8_32;
    if ((a1->f0xc_8 & 1) == 0) {
        v30 = v24;
        for (;;) {
            if ((int32_t)v5 >= v3) {
                return v30;
            }
            if (v15 >= v29) {
                return v30;
            }
            v31 = v30 + 1;
            if (v31 >= v2) {
                return v31;
            }
            v5 = (uint32_t)v5 + 1;
            v15 = v15 + 1;
            v30 = v31;
        }
    }
    if ((((v16 < v29) | ((v14 < 1) | a2->f0x15_8)) & 1) == 0) {
        return v24;
    }
    v30 = v24;
    do {
        if ((int32_t)v5 >= v3) {
            return v30;
        }
        if (v15 >= v29) {
            return v30;
        }
        v32 = v30 + 1;
        v5 = (uint32_t)v5 + 1;
        v15 = v15 + 1;
        v30 = v32;
    } while ((int32_t)v30 < v2);
    return v32;
}

int8_t sub_1448a9e90(void *a1, int32_t a2, uint8_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v5, v7, v10, v14;
    uint64_t v2, v15, v16, v17, v23;
    bool v3;
    void *v4, *v9, *v11, *v12, *v13, *v20, *v22, *v24;
    uint32_t v6, v18, v19;
    uint8_t v8;
    int64_t v21;

    v1 = a5;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = a2 == 0;
        if (a2 < 1) {
            if (__builtin_expect(!!(v3), 0)) {
                v4 = ((char *)(a4)) + 12;
                if (a3 != 0) {
                    v2 = 0;
                    do {
                        v5 = *(uint32_u *)(((char *)(v4)) - 4);
                        if (v5 == 0) {
                            if (__builtin_expect(!!(*(uint8_t *)v4 == a3), 1)) {
                                return 0;
                            }
                        } else if (v5 >= 1) goto L_b17;
                        v2 = v2 + 1;
                        v4 = ((char *)(v4)) + 16;
                    } while ((uint32_t)v1 != v2);
                    v6 = v1;
                    goto L_b21;
                }
                v2 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(((char *)(v4)) - 4);
                    if (v7 == 0) {
                        v8 = *(uint8_t *)v4;
                        if (v8 == a3) {
                            return 0;
                        }
                        if (v8 != 0) break;
                    } else if (v7 >= 1) break;
                    v2 = v2 + 1;
                    if ((uint32_t)v1 == v2) {
                        v6 = v1;
                        goto L_b21;
                    }
                    v4 = ((char *)(v4)) + 16;
                }
            } else if (a3 == 0) {
                v9 = ((char *)(a4)) + 12;
                v2 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v9)) - 4);
                    if (v10 > a2 || (v10 == a2 && *(uint8_t *)v9 != 0)) break;
                    v2 = v2 + 1;
                    if ((uint32_t)v1 == v2) {
                        v6 = v1;
                        goto L_b21;
                    }
                    v9 = ((char *)(v9)) + 16;
                }
            } else {
                v11 = ((char *)(a4)) + 8;
                v2 = 0;
                while (*(int32_u *)v11 <= a2) {
                    v2 = v2 + 1;
                    if ((uint32_t)v1 == v2) {
                        v6 = v1;
                        goto L_b21;
                    }
                    v11 = ((char *)(v11)) + 16;
                }
            }
        } else {
            v2 = 0;
            for (;;) {
                v12 = ((char *)(a4)) + (v2 << 4);
                v13 = *(ptr_u *)v12;
                v14 = *(uint32_u *)(((char *)(v12)) + 8);
                v15 = (uint32_t)(~(v14 >> 31) & v14);
                v16 = 0;
                v17 = 8;
                for (;;) {
                    if (v15 != v16) {
                        if (*(uint32_u *)(((char *)(a1)) + v17) == *(uint32_u *)(((char *)(v13)) + v17)) goto continue_1448a9eee;
                        v15 = (uint32_t)v16;
                    }
                    v18 = (v14 ^ a2) | ((uint32_t)v15 ^ a2);
                    v19 = 0;
                    break;
                continue_1448a9eee:
                    v16 = v16 + 1;
                    if (__builtin_expect(!!((uint32_t)a2 == v16), 0)) {
                        v18 = v14;
                        v19 = a2;
                        break;
                    }
                    v17 = v17 + 16;
                }
                if (v18 == v19 && *(uint8_t *)(((char *)(v12)) + 12) == a3) {
                    return 0;
                }
                if (v14 > a2) break;
                if (((v14 != a2) | a3) == 0 && *(uint8_t *)(((char *)(v12)) + 12) != 0) break;
                v2 = v2 + 1;
                if (v2 == (uint32_t)v1) {
                    v6 = v1;
                    goto L_b21;
                }
            }
        }
    }
L_b17:
    if ((int32_t)v2 < v1) {
        v20 = ((char *)(a4)) + ((int64_t)v1 << 4);
        v21 = v1;
        do {
            v22 = ((char *)(v20)) - 16;
            v21 = v21 - 1;
            *(uint128_u *)v20 = *(uint128_u *)v22;
            v20 = v22;
        } while (v21 > (int32_t)v2);
    }
    v6 = v2;
L_b21:
    v23 = (uint64_t)v6 << 4;
    v24 = ((char *)(a4)) + v23;
    *(ptr_u *)v24 = a1;
    *(uint32_u *)(((char *)(v24)) + 8) = a2;
    *(uint8_t *)(((char *)(v24)) + 12) = a3;
    return 1;
}

int32_t sub_1448aa040(struct s_1448aa040_0 *a1)
{
    struct s_1448aa040_32 *v1;
    uint32_t v2, v6;
    uint8_t v3, v8;
    struct s_1448aa040_33 *v4, *v7;
    void *v5;

    v1 = (struct s_1448aa040_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x14_8;
        if (v3 == 13) {
            v4 = (struct s_1448aa040_33 *)v1->f0x40_64;
            v5 = (void *)v4->f0x18_64;
            v6 = ror32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c152a0)(v5, v4->f0xc0_64), 7) ^ (uint32_t)(uint64_t)v5;
        } else {
            if (v3 != 12) {
                v6 = 0;
                return ((a1->f0x34_32 << 1) & 2) ^ v6;
            }
            v7 = (struct s_1448aa040_33 *)v1->f0x40_64;
            if (v1->f0x9c_8 != 1) {
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v8 = v7->f0x3c_8 & 1;
                }
            } else {
                v8 = v1->f0x9d_8;
            }
            v6 = v8 ^ (uint32_t)(uint64_t)v7;
        }
        v2 = ((a1->f0x34_32 << 1) & 2) ^ v6;
    }
    return v2;
}

void class_14668b380::dtor()
{
    this->vt = ((struct class_14668b380_vtbl *)((void *)&g_14668b380));
    this->vf1();
    this->f0x30_64 = 4;
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor_2(); return;
}
