#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1457e6b00.h"
#include "americas/src/sub_story/game/script/script_1457f97c0.h"
#include "americas/src/sub_story/game/audio/audio_14597f800.h"
#include "americas/src/sub_story/game/peds/peds_1459e0700.h"

struct class_146348090 *class_146348090::ctor(struct class_146347e10 *a2)
{
    uint32_t v1;

    this->vt = ((struct class_146348090_vtbl *)((void *)&g_146348090));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 1;
    this->f0x1c_64 = 0xbf800000bf800000;
    sub_142c204d0(((struct s_142c20490_0 *)(((char *)((void *)this)) + 48)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 112)), 3.0f, 0.0f, 0.0f);
    if (a2 != NULL) {
        v1 = a2->f0x20_32;
        this->f0x20_32 = v1;
        this->f0x1c_32 = v1;
        this->f0x80_32 = v1;
        this->f0x70_32 = v1;
        this->f0x74_32 = 0;
    }
    return this;
}

struct class_146348090 *class_146348090::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146348090_vtbl *)((void *)&g_146348090));
    this->vf1();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_146348090::vf1()
{
    this->f0x10_64 = 0;
    return sub_142c20440(this);
}

int8_t class_146348760::vf2(void *a2, void *a3, void *a4)
{
    struct s_142c20140_32 *v1, *v4;
    uint128_t v2;
    struct s_14070bb10_0 *v3;
    int32_t v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c20140_32 *)this->vt->vf18(this,   &v2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v3 == NULL) {
        return v1 != NULL;
    }
    v4 = (struct s_142c20140_32 *)sub_14070bb10(v3, 29);
    if (v4 == NULL) {
        return v1 != NULL;
    }
    v5 = v4->f0x1c_32 + v4->f0x18_32;
    v6 = v4->f0x24_32;
    if (v5 >= v6) {
        v7 = (float)v6;
        v8 = (float)v5 - v7;
        if (v8 != 0.0f) {
            v9 = (float)(int32_t)v4->f0x28_32 - v7;
            if (v9 != 0.0f) {
                v10 = v8 / v9;
                v11 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
            } else {
                v11 = 0.0f;
            }
        } else {
            v11 = 0.0f;
        }
    } else {
        v12 = v1->f0xd0_f32;
        if (!(v12 > 0.0f)) {
            return v1 != NULL;
        }
        v13 = (float)v6;
        v14 = (float)v5 - v13;
        if (v14 != 0.0f) {
            v15 = (float)(int32_t)v4->f0x20_32 - v13;
            if (v15 != 0.0f) {
                v16 = v14 / v15;
                v17 = as_f32((uint32_t)(~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)));
            } else {
                v17 = 0.0f;
            }
        } else {
            v17 = 0.0f;
        }
        v11 = v17 * as_f32(as_u32(v12) ^ 0x80000000);
    }
    *(float_u *)a3 = v11;
    return v1 != NULL;
}

struct class_146347e10 *class_146348090::vf3()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf4()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf5()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf6()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf7()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf8()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf9()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf10()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

void *class_146348090::vf11(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 80);
    return a2;
}

void *class_146348090::vf12(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 96);
    return a2;
}

void *class_146348090::vf13(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 112);
    return a2;
}

void *class_146348090::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 128);
    return a2;
}

struct class_146347e10 *class_146348090::vf15()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

struct class_146347e10 *class_146348090::vf16()
{
    struct class_146347e10 *v1;

    v1 = (struct class_146347e10 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

uint64_t sub_142c20440(struct s_142c20440_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x18_16 = 1;
    a1->f0x1a_8 = 0;
    v1 = a1->f0x20_32;
    a1->f0x80_32 = v1;
    a1->f0x1c_32 = v1;
    a1->f0x70_32 = v1;
    a1->f0x74_32 = 0;
    v2 = sub_142c20490(((struct s_142c20490_0 *)(((char *)((void *)a1)) + 48)));
    a1->f0x1b_8 = 0;
    return v2;
}

uint64_t sub_142c20490(struct s_142c20490_0 *a1)
{
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_32 = 0x3f800000;
    a1->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    a1->f0x30_32 = 0x3f800000;
    return 0x3f800000;
}

struct s_142c204d0_0 *sub_142c204d0(struct s_142c204d0_0 *a1)
{
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x1c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    a1->f0x30_32 = 0x3f800000;
    return a1;
}

void class_146347e10::dtor()
{
    void *v1;

    this->vt = ((struct class_146347e10_vtbl *)((void *)&g_146347e10));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_146347e10 *class_146347e10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_146347e10__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
}

void *sub_142c20590(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc74ae2d6;
    return a2;
}

struct class_146348090 *class_146347e10::vf5()
{
    struct class_146348090 *v1;

    v1 = (struct class_146348090 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348090 *)(v1))->ctor(this);
    }
    return v1;
}

void sub_142c205d0(uint64_t a1, struct class_146348010 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146348010 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_146348010__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x533f2117) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
    }
    return v1;
}

void *class_146348010__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x533f2117;
    return a2;
}

struct class_1463486c0 *class_146348010::vf5()
{
    struct class_1463486c0 *v1;

    v1 = (struct class_1463486c0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1463486c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463486c0 *class_1463486c0::ctor(struct class_146348010 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_1463486c0_vtbl *)((void *)&g_1463486c0));
    return this;
}

