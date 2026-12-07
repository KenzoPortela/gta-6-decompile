#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_1400947a0.h"
#include "americas/src/sub_story/game/audio/audio_1400947b0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/streaming/streaming_141093fa0.h"
#include "americas/src/sub_story/game/audio/audio_1410940d0.h"
#include "americas/src/sub_story/game/audio/audio_141094260.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/scene/scene_1412cff10.h"
#include "americas/src/sub_story/game/audio/audio_1412d0050.h"
#include "americas/src/sub_story/game/system/system_1412d1fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/game/system/system_145358350.h"

struct class_14639b670 *class_14639b670::ctor(struct class_14639af80 *a2)
{
    void *v1;

    ((struct class_14639b400 *)((struct class_14639b400 *)this))->ctor();
    this->vt = ((struct class_14639b670_vtbl *)((void *)&g_14639b670));
    this->f0x8_64 = 0;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        this->f0x8_64 = VCALL(v1, 1)(v1);
    }
    return this;
}

struct class_14639e770 *class_14639e500::vf1()
{
    struct class_14639e770 *v1;

    sub_1412d09c0(((void *)(this->f0x20_64)), ((char *)((void *)this)) + 40, ((struct s_140123730_33 *)(((char *)((void *)this)) + 48)));
    v1 = (struct class_14639e770 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14639e770 *)(v1))->ctor(((struct class_14639e440 *)(this)));
    }
    return v1;
}

struct class_14639e770 *class_14639e770::ctor(struct class_14639e440 *a2)
{
    ((struct class_14639e560 *)((struct class_14639e560 *)this))->ctor(a2);
    this->vt = ((struct class_14639e770_vtbl *)((void *)&g_14639e770));
    a2->vt->vf6(a2, ((char *)((void *)this)) + 64);
    this->f0x48_8 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf7)(a2);
    this->f0x49_8 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf8)(a2);
    return this;
}

int8_t sub_1412d0150(struct s_1412d0150_0 *a1)
{
    return a1->f0x10_8;
}

int8_t class_14639e440::vf8()
{
    return this->f0x11_8;
}

struct class_14639e560 *class_14639e560::ctor(struct class_14639e440 *a2)
{
    ((struct class_14639c3d0 *)((struct class_14639c3d0 *)this))->ctor(((struct class_14639df10 *)(a2)));
    this->vt = ((struct class_14639e560_vtbl *)((void *)&g_14639e560));
    this->f0x30_64 = 0;
    this->f0x37_32 = 0;
    return this;
}

struct s_140094bc0_1 *class_14639e440::vf6(struct s_140094bc0_1 *a2)
{
    float v1;
    bool v2;
    uint128_t v3;
    uint32_t v4;
    int64_t v5;

    a2->f0x0_64 = 0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this)   == 0), 0)) {
        v1 = this->f0x18_f32;
        v2 = f32_unordered(v1, 0.0f);
        if (f32_lessgreater(v1, 0.0f) || v2) {
            v3 = (uint128_t)as_u32(v1);
        } else {
            v3 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)this->f0x14_32), 0, 32);
        }
        sub_14112e6c0(((struct s_1400947e0_0 *)(a2)), v3);
    } else {
        v4 = this->f0x14_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = f32_to_i64_trunc(this->f0x18_f32);
        } else {
            v5 = v4;
        }
        sub_1412d0510(((struct s_1400947e0_0 *)(a2)), v5);
    }
    return a2;
}

struct class_14639c3d0 *class_14639c3d0::ctor(struct class_14639df10 *a2)
{
    uint64_t v1, v7, v8;
    uint16_t v2;
    void *v3, *v4, *v6, *v9;
    uint32_t v5, v10;

    ((struct class_14639bae0 *)((struct class_14639bae0 *)this))->ctor(((struct class_14639bab0 *)(a2)));
    this->vt = ((struct class_14639c3d0_vtbl *)((void *)&g_14639c3d0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = VCALL(a2, 9)(a2);
    if (__builtin_expect(!!((uint32_t)v1 <= this->f0x2a_16), 0)) {
        if ((uint32_t)v1 == 0) {
            return this;
        }
    } else {
        v2 = this->f0x28_16;
        v3 = (void *)this->f0x20_64;
        v4 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v1 << 3);
        memcpy(v4, v3, (uint32_t)v2 << 3);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x2a_16 = v1;
        this->f0x20_64 = (uint64_t)v4;
    }
    v5 = 0;
    do {
        v6 = (void *)VCALL(a2, 10)(a2, v5);
        if (v6 == NULL) goto continue_b8;
        v7 = VCALL(v6, 1)(v6);
        if (v7 != 0) {
            v9 = (void *)this->f0x20_64;
            v8 = this->f0x28_16;
            this->f0x28_16 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + (v8 << 3)) = v7;
        }
    continue_b8:
        v10 = v5 + 1;
        v5 = v10;
    } while ((uint32_t)v1 != v5);
    return this;
}