int8_t class_1463486c0::vf2(struct s_142c20660_1 *a2, void *a3, void *a4)
{
    struct s_142c20660_32 *v1, *v6;
    struct s_142c20660_33 *v2;
    uint128_t v3;
    uint8_t v4;
    float v5, v7, v8, v9, v10;
    uint32_t v11;
    uint128_t local_78;
    uint8_t local_68[12];

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c20660_32 *)this->vt->vf18(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = (struct s_142c20660_33 *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v1->f0xd8_32;
        if ((v4 & 2) != 0) {
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, local_68);
            v5 = *(float_u *)&local_68[8];
        } else {
            v5 = a2->f0x48_f32;
        }
        if ((v4 & 1) == 0) {
            v3 = (uint128_t)as_u32(a2->f0x68_f32 - v5);
        } else {
            v6 = (struct s_142c20660_32 *)sub_14520f7a0(v2->f0x9c_32);
            if (v6 == NULL) {
                v3 = 0;
            } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 7280))) == 0) {
                v3 = 0;
            } else {
                v3 = (uint128_t)as_u32(a2->f0x68_f32 - v5);
            }
        }
    }
    v7 = v1->f0xd0_f32;
    v8 = v1->f0xd4_f32;
    v9 = v8 - v7;
    if (v9 >= 1e-6f) {
        v10 = (as_f32((uint32_t)v3) - v7) / v9;
        v11 = ~insert128(v3, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
    } else {
        v11 = (uint128_t)(uint32_t)-(int32_t)(v8 <= as_f32((uint32_t)v3)) & 0x3f800000;
    }
    *(uint32_u *)a3 = v11;
    return v1 != NULL;
}

struct class_14634cdf0 *sub_142c20780(void)
{
    struct class_14634cdf0 *v1;

    v1 = (struct class_14634cdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146347e10 *)((struct class_146347e10 *)v1))->ctor();
        v1->vt = ((struct class_14634cdf0_vtbl *)((void *)&g_14634cdf0));
        sub_1457e6b00(((struct s_1402150f0_33 *)(((char *)((void *)v1)) + 208)));
    }
    return v1;
}

void sub_142c207d0(uint64_t a1, struct class_14634cdf0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146347e10 *)((struct class_146347e10 *)a2))->ctor();
        a2->vt = ((struct class_14634cdf0_vtbl *)((void *)&g_14634cdf0));
        sub_1457e6b00(((struct s_1402150f0_33 *)(((char *)((void *)a2)) + 208))); return;
    }
    return;
}

struct class_14659e650 *class_14634cdf0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e2550));
}

int8_t class_14634cdf0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x94a01e65) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
    }
    return v1;
}

void *class_14634cdf0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x94a01e65;
    return a2;
}

struct class_146348620 *class_14634cdf0::vf5()
{
    struct class_146348620 *v1;

    v1 = (struct class_146348620 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348620 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348620 *class_146348620::ctor(struct class_14634cdf0 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348620_vtbl *)((void *)&g_146348620));
    return this;
}

int8_t class_146348620::vf2(struct s_142c208a0_1 *a2, void *a3, void *a4)
{
    struct s_142c208a0_32 *v1, *v6;
    int32_t v2, v14;
    uint128_t v3, v4, v5, v7, v8, v9;
    float v10, v11, v12, v13;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c208a0_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0xd0_32;
    if (v2 - 2 > 1) {
        if (v2 != 1) {
            v3 = 0x3f800000;
        } else {
            v4 = a2->f0x20_32;
            v5 = a2->f0x24_32;
            v3 = sub_142c209a0(v4, v5);
        }
    } else {
        v6 = (struct s_142c208a0_32 *)sub_1405fe460(((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (v6 == NULL) {
            v3 = 0x3f800000;
        } else {
            v7 = sub_142c209e0(((struct s_142c20a40_0 *)(v6)));
            v8 = a2->f0x24_32;
            if (v2 != 3) {
                v3 = sub_142c209a0(v7, v8);
            } else {
                v9 = (uint128_t)as_u32(f32_max_x86(a2->f0x20_f32, as_f32((uint32_t)v7)));
                v3 = sub_142c209a0(v9, v8);
            }
        }
    }
    v10 = v1->f0xd4_f32;
    v11 = v1->f0xd8_f32;
    v12 = v11 - v10;
    if (v12 >= 1e-6f) {
        v13 = (as_f32((uint32_t)v3) - v10) / v12;
        v14 = ~insert128(v3, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    } else {
        v14 = (uint128_t)(uint32_t)-(int32_t)(v11 <= as_f32((uint32_t)v3)) & 0x3f800000;
    }
    *(uint32_u *)a3 = v14;
    return v1 != NULL;
}

uint128_t sub_142c209a0(float a1, float a2)
{
    uint128_t v1;
    float v2;

    if (0.0f >= a1) {
        v1 = 0x3f800000;
    } else if (0.0f >= a2) {
        v1 = 0x3f800000;
    } else {
        v2 = 1.0f - a1 / a2;
        v1 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    return v1;
}

uint128_t sub_142c209e0(struct s_142c20a40_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;
    struct s_142c209e0_32 *v4;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 8;
    v1 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_48)), 0);
    if (v1 < 1) {
        v2 = 0;
        return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)v2))), 0, 32);
    }
    v3 = 0;
    v2 = 0;
    do {
        v4 = ((struct s_1400739a0_32 *)(*(ptr_u *)(local_68 + (v3 << 3) + 40)));
        if (v4 != NULL) {
            v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v4->f0x34_f32)), 0, 32);
        }
        v3 = v3 + 1;
    } while ((uint32_t)v1 != v3);
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)v2))), 0, 32);
}

int32_t sub_142c20a40(struct s_142c20a40_0 *a1, struct s_142c20a40_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v7, v9, v11, v12, v14, v17, v19, v21;
    uint64_t v2, v3, v8, v10, v13, v18, v20;
    struct s_142c20a40_32 *v5;
    struct s_142c20a40_33 *v6;
    struct s_142c20a40_34 *v15;
    struct s_142c20a40_35 *v16;

    a2->f0x0_64 = 8;
    v1 = a1->f0x834_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a3 == 0) {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_142c20a40_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2104)));
            if (v5 == NULL) goto continue_b10;
            v6 = (struct s_142c20a40_33 *)v5->f0x10_64;
            if (v6 == NULL || (v6->f0xc4_8 & 8) == 0) {
                v7 = v2 + 1;
                a2->f0x4_32 = v7;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v5;
                v4 = a1->f0x834_32;
                v2 = v7;
            }
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < v4);
    } else {
        v8 = 0;
        v2 = 0;
        v9 = v1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 2104);
            if (v10 != 0) {
                v11 = v2 + 1;
                a2->f0x4_32 = v11;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v10;
                v9 = a1->f0x834_32;
                v2 = v11;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 3) {
        return v2;
    }
    v12 = a1->f0x87c_32;
    if (v12 == 0) {
        return v2;
    }
    if (a3 == 0) {
        v13 = 0;
        v14 = v12;
        for (;;) {
            v15 = ((struct s_142c20a40_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v13 << 3) + 2176)));
            if (v15 == NULL) goto continue_b22;
            v16 = (struct s_142c20a40_35 *)v15->f0x10_64;
            if (v16 == NULL || (v16->f0xc4_8 & 8) == 0) {
                v17 = v2 + 1;
                a2->f0x4_32 = v17;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v15;
                v14 = a1->f0x87c_32;
                v2 = v17;
            }
        continue_b22:
            v13 = v13 + 1;
            if (v13 >= v14) {
                return v2;
            }
        }
    } else {
        v18 = 0;
        v19 = v12;
    }
    do {
        v20 = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3) + 2176);
        if (v20 != 0) {
            v21 = v2 + 1;
            a2->f0x4_32 = v21;
            *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v20;
            v19 = a1->f0x87c_32;
            v2 = v21;
        }
        v18 = v18 + 1;
    } while (v18 < v19);
    return v2;
}

int32_t sub_142c20b80(struct s_142c20b80_0 *a1)
{
    uint32_t v1;
    struct s_142c20b80_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142c20b80_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x1cc_32;
        }
    }
    return v1;
}

void sub_142c20bb0(uint64_t a1, struct class_14634cdb0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146347e10 *)((struct class_146347e10 *)a2))->ctor();
        a2->vt = ((struct class_14634cdb0_vtbl *)((void *)&g_14634cdb0));
        sub_1457e6b00(((struct s_1402150f0_33 *)(((char *)((void *)a2)) + 208))); return;
    }
    return;
}

int8_t class_14634cdb0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x133a117) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
    }
    return v1;
}

void *class_14634cdb0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x133a117;
    return a2;
}

struct class_146348580 *class_14634cdb0::vf5()
{
    struct class_146348580 *v1;

    v1 = (struct class_146348580 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348580 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348580 *class_146348580::ctor(struct class_14634cdb0 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348580_vtbl *)((void *)&g_146348580));
    return this;
}

int8_t class_146348580::vf2(struct s_142c20c70_1 *a2, void *a3, void *a4)
{
    struct s_142c20c70_32 *v1, *v4;
    int32_t v2, v9;
    uint128_t v3;
    float v5, v6, v7, v8;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c20c70_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0xd0_32;
    if (v2 - 2 > 1) {
        if (v2 != 1) {
            v3 = 0x3f800000;
        } else {
            v3 = a2->f0x18_32;
        }
    } else {
        v4 = (struct s_142c20c70_32 *)sub_1405fe460(((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (v4 == NULL) {
            v3 = 0x3f800000;
        } else {
            v3 = sub_142c20d60(((struct s_142c20a40_0 *)(v4)));
            if (v2 == 3) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * a2->f0x18_f32), 0, 32);
            }
        }
    }
    v5 = v1->f0xd4_f32;
    v6 = v1->f0xd8_f32;
    v7 = v6 - v5;
    if (__builtin_expect(!!(v7 >= 1e-6f), 1)) {
        v8 = (as_f32((uint32_t)v3) - v5) / v7;
        v9 = ~insert128(v3, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    } else {
        v9 = (uint128_t)(uint32_t)-(int32_t)(v6 <= as_f32((uint32_t)v3)) & 0x3f800000;
    }
    *(uint32_u *)a3 = v9;
    return v1 != NULL;
}

float sub_142c20d60(struct s_142c20a40_0 *a1)
{
    int32_t v1;
    float v2, v4;
    uint64_t v3;
    struct s_142c20d60_32 *v5;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 8;
    v1 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_48)), 0);
    if (v1 < 1) {
        v2 = 1.0f;
    } else {
        v3 = 0;
        v4 = 1.0f;
        do {
            v5 = ((struct s_14001c6c0_32 *)(*(ptr_u *)(local_68 + (v3 << 3) + 40)));
            if (v5 != NULL) {
                v4 = v4 * v5->f0x30_f32;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
        v2 = v4;
    }
    return f32_max_x86(0.0f, v2);
}

void sub_142c20dc0(uint64_t a1, struct class_146347fd0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146347fd0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146347fd0 *class_146347fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146347fd0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x97ff5032) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
    }
    return v1;
}

void *class_146347fd0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x97ff5032;
    return a2;
}

struct class_1463484e0 *class_146347fd0::vf5()
{
    struct class_1463484e0 *v1;

    v1 = (struct class_1463484e0 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_1463484e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463484e0 *class_1463484e0::ctor(struct class_146347fd0 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_1463484e0_vtbl *)((void *)&g_1463484e0));
    this->f0x90_64 = 0;
    return this;
}

struct class_1463484e0 *class_1463484e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1463484e0::vf1()
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->vf1();
    this->sub_142c224c0(); return;
}