uint64_t class_14639e500::vf10(uint32_t a2)
{
    if (this->f0x38_16 <= a2) {
        return 0;
    }
    return *(uint64_u *)(this->f0x30_64 + ((uint64_t)a2 << 3));
}

struct class_14639df50 *class_14639df10::vf1()
{
    struct class_14639df50 *v1;

    v1 = (struct class_14639df50 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14639df50 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639df50 *class_14639df50::ctor(struct class_14639df10 *a2)
{
    ((struct class_14639cab0 *)((struct class_14639cab0 *)this))->ctor(((struct class_14639ca80 *)(a2)));
    this->vt = ((struct class_14639df50_vtbl *)((void *)&g_14639df50));
    a2->vt->vf6(a2, ((char *)((void *)this)) + 56);
    this->f0x40_8 = a2->f0x18_8;
    return this;
}

struct s_140094bc0_1 *class_14639df10::vf6(struct s_140094bc0_1 *a2)
{
    float v1;
    uint128_t v2;
    uint32_t v3;
    int64_t v4;

    a2->f0x0_64 = 0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this)   == 0), 0)) {
        v1 = this->f0x20_f32;
        if (__builtin_expect(!!(v1 != 0.0f), 1)) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            v2 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)this->f0x1c_32), 0, 32);
        }
        sub_14112e6c0(((struct s_1400947e0_0 *)(a2)), v2);
    } else {
        v3 = this->f0x1c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = f32_to_i64_trunc(this->f0x20_f32);
        } else {
            v4 = v3;
        }
        sub_1412d0510(((struct s_1400947e0_0 *)(a2)), v4);
    }
    return a2;
}

struct class_14639cab0 *class_14639cab0::ctor(struct class_14639ca80 *a2)
{
    void *v1;

    ((struct class_14639bae0 *)((struct class_14639bae0 *)this))->ctor(((struct class_14639bab0 *)(a2)));
    this->vt = ((struct class_14639cab0_vtbl *)((void *)&g_14639cab0));
    this->f0x20_16 = 1;
    this->f0x22_8 = 0;
    this->f0x24_64 = 0;
    this->f0x30_64 = 0;
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        this->f0x30_64 = VCALL(v1, 1)(v1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a2->vt->vf2__purecall)(a2)   == 0), 0)) {
        sub_14112e6c0(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), 0.0f);
    } else {
        sub_1412d0510(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), 0);
    }
    return this;
}

struct class_14639bae0 *class_14639bae0::ctor(struct class_14639bab0 *a2)
{
    uint32_t v1;

    ((struct class_14639b400 *)((struct class_14639b400 *)this))->ctor();
    this->vt = ((struct class_14639bae0_vtbl *)((void *)&g_14639bae0));
    this->f0x8_64 = 0;
    v1 = a2->f0x8_32;
    sub_1412d0670(((struct s_14001b020_1 *)(((char *)((void *)this)) + 16)), v1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a2->vt->vf2__purecall)(a2, v1)   == 0), 0)) {
        sub_14112e6c0(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), 0.0f);
    } else {
        sub_1412d0510(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), 0);
    }
    return this;
}

uint64_t class_14639ca80::vf2()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 2)(v1);
}

void sub_1412d0510(struct s_1412d0510_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != 1) {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            a1->f0x0_f32 = (float)(int64_t)(uint64_t)a2;
            return;
        }
        a1->f0x4_32 = 1;
    }
    a1->f0x0_32 = a2;
    return;
}

struct class_14639b400 *class_14639b400::ctor()
{
    this->vt = ((struct class_14639b400_vtbl *)((void *)&g_14639b400));
    return this;
}

uint64_t class_1463a7b60::vf2()
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)this)) + 8;
    v2 = sub_1412d0610(v1);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = sub_1412d05b0(((struct s_1401807d0_0 *)(v1)));
    return sub_1412d0590((uint8_t)v3);
}

uint64_t sub_1412d0590(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)8179 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 13)) & 1);
}

uint64_t sub_1412d05b0(struct s_145059fe0_1 *a1)
{
    return sub_1412d05d0(((struct s_14019bbb0_0 *)(sub_140203e00())), a1);
}