int8_t class_1463484e0::vf2(void *a2, void *a3, void *a4)
{
    struct s_142c20ee0_32 *v1;
    int64_t v2, v5, v7, v16, v32;
    struct s_142c20ee0_34 *v3;
    struct s_142c21430_0 *v4;
    float v6, v9, v10, v12, v15, v17, v19, v20, v24, v26, v28, v29, v30, v34, v35, v36, v37, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52;
    uint128_t v8, v11, v13, v14, v18, v21, v22, v23, v27, v33, v38, v39, v40, v46;
    bool v25, v31;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    *(uint8_t *)a4 = 1;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (!(this->vt->vf18(this)   == 0)) {
        v2 = *(uint64_u *)(this->vt->vf18(this)   + 208);
    } else {
        v2 = 0;
    }
    v3 = (struct s_142c20ee0_34 *)this->vt->vf18(this);
    v4 = (struct s_142c21430_0 *)this->sub_142c213c0(v1);
    if (v2 == 0 || v3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_142c21430(v4);
    v5 = sub_142c21480(this, v3, v4, &local_88, ((uint64_t)(&local_8c)), ((uint64_t)(&local_90)));
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    *(uint32_u *)a3 = 0x3f800000;
    v6 = v3->f0xfc_f32;
    if (!(v6 > 0.0f)) {
        v7 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        local_78 = local_88;
        v8 = sub_142c21c00(((struct s_140005030_32 *)(&local_78)));
        v9 = v3->f0xec_f32 - as_f32((uint32_t)v8);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = insert128(v11, as_u32(v12), 0, 32);
        v14 = insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32);
        if ((v3->f0x108_8 & 1) != 0) {
            v15 = v3->f0xf8_f32;
            if (!(as_f32((uint32_t)v_select32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v15)) {
                v16 = 0;
                v17 = 0.5f;
            } else {
                v18 = v_select32x4(v14, 0x40490fdb, v13);
                v19 = v6 - v15;
                if (!(0.0f > as_f32((uint32_t)v18))) {
                    if (v19 >= 1e-6f) {
                        v20 = (as_f32((uint32_t)v18) - v15) / v19;
                        v21 = insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v20), 0.5f, 0.5f)), 0, 32);
                        v22 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v23 = insert128(v18, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32);
                    } else {
                        v21 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v22 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v23 = (uint32_t)-(int32_t)(v6 <= as_f32((uint32_t)v18));
                    }
                    v17 = as_f32((uint32_t)v_select32x4(v23, v22, v21));
                } else if (v19 >= 1e-6f) {
                    v24 = (as_f32((uint32_t)v18) + v6) / v19;
                    v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24) * 0.5f));
                } else {
                    v17 = as_f32((uint32_t)-(int32_t)(as_f32(as_u32(v15) ^ 0x80000000) <= as_f32((uint32_t)v18)) & 0x3f000000);
                }
                v25 = !(as_f32(as_u32(v17) & 0x7fffffff) > v15);
                v16 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)!v25;
            }
            *(float_u *)a3 = v17;
            v7 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
        } else {
            v26 = v3->f0xf8_f32;
            v27 = v_select32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v28 = v6 - v26;
            if (v28 >= 1e-6f) {
                v29 = (as_f32((uint32_t)v27) - v26) / v28;
                v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
            } else {
                v30 = as_f32((uint32_t)-(int32_t)(v6 <= as_f32((uint32_t)v27)) & 0x3f800000);
            }
            v31 = !(v30 > 0.0f);
            v32 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)!v31;
            *(float_u *)a3 = v30;
            v7 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
        }
    }
    if (v3->f0xf4_f32 > 0.0f && ((((v3->f0x108_8 & 0x10) == 0) | (uint8_t)v7) & 1) != 0) {
        v33 = ((float (*)(FD_ANYARGS))sub_142c21c20)(v3, v4, local_90,   &v7);
        if (f32_lessgreater(as_f32((uint32_t)v33), 0.0f) || f32_unordered(as_f32((uint32_t)v33), 0.0f)) {
            if (!(0.0f > as_f32((uint32_t)v33))) {
                v34 = v3->f0xf0_f32;
                v35 = v3->f0xf4_f32;
                v36 = v35 - v34;
                if (v36 >= 1e-6f) {
                    v37 = (as_f32((uint32_t)v33) - v34) / v36;
                    v38 = insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v37), 0.5f, 0.5f)), 0, 32);
                    v39 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v40 = insert128(v33, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32);
                } else {
                    v38 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v39 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v40 = (uint32_t)-(int32_t)(v35 <= as_f32((uint32_t)v33));
                }
                v41 = as_f32((uint32_t)v_select32x4(v40, v39, v38));
            } else {
                v43 = v3->f0xf4_f32;
                v42 = v3->f0xf0_f32;
                v44 = v43 - v42;
                if (v44 >= 1e-6f) {
                    v45 = (v43 + as_f32((uint32_t)v33)) / v44;
                    v41 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45) * 0.5f), 0, 32)));
                } else {
                    v46 = (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v41 = as_f32((uint32_t)(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) <= as_f32((uint32_t)v33)), 0, 32) & 0x3f000000));
                }
            }
            *(float_u *)a3 = v41 * *(float_u *)a3;
        }
    }
    v47 = v3->f0x104_f32;
    if (!(v47 >= 0.0f)) {
        return 1;
    }
    v48 = v3->f0x100_f32;
    if (0.0f > v48) {
        v48 = as_f32((uint32_t)sub_142c21f20(((struct s_1412bfca0_32 *)(v3))));
    }
    v49 = v47 - v48;
    v50 = as_f32(local_8c);
    if (v49 >= 1e-6f) {
        v51 = (v50 - v48) / v49;
        v52 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v51 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32)));
    } else {
        v52 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v47 <= v50) & 0x3f800000));
    }
    *(float_u *)a3 = v52 * *(float_u *)a3;
    return 1;
}

struct class_146347430 *class_1463484e0::sub_142c213c0(void *a2)
{
    void *v1;
    struct s_142c224b0_0 *v2;

    if (__builtin_expect(!!(this->f0x90_64 != 0), 1)) {
        return (struct s_142c224b0_0 *)this->f0x90_64;
    }
    if (this->vt->vf18(this)   != 0) {
        v1 = *(ptr_u *)(this->vt->vf18(this)   + 208);
        if (v1 != NULL) {
            v2 = (struct s_142c224b0_0 *)VCALL(v1, 4)(v1, a2);
            if (v2 != NULL) {
                this->f0x90_64 = (uint64_t)v2;
                sub_142c224b0(v2);
            }
        }
    }
    return (struct s_142c224b0_0 *)this->f0x90_64;
}