uint64_t sub_1412d05d0(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_145059fd0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 26)(v1);
}

int8_t sub_1412d0600(void)
{
    return 4;
}

uint64_t sub_1412d0610(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 3)(v2, a1);
}

uint64_t sub_1412d0640(void *a1, struct s_14019bbb0_2 *a2)
{
    return sub_145358350(((struct s_14019bbb0_0 *)(VCALL(a1, 21)(a1))), a2);
}

struct s_1412d0670_0 *sub_1412d0670(struct s_1412d0670_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = sub_1412d06c0(a2);
    a1->f0x8_32 = a2;
    if (__builtin_expect(!!(a2 != 0x49121ec5 && a2 != 0xc906fc40 && a2 != 0xde94f72a && a2 != 0x37482f95), 0)) {
        a1->f0x8_32 = 0;
    }
    return a1;
}

uint64_t sub_1412d06c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 0x49121ec5), 1)) {
        return (uint64_t)sub_1400947b0;
    }
    if (a1 == 0x37482f95) {
        return (uint64_t)sub_142f15b00;
    }
    if (a1 != 0xde94f72a) {
        return (uint64_t)sub_142f141f0;
    }
    return (uint64_t)sub_142f15b30;
}

struct class_14639eef0 *class_14639ee50::vf1()
{
    struct class_14639eef0 *v1;

    v1 = (struct class_14639eef0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639eef0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639eef0 *class_14639eef0::ctor(struct class_14639ee50 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639eef0_vtbl *)((void *)&g_14639eef0));
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_8 = a2->f0xc_8;
    return this;
}

struct class_14639edf0 *class_14639edf0::ctor()
{
    this->vt = ((struct class_14639edf0_vtbl *)((void *)&g_14639edf0));
    return this;
}

struct class_14639f230 *class_1463a7b60::vf1()
{
    struct class_14639f230 *v1;

    v1 = (struct class_14639f230 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639f230 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639f230 *class_14639f230::ctor(struct class_1463a7b60 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f230_vtbl *)((void *)&g_14639f230));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_8 = a2->f0x14_8;
    return this;
}

int16_t sub_1412d07f0(struct s_1412d07f0_0 *a1)
{
    return a1->f0x38_16;
}

uint64_t sub_1412d0800(struct s_1412d0800_0 *a1, uint32_t a2)
{
    if (a1->f0x28_16 <= a2) {
        return 0;
    }
    return *(uint64_u *)(a1->f0x20_64 + ((uint64_t)a2 << 3));
}

struct class_14639f000 *class_14639efb0::vf1()
{
    struct class_14639f000 *v1;

    v1 = (struct class_14639f000 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639f000 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639f000 *class_14639f000::ctor(struct class_14639efb0 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f000_vtbl *)((void *)&g_14639f000));
    this->f0x8_32 = a2->f0x8_32;
    return this;
}

uint64_t class_14639e500::vf2()
{
    void *v1;

    if (this->f0x10_8 != 1) {
        return sub_1412d08b0(((struct class_14639e440 *)(this)));
    }
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return sub_1412d08b0(((struct class_14639e440 *)(this)));
    }
    return VCALL(v1, 2)(v1);
}

int8_t sub_1412d08b0(struct class_14639e440 *a1)
{
    return a1->f0x14_32 != 0;
}

uint64_t class_14639e4a0::vf2()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return sub_1412d08b0(((struct class_14639e440 *)(this)));
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            return VCALL(v4, 2)(v4, v2, v3);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

struct class_14639cab0 *class_14639ca80::vf1()
{
    struct class_14639cab0 *v1;

    v1 = (struct class_14639cab0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14639cab0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639c870 *class_14639c840::vf1()
{
    struct class_14639c870 *v1;

    v1 = (struct class_14639c870 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14639c870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639c870 *class_14639c870::ctor(struct class_14639c840 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639c870_vtbl *)((void *)&g_14639c870));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    this->f0x20_16 = 1;
    return this;
}

struct class_14639bf60 *class_14639bf30::vf1()
{
    struct class_14639bf60 *v1;

    v1 = (struct class_14639bf60 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639bf60 *)(v1))->ctor(this);
    }
    return v1;
}