uint64_t sub_142c21430(struct s_142c21430_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x10_32 == v1) {
        return v1;
    }
    a1->f0x10_32 = v1;
    a1->f0x15_8 = a1->f0x14_8;
    a1->f0x14_8 = 0;
    v2 = sub_142c224a0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v2 = VCALL(a1, 6)(a1, v2);
    }
    if (a1->f0x14_8 == 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = v3;
        v2 = v3;
    }
    return v2;
}

int32_t sub_142c21480(struct class_1463484e0 *a1, struct s_142c21480_1 *a2, struct s_142c21480_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v29;
    uint32_t v3, v7, v11, v14, v15, v32, v36, v37, v52, v55, v62;
    uint128_t v4, v5, v10, v12, v13, v16, v17, v18, v19, v22, v25, v28, v33, v34, v35, v38, v39, v40,
        v44, v47, v49, v50, v56, v58, v59, v60, v61, v63, v64, v65, v67, v69, v70, v71, v72, v73, v74;
    int32_t v6, v53, v54;
    uint64_t v8, v31;
    uint8_t v9;
    float v20, v21, v23, v24, v26, v27, v30, v41, v43, v45, v46, v48, v51, v66;
    bool v42;
    int64_t v57;
    struct class_1463484e0 *v68;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (a3->f0x14_8 != 1) {
        return 0;
    }
    v3 = a2->f0xec_32;
    *(ptr_u *)&local_148[32] = a1;
    *(ptr_u *)&local_148[40] = a4;
    v4 = cosf(v3);
    v5 = sinf(v3);
    v6 = a3->f0x1c_32;
    if (__builtin_expect(!!(v6 < 2), 0)) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        sub_142c21f40(a3, local_148, 0);
        sub_142c21f40(a3, local_158, 1);
        v10 = *(uint128_t *)local_148;
        if (!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0)) {
            v12 = *(uint128_t *)local_158;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) {
                v11 = 0;
                v8 = 0;
                v9 = 0;
            } else {
                v13 = v_fsub32x4(v10, v12);
                v14 = *(uint32_u *)&local_148[4];
                v15 = *(uint32_u *)&local_158[4];
                v16 = v_fmul32x4(v13, v13);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = sub_142c22040(v18);
                v20 = *(float_u *)&g_149aa29b4;
                if (v20 * v20 >= as_f32((uint32_t)v18)) {
                    v11 = 0;
                    v8 = 0;
                    v9 = 0;
                } else {
                    if ((a2->f0x108_8 & 0x40) != 0) {
                        v21 = as_f32((uint32_t)sub_142c21fa0(v12, v15, v10, v14));
                    } else {
                        ((struct class_1463484e0 *)(*(uint64_u *)&local_148[32]))->sub_142c22070(local_108, 1, 0);
                        local_118 = *(uint128_t *)local_108;
                        v21 = as_f32((uint32_t)sub_142c21c00(((struct s_140005030_32 *)(&local_118))));
                    }
                    v22 = sub_142c221b0(((struct s_1404e1ec0_0 *)(a2)));
                    v23 = v21 - a2->f0xec_f32;
                    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v25 = fmodf(v24 + v23, 6.2831855f);
                    if (as_f32((uint32_t)v22) >= 0.0f) {
                        v26 = as_f32((uint32_t)v25) - v24;
                        if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v22)), 0)) {
                            v11 = 0;
                            v8 = 0;
                            v9 = 0;
                            goto L_b19;
                        }
                    }
                    *(uint64_u *)&local_108[16] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_108[24] = 0x7fffffff7fffffff;
                    v27 = as_f32((uint32_t)sub_142c221d0(((struct s_1400921b0_35 *)(a2))));
                    if (!(v27 > 0.0f)) {
                        v9 = 0;
                    } else if (!(as_f32((uint32_t)v18) >= v27 * v27)) {
                        v9 = 0;
                    } else if ((uint8_t)sub_142c221f0(a2, a3, 1) == 0) {
                        v9 = 0;
                    } else {
                        if ((a2->f0x108_8 & 4) != 0) {
                            v28 = rsqrtps(v18);
                            v29 = (void *)a5;
                            *(uint128_t *)*(uint64_u *)&local_148[40] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v18, v_fmul32x4(v28, v28)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v13);
                            *(uint32_u *)v29 = v19;
                            v8 = 0;
                            *(uint32_u *)v1 = 1;
                            return (v8 & 0xffffffffffffff00) | 1;
                        }
                        v9 = 1;
                    }
                    v30 = as_f32((uint32_t)sub_142c21f20(((struct s_1412bfca0_32 *)(a2))));
                    if (v30 >= 0.0f) {
                        if (v30 * v30 > as_f32((uint32_t)v19)) {
                            v11 = 0;
                            v8 = 0;
                            goto L_b19;
                        }
                    }
                    v7 = v6 - 1;
                    if (v6 == 2) {
                        v7 = 1;
                        v8 = 0;
                        goto L_b20;
                    }
                    v31 = 2;
                    v8 = 0;
                    for (;;) {
                        v32 = v31 - 1;
                        v11 = v32;
                        *(uint64_u *)&local_148[24] = v31;
                        sub_142c21f40(a3, local_148, v32);
                        sub_142c21f40(a3, local_158, *(uint64_u *)&local_148[24]);
                        v33 = *(uint128_t *)local_148;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) break;
                        v34 = *(uint128_t *)local_158;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) break;
                        v35 = v_fsub32x4(v33, v34);
                        v36 = *(uint32_u *)&local_148[4];
                        v37 = *(uint32_u *)&local_158[4];
                        v38 = v_fmul32x4(v35, v35);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = sub_142c22040(v39);
                        v41 = *(float_u *)&g_149aa29b4;
                        v42 = !(v41 * v41 >= as_f32((uint32_t)v39));
                        if (!v42) {
                            if ((int32_t)sub_142c22460(a2) < 1 || (int32_t)(*(uint32_u *)&g_14abbef50 * (uint32_t)v8) > (int32_t)a2->f0xe0_32) break;
                        }
                        if ((a2->f0x108_8 & 0x40) != 0) {
                            v43 = as_f32((uint32_t)sub_142c21fa0(v34, v37, v33, v36));
                        } else {
                            ((struct class_1463484e0 *)(*(uint64_u *)&local_148[32]))->sub_142c22070(local_108, *(uint64_u *)&local_148[24], 0);
                            local_118 = *(uint128_t *)local_108;
                            v43 = as_f32((uint32_t)sub_142c21c00(((struct s_140005030_32 *)(&local_118))));
                        }
                        v44 = sub_142c221b0(((struct s_1404e1ec0_0 *)(a2)));
                        v45 = v43 - a2->f0xec_f32;
                        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v47 = fmodf(v46 + v45, 6.2831855f);
                        v48 = as_f32((uint32_t)v47) - v46;
                        v49 = insert128(v47, as_u32(v48), 0, 32);
                        v50 = insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32);
                        if (as_f32((uint32_t)v44) >= 0.0f) {
                            if (as_f32((uint32_t)v_select32x4(v50, 0x40490fdb, v49 & *(uint128_u *)&local_108[16])) > as_f32((uint32_t)v44)) break;
                        }
                        v51 = as_f32((uint32_t)sub_142c21f20(((struct s_1412bfca0_32 *)(a2))));
                        if (v51 >= 0.0f) {
                            if (v51 * v51 > as_f32((uint32_t)v40)) break;
                        }
                        v8 = v42 ? 0 : (uint32_t)v8 + 1 - v42;
                        v52 = (uint32_t)*(uint64_u *)&local_148[24] + 1;
                        if ((uint32_t)v6 == v52) goto L_b20;
                        v31 = v52;
                    }
                }
            }
        } else {
            v11 = 0;
            v8 = 0;
            v9 = 0;
        }
    L_b19:
        v7 = v11;
    }