void sub_1412d09c0(void *a1, void *a2, struct s_1412d09c0_2 *a3)
{
    struct s_1412d09c0_32 *v1, *v7;
    void *v2, *v4, *v11, *v14;
    uint16_t v3, v10;
    uint64_t v5, v6, v8, v12, v13, v15;
    struct s_1412d09c0_33 *v9;
    uint8_t local_58[24];

    if (__builtin_expect(!!(a3->f0x8_16 != 0), 0)) {
        return;
    }
    if (*(uint64_u *)a2 == 0 || a1 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    VCALL(a1, 1)(a1, local_58);
    v1 = ((struct s_1400b64e0_34 *)(*(ptr_u *)a2));
    v2 = (void *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        v1 = ((struct s_1400b64e0_34 *)(*(ptr_u *)a2));
    }
    v1->f0x10_64 = 0;
    v3 = *(uint16_u *)&local_58[8];
    if (v3 != 0) {
        v4 = *(ptr_u *)local_58;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)a2));
            v8 = *(uint64_u *)(((char *)(v4)) + v6);
            v9 = (struct s_1412d09c0_33 *)VCALL(v7, 4)(v7);
            v9->f0x10_64 = v8;
            v10 = a3->f0x8_16;
            v11 = (void *)a3->f0x0_64;
            if (__builtin_expect(!!(v10 != a3->f0xa_16), 1)) {
                v12 = v10;
                goto continue_b7;
            }
            *(ptr_u *)&local_58[16] = v9;
            v13 = (uint64_t)v10 << 3;
            v14 = (void *)sub_144d9c140(8, v13 + 128);
            memcpy(v14, v11, v13);
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            v9 = ((struct s_140001830_35 *)(*(ptr_u *)&local_58[16]));
            a3->f0xa_16 = v10 + 16;
            a3->f0x0_64 = (uint64_t)v14;
            v12 = a3->f0x8_16;
            v11 = v14;
        continue_b7:
            v6 = v6 + 8;
            a3->f0x8_16 = v12 + 1;
            *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v12 << 3)) = v9;
        } while (v5 != v6);
    }
    if (*(uint16_u *)&local_58[10] != 0) {
        v15 = *(uint64_u *)local_58;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

struct class_14639df10 *class_14639df10::vf4()
{
    struct class_14639df10 *v1;

    v1 = (struct class_14639df10 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14639ca80 *)((struct class_14639ca80 *)v1))->ctor_2(this->f0x8_32, ((void *)(this->f0x10_64)));
        v1->vt = ((struct class_14639df10_vtbl *)((void *)&g_14639df10));
        v1->f0x18_64 = this->f0x18_64;
        v1->f0x20_32 = this->f0x20_32;
    }
    return v1;
}

struct class_14639ca80 *class_14639ca80::ctor_2(uint32_t a2, void *a3)
{
    uint64_t v1;

    this->f0x8_32 = a2;
    this->vt = ((struct class_14639ca80_vtbl *)((void *)&g_14639ca80));
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = VCALL(a3, 3)(a3);
    } else {
        v1 = 0;
    }
    this->f0x10_64 = v1;
    return this;
}

struct class_14639ca80 *class_14639ca80::vf4()
{
    struct class_14639ca80 *v1;

    v1 = (struct class_14639ca80 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639ca80 *)(v1))->ctor_2(this->f0x8_32, ((void *)(this->f0x10_64)));
    }
    return v1;
}

struct class_14639bf60 *class_14639bf60::ctor(struct class_14639bf30 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_20[8];

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639bf60_vtbl *)((void *)&g_14639bf60));
    this->f0x10_64 = 0;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_8 = 0;
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (void *)VCALL(v1, 1)(v1);
    this->f0x10_64 = (uint64_t)v2;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2)   == 0), 1)) {
        return this;
    }
    v3 = (void *)this->f0x10_64;
    v4 = this->f0x18_32;
    VCALL(v3, 14)(v3, local_20);
    if ((int32_t)sub_144f260b0(((struct s_1400947e0_0 *)(local_20))) > 1) {
        v5 = v4;
    } else if (v4 == 0xa8785d86) {
        v5 = 0x2e63664a;
    } else {
        v5 = v4 != 0x19e4df8a ? v4 : 0x6f66550b;
    }
    this->f0x18_32 = v5;
    this->f0x1c_8 = 1;
    return this;
}

void class_1463aa7e0::vf1(struct s_140123730_33 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;
    void *v4, *v5, *v6, *v10;
    uint64_t v7, v8, v9, v11;
    uint8_t local_48[12];

    v1 = this->f0xc_32;
    if (v1 <= a2->f0xa_16) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v5;
        v2 = this->f0xc_32;
        a3 = __clobbered_r8;
    }
    if (v2 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = v2;
        v8 = (v7 << 2) + (v7 << 3);
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            v11 = (a3 & 0xffffffffffffff00) | this->f0x18_8;
            *(uint32_u *)&local_48[8] = *(uint32_u *)(((char *)(v10)) + 8);
            *(uint64_u *)local_48 = *(uint64_u *)v10;
            sub_1412d0d50(a2, ((struct s_1401807d0_0 *)(local_48)), v11);
            v9 = v9 + 12;
            a3 = __clobbered_r8;
        } while (v8 != v9);
    }
    return;
}