L_b20:
    v53 = v7 - (uint32_t)v8;
    v54 = ~(v53 >> 31) & v53;
    *(uint32_u *)v1 = v54;
    if (v54 >= (int32_t)sub_142c22480(((struct s_1404184a0_51 *)(a2)))) {
        v55 = (v8 & 0xffffffffffffff00) | 1;
        if (v53 < 1) {
            return v55;
        }
        if ((uint8_t)sub_142c221f0(a2, a3, (uint32_t)v54) == 0) {
            return v55;
        }
        v56 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, -1, -1);
        v57 = (uint32_t)v54;
        v58 = 0;
        v59 = 0;
        v60 = 0;
        for (;;) {
            sub_142c21f40(a3, local_158, (uint32_t)v57);
            v61 = *(uint128_t *)local_158;
            v62 = v57 - 1;
            sub_142c21f40(a3, local_158, v62);
            v63 = v_fsub32x4(*(uint128_t *)local_158, v61);
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmul32x4(v63, v56);
            v58 = v_fadd32x4(v58, v63);
            *(uint128_t *)local_148 = v58;
            v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
            v59 = insert128(v59, as_u32(f32_fma(v66, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), as_f32((uint32_t)v59))), 0, 32);
            v60 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), v66)), 0, 32);
            if ((uint32_t)v57 > 1) {
                v57 = v62;
            } else {
                break;
            }
        }
        if ((a2->f0x108_8 & 0x20) != 0) {
            v59 = v60;
        }
        v67 = sub_142c22040(v59);
        v68 = ((struct class_1463484e0 *)(*(ptr_u *)&local_148[32]));
        *(uint32_u *)a5 = v67;
        ((struct class_1463484e0 *)(v68))->sub_142c22070(local_158, (uint32_t)v54, local_148);
        *(uint128_t *)*(uint64_u *)&local_148[40] = *(uint128_t *)local_158;
    } else {
        if (v9 != 0) {
            sub_142c21f40(a3, local_148, 1);
            sub_142c21f40(a3, local_158, 0);
            v69 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_148);
            v70 = v_fmul32x4(v69, v69);
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = rsqrtps(v72);
            *(uint128_t *)*(uint64_u *)&local_148[40] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
            v74 = sub_142c22040(v72);
            *(uint32_u *)a5 = v74;
            *(uint32_u *)v1 = 1;
            return (v8 & 0xffffffffffffff00) | 1;
        }
        v55 = 0;
    }
    return v55;
}

float sub_142c21c00(struct s_142c21c00_0 *a1)
{
    return sub_142c21fa0(0.0f, 0.0f, a1->f0x0_32, a1->f0x4_32);
}

float sub_142c21c20(struct s_142c21c20_0 *a1, struct s_142c21f40_0 *a2, int32_t a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    uint64_t v2, v4;
    float v3, v18, v22, v23;
    uint32_t v24, v26;
    int32_t v25;
    uint8_t local_f8[16];
    uint128_t local_e8;

    if (a3 < 1) {
        return 0.0f;
    }
    sub_142c21f40(a2, &local_e8, 0);
    v1 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) {
        return 0.0f;
    }
    v2 = (uint32_t)-a3;
    *(uint128_t *)local_f8 = 0;
    v3 = 0.0f;
    v4 = 1;
    for (;;) {
        v5 = a1->f0xec_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * -0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v9 & u128(0x100000001, 0x100000001);
        v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
        v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
        v18 = a1->f0xf0_f32;
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v9, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000))) * as_f32((uint32_t)v1));
        v20 = v_fmuladd32x4(v_fneg32x4(v1), v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v22 = as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v22 > v18) {
            v23 = v22 - v18;
            v24 = as_u32(v23);
            if (v23 > v3) {
                *(uint128_t *)local_f8 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == 0.0f), 0, 32) & 0x3f800000);
                v3 = as_f32(v24);
            }
        }
        if ((uint32_t)(v2 + v4) == 1) {
            v25 = a3;
            break;
        }
        sub_142c21f40(a2, &local_e8, (uint32_t)v4);
        v1 = local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) {
            v25 = (uint32_t)v4 - 1;
            break;
        }
        v4 = (uint32_t)v4 + 1;
    }
    if (v25 < a3) {
        v26 = 0;
    } else {
        v26 = as_u32(v3 * *(float_u *)local_f8);
    }
    return as_f32(v26);
}

float sub_142c21f20(struct s_142c21f20_0 *a1)
{
    float v1;

    v1 = a1->f0xe4_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_149aa29ac, (uint128_t)as_u32(v1)));
}

void sub_142c21f40(struct s_142c21f40_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v3, v4, v5, v6, v7;
    void *v2;

    v1 = a1->f0x28_32;
    if (v1 < 0) {
        v2 = (void *)&g_14654fc70;
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return;
    }
    v3 = ~(a3 >> 31) & a3;
    if (v3 >= (int32_t)a1->f0x1c_32) {
        v2 = (void *)&g_14654fc70;
    } else {
        v4 = a1->f0x34_32;
        v5 = v4 - 1;
        v6 = v1 - (v5 < v3 ? v5 : v3);
        v7 = ((v6 >> 31) & v4) + v6;
        if (__builtin_expect(!!(v4 <= v7 || v7 < 0), 0)) {
            v2 = (void *)&g_14654fc70;
        } else {
            v2 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v7 << 4) + 64;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return;
}

float sub_142c21fa0(float a1, float a2, float a3, float a4)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    v1 = as_f32((uint32_t)as_u128(atan2f(a1 - a3, a4 - a2)));
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)));
}

float sub_142c22040(uint128_t a1)
{
    uint32_t v1;
    float v2;

    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        v1 = 0;
    } else {
        v2 = *(float_u *)&g_14abbef4c;
        if (!(v2 > 0.0f)) {
            v1 = 0;
        } else {
            v1 = as_u32(f32_sqrt(as_f32((uint32_t)a1)) / v2);
        }
    }
    return as_f32(v1);
}

void class_1463484e0::sub_142c22070(void *a2, int32_t a3, void *a4)
{
    struct s_142c21f40_0 *v1;
    struct s_142c22070_32 *v2;
    uint128_t v3, v5, v7, v8, v9, v10;
    int64_t v4;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142c21f40_0 *)this->f0x90_64;
    v2 = (struct s_142c22070_32 *)this->vt->vf18(this);
    if (v2 == NULL || (v2->f0x108_8 & 2) == 0) {
        if (a4 == NULL) {
            if (((a3 < 1) | (v1 == NULL)) != 0) {
                v3 = 0;
            } else {
                v4 = (uint32_t)a3;
                v3 = 0;
                for (;;) {
                    sub_142c21f40(v1, &local_68, (uint32_t)v4);
                    v5 = local_68;
                    v6 = v4 - 1;
                    sub_142c21f40(v1, &local_68, v6);
                    v3 = v_fadd32x4(v_fsub32x4(local_68, v5), v3);
                    if ((uint32_t)v4 > 1) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v3 = *(uint128_t *)a4;
        }
    } else if (v1 == NULL) {
        v3 = 0;
    } else {
        sub_142c21f40(v1, &local_68, (uint32_t)a3);
        sub_142c21f40(v1, &local_58, 0);
        v3 = v_fsub32x4(local_58, local_68);
    }
    v7 = v_fmul32x4(v3, v3);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3);
    return;
}

float sub_142c221b0(struct s_142c221b0_0 *a1)
{
    float v1;

    v1 = a1->f0xd8_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_149aa29a0, (uint128_t)as_u32(v1)));
}

float sub_142c221d0(struct s_142c221d0_0 *a1)
{
    float v1;

    v1 = a1->f0xe8_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_149aa29a4, (uint128_t)as_u32(v1)));
}

int32_t sub_142c221f0(struct s_142c221f0_0 *a1, struct s_142c21f40_0 *a2, int32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v20;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_e8;

    if (a3 < 1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x108_8 & 8) == 0) {
        return v1;
    }
    v2 = a3 + 1;
    v3 = 0;
    do {
        sub_142c21f40(a2, &local_e8, v3);
        v4 = local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, u128(0xc47a0000c47a0000, 0xc47a0000c47a0000))) & 3) == 0) break;
        v5 = a1->f0xec_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * -0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v9 & u128(0x100000001, 0x100000001);
        v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
        v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v9, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000))) * as_f32((uint32_t)v4));
        v19 = v_fmuladd32x4(v_fneg32x4(v4), v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        if (as_f32((uint32_t)(v_shuffle32x4(v19, v19, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0xf0_f32) {
            return v1;
        }
        v20 = v3 + 1;
        v3 = v20;
    } while (v2 != v3);
    return 0;
}

int32_t sub_142c22460(struct s_142c22460_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0xe0_32;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_149aa29a8;
    }
    return v2;
}

int32_t sub_142c22480(struct s_142c22480_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0xdc_32;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_149aa29b0;
    }
    return v2;
}

uint64_t sub_142c224a0(struct s_1450718c0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1450718b0(a1, 1);
}

void sub_142c224b0(struct s_142c224b0_0 *a1)
{
    if (a1->f0x1c_32 != 30) {
        a1->f0x1c_32 = 30;
    }
    return;
}

void class_1463484e0::sub_142c224c0()
{
    void *v1;

    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        this->f0x90_64 = 0;
    }
    return;
}