uint64_t sub_1412d0d50(struct s_1412d0d50_0 *a1, struct s_1412d0d50_1 *a2, uint32_t a3)
{
    struct s_1412d0d50_32 *v1;
    uint64_t v2, v6, v8, v11, v12;
    struct class_1463a7b60 *v3;
    uint16_t v4;
    void *v5, *v7, *v10;
    uint32_t v9;
    uint8_t local_48[12];

    v1 = (struct s_1412d0d50_32 *)sub_145059fe0(((struct s_14019bbb0_0 *)(sub_140203e00())), a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 33)(v1);
    if ((uint8_t)v2 == 0) {
        v3 = (struct class_1463a7b60 *)sub_144f97130(24);
        v3->vt = ((struct class_1463a7b60_vtbl *)((void *)&g_1463a7b60));
        v3->f0x8_64 = a2->f0x0_64;
        v3->f0x10_32 = a2->f0x8_32;
        v3->f0x14_8 = a3;
        v4 = a1->f0x8_16;
        v5 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v4 != a1->f0xa_16), 0)) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = (uint64_t)v4 << 3;
            v7 = (void *)sub_144d9c140(8, v8 + 128);
            memcpy(v7, v5, v8);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0xa_16 = v4 + 16;
            a1->f0x0_64 = (uint64_t)v7;
            v6 = a1->f0x8_16;
        }
        v1 = (struct s_1412d0d50_32 *)(uint64_t)(uint16_t)v6;
        a1->f0x8_16 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)v1 << 3)) = v3;
    } else {
        v9 = v1->f0x1c_32;
        if (v9 == 0) {
            return v2;
        }
        v10 = (void *)v1->f0x20_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v1 = ((struct s_1404fa480_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                *(uint32_u *)&local_48[8] = *(uint32_u *)(((char *)((void *)v1)) + 16);
                *(uint64_u *)local_48 = *(uint64_u *)(((char *)((void *)v1)) + 8);
                v1 = (struct s_1412d0d50_32 *)sub_1412d0d50(a1, ((struct s_1401807d0_0 *)(local_48)), a3);
            }
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return (uint64_t)v1;
}

void class_14639eeb0::vf1(struct s_140123730_33 *a2)
{
    struct s_141228130_0 *v1;
    void *v2, *v5, *v9;
    uint64_t v3;
    uint32_t v4, v10;
    struct class_14639ee50 *v6;
    uint8_t v7;
    uint16_t v8;
    uint32_t local_44;

    v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1412d1fc0(v1, this->f0x8_32, this->f0xc_32);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 9)(v2, 0);
    if (__builtin_expect(!!((uint32_t)v3 <= a2->f0xa_16), 0)) {
        if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
            return;
        }
    } else {
        sub_1412d0fa0(a2, (uint32_t)v3, a2->f0x8_16);
    }
    v4 = 0;
    do {
        v5 = (void *)VCALL(v2, 14)(v2, v4);
        if (v5 == NULL) goto continue_b9;
        v6 = (struct class_14639ee50 *)sub_144f97130(16);
        if (v6 != NULL) {
            v7 = this->f0x10_8;
            VCALL(v5, 2)(v5, &local_44);
            ((struct class_14639ee50 *)(v6))->ctor(local_44, v7);
        }
        v9 = (void *)a2->f0x0_64;
        v8 = a2->f0x8_16;
        a2->f0x8_16 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)v8 << 3)) = v6;
    continue_b9:
        v10 = v4 + 1;
        v4 = v10;
    } while ((uint32_t)v3 != v4);
    return;
}

struct class_14639ee50 *class_14639ee50::ctor(uint32_t a2, uint8_t a3)
{
    this->vt = ((struct class_14639ee50_vtbl *)((void *)&g_14639ee50));
    this->f0x8_32 = a2;
    this->f0xc_8 = a3;
    return this;
}

void sub_1412d0fa0(struct s_1412d0fa0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (int64_t)a2 << 3);
    }
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct class_14639e770 *class_14639e4a0::vf1()
{
    struct class_14639e770 *v1;

    v1 = (struct class_14639e770 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_14639e770 *)(v1))->ctor(((struct class_14639e440 *)(this)));
    }
    return v1;
}