void class_1463484e0::dtor()
{
    this->vt = ((struct class_1463484e0_vtbl *)((void *)&g_1463484e0));
    this->sub_142c224c0();
    this->vt = ((struct class_1463484e0_vtbl *)((void *)&g_146348090));
    ((struct class_146348090 *)((struct class_146348090 *)this))->vf1(); return;
}

void class_146347fd0::dtor()
{
    void *v1;

    this->vt = ((struct class_146347fd0_vtbl *)((void *)&g_146347fd0));
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->dtor(); return;
}

void sub_142c22560(uint64_t a1, struct class_146347f90 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146347f90 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146347f90 *class_146347f90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

int8_t class_146347f90__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb2c5d0c5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc74ae2d6) | (a2 == 0x788cd40e);
    }
    return v1;
}

void *class_146347f90__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb2c5d0c5;
    return a2;
}

struct class_146348440 *class_146347f90::vf5()
{
    struct class_146348440 *v1;

    v1 = (struct class_146348440 *)sub_144f97130(160);
    if (v1 != NULL) {
        ((struct class_146348440 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348440 *class_146348440::ctor(struct class_146347f90 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348440_vtbl *)((void *)&g_146348440));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}

struct class_146348440 *class_146348440::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146348440::vf1()
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->vf1();
    this->sub_142c22950(); return;
}

int32_t class_146348440::vf2(void *a2, void *a3, void *a4)
{
    struct s_142c22680_32 *v1;
    void *v2, *v7;
    struct s_142c22680_34 *v3;
    struct s_142c22680_36 *v4;
    uint8_t v5, v6, v8;
    uint128_t v9, v10, v11, v12, v15;
    struct s_142c22680_37 *v13;
    float v14, v17, v18;
    uint64_t v16;

    *(uint8_t *)a4 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (this->vt->vf18(this)   == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(this->vt->vf18(this)   + 208);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c22680_34 *)this->sub_142c22890(v1);
    if (v3 == NULL) {
        return 0;
    }
    sub_142c21430(v3);
    if (this->vt->vf18(this)   != 0) {
        if (*(uint64_u *)(this->vt->vf18(this)   + 216) != 0) {
            v4 = (struct s_142c22680_36 *)this->sub_142c228f0(v1);
            if (v4 != NULL) {
                sub_142c21430(v4);
                if (__builtin_expect(!!(v3->f0x14_8 == 0), 1)) {
                    v5 = v4->f0x14_8;
                    if (v5 != 0) {
                        v6 = v5;
                        v7 = ((char *)((void *)v3)) + 20;
                        goto L_b14;
                    }
                    return 0;
                }
                v8 = 0;
                v7 = ((char *)((void *)v3)) + 20;
                goto L_b12;
            }
        }
    }
    if (__builtin_expect(!!(v3->f0x14_8 == 0), 1)) {
        return 0;
    }
    v8 = 1;
    v4 = NULL;
    v7 = ((char *)((void *)v3)) + 20;
L_b12:
    v9 = VCALL(v3, 7)(v3);
    *(uint32_u *)a3 = v9;
    if (v8 == 0) {
        v6 = v4->f0x14_8;
    L_b14:
        if ((v6 & 1) != 0) {
            if (*(uint8_t *)v7 != 1) {
                v10 = VCALL(v4, 7)(v4);
            } else {
                v11 = VCALL(v3, 7)(v3);
                v12 = VCALL(v4, 7)(v4);
                v10 = insert128(v12, as_u32((as_f32((uint32_t)v12) + as_f32((uint32_t)v11)) * 0.5f), 0, 32);
            }
            *(uint32_u *)a3 = v10;
        }
    }
    v13 = (struct s_142c22680_37 *)this->vt->vf18(this);
    if (v13 != NULL) {
        v14 = v13->f0xe0_f32;
        if (v14 > 0.0f) {
            v15 = (uint128_t)as_u32(f32_fma(v14 * *(float_u *)a3, *(float_u *)&g_14abbef4c, this->f0x1c_f32));
            *(uint32_u *)a3 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v16 = VCALL(v2, 5)(v2);
    v17 = *(float_u *)a3;
    if ((uint8_t)v16 != 0) {
        v15 = (uint128_t)as_u32(v17);
        *(uint32_u *)a3 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)a4 = 1;
    v18 = f32_fma(v17, 0.5f, 0.5f);
    v15 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    *(uint32_u *)a3 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32);
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

void *class_146348440::sub_142c22890(void *a2)
{
    void *v1;

    if (this->f0x90_64 == 0) {
        if (this->vt->vf18(this)   != 0) {
            v1 = *(ptr_u *)(this->vt->vf18(this)   + 208);
            if (v1 != NULL) {
                this->f0x90_64 = VCALL(v1, 4)(v1, a2);
            }
        }
    }
    return (void *)this->f0x90_64;
}

void *class_146348440::sub_142c228f0(void *a2)
{
    void *v1;

    if (this->f0x98_64 == 0) {
        if (this->vt->vf18(this)   != 0) {
            v1 = *(ptr_u *)(this->vt->vf18(this)   + 216);
            if (v1 != NULL) {
                this->f0x98_64 = VCALL(v1, 4)(v1, a2);
            }
        }
    }
    return (void *)this->f0x98_64;
}

void class_146348440::sub_142c22950()
{
    void *v1, *v2;

    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        this->f0x90_64 = 0;
    }
    v2 = (void *)this->f0x98_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
        this->f0x98_64 = 0;
    }
    return;
}

void class_146348440::dtor()
{
    this->vt = ((struct class_146348440_vtbl *)((void *)&g_146348440));
    this->sub_142c22950();
    this->vt = ((struct class_146348440_vtbl *)((void *)&g_146348090));
    ((struct class_146348090 *)((struct class_146348090 *)this))->vf1(); return;
}

void class_146347f90::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146347f90_vtbl *)((void *)&g_146347f90));
    v1 = (void *)this->f0xd0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xd8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->dtor(); return;
}
