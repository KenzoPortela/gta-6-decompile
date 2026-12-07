#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/scene/scene_14372eea0.h"
#include "americas/src/sub_story/game/scene/scene_14372ef10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1464ecb40::vf1(struct s_140829800_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf4__purecall(this);
    if ((int32_t)v1 >= 1) {
        v1 = this->f0xc_32;
        *(uint8_t *)(*(uint64_u *)a2->f0x148_64 + v1) = 0;
    }
    return v1;
}

int32_t class_1464ef7f0::vf2(struct s_14372ef70_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_14372ef70_32 *v3;
    uint32_t local_24;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->vf2(a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        VCALL(a2, 0)(a2, &local_24);
        if (local_24 == 0x2170861f && a2->f0x10_32 == this->f0x10_32) {
            v3 = (struct s_14372ef70_32 *)sub_14372f040(((void *)(*(uint64_u *)a2->f0x8_64)), this->f0xc_32);
            v3->f0x1_8 = a2->f0x14_8;
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_14372efd0(struct s_14372efd0_0 *a1, struct s_14372efd0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   < 1) {
        v1 = 0;
    } else {
        v2 = a1->f0xc_32;
        v1 = *(uint8_t *)(*(uint64_u *)a2->f0x148_64 + v2);
    }
    return v1;
}

int8_t class_1464ef7f0::vf7(struct s_140829800_32 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a2->f0x148_64;
    v2 = *(uint64_u *)v1 + this->f0xc_32 + 1;
    if (*(uint8_t *)v2 != 1) {
        v3 = 1;
    } else {
        *(uint8_t *)v2 = 0;
        v3 = 2;
    }
    return v3;
}

struct class_14659e650 *class_1464ef7f0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a5f0));
}

void *sub_14372f040(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + a2;
}

struct class_14659e650 *class_1464ecb40__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b89cb0));
}

struct class_1464ecc60 *sub_14372f060(void)
{
    struct class_1464ecc60 *v1;

    v1 = (struct class_1464ecc60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1464ecc60 *)(v1))->ctor();
    }
    return v1;
}

void sub_14372f090(uint64_t a1, struct class_1464ecc60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecc60 *)(a2))->ctor(); return;
}

struct class_1464ecc60 *class_1464ecc60::ctor()
{
    ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->ctor();
    this->vt = ((struct class_1464ecc60_vtbl *)((void *)&g_1464ecc60));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

struct class_1464ecc60 *class_1464ecc60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464ecc60_vtbl *)((void *)&g_1464ecc60));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_1464ecc60::vf2(struct s_14372f130_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v5, v7, v8;
    uint32_t v2, v6;
    uint16_t v3;
    void *v4;
    float v9, v10;
    uint32_t local_24;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->vf2(a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    VCALL(a2, 0)(a2, &local_24);
    if (local_24 != 0xf72d53aa) {
        return v2;
    }
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x10_64;
    v5 = (uint32_t)v3 << 2;
    v6 = *(uint32_u *)(a2->f0x10_64 + 16);
    v7 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v7) != v6) {
        v7 = v7 + 4;
        if (v5 == v7) {
            return v2;
        }
    }
    v8 = ((uint64_t)(((char *)(sub_14372f040(((void *)(*(uint64_u *)a2->f0x8_64)), this->f0xc_32))) + 4));
    v9 = this->f0x24_f32;
    v10 = *(float_u *)v8 + 1.0f;
    *(uint32_u *)v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(this->f0x28_f32, v10)));
    return 0;
}

int8_t class_1464ecc60::vf7(struct s_140829800_32 *a2)
{
    float v1, v3, v4;
    uint64_t v2;

    v1 = this->f0x24_f32;
    v2 = *(uint64_u *)a2->f0x148_64 + this->f0xc_32 + 4;
    v3 = *(float_u *)v2;
    v4 = f32_fma(-*(float_u *)&g_14abbef4c, this->f0x2c_f32, v3);
    *(uint32_u *)v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(this->f0x28_f32, v4)));
    return 2 - !(v3 >= this->f0x20_f32);
}

struct class_14659e650 *class_1464ecc60__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a590));
}

struct class_1464ef790 *sub_14372f240(void)
{
    struct class_1464ef790 *v1;

    v1 = (struct class_1464ef790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->vt = ((struct class_1464ef790_vtbl *)((void *)&g_1464ef790));
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_14372f280(uint64_t a1, struct class_1464ef790 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->vt = ((struct class_1464ef790_vtbl *)((void *)&g_1464ef790));
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_1464ef790 *class_1464ef790::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1464ef790_vtbl *)((void *)&g_1464ef790));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1464ef790::vf7()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    return 2;
}

struct class_14659e650 *class_1464ef790__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a448));
}

struct class_1464ef730 *sub_14372f330(void)
{
    struct class_1464ef730 *v1;

    v1 = (struct class_1464ef730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->vt = ((struct class_1464ef730_vtbl *)((void *)&g_1464ef730));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_14372f370(uint64_t a1, struct class_1464ef730 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->vt = ((struct class_1464ef730_vtbl *)((void *)&g_1464ef730));
        a2->f0x10_32 = 0;
    }
    return;
}

int8_t class_1464ef730::vf7(struct s_14372f3a0_1 *a2)
{
    int32_t v1;
    struct s_14372f3a0_34 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_178[352];

    v1 = a2->f0x38_32;
    if (v1 != 0) {
        memcpy(local_178, ((char *)((void *)a2)) + 8, (int64_t)v1 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)&local_178[336] = *(uint128_u *)(((char *)((void *)a2)) + 344);
    v2 = ((struct s_14372f3a0_34 *)(*(ptr_u *)&local_178[344]));
    v3 = sub_14372f460(((void *)(v2->f0x10_64)), v2->f0x18_16, this->f0x10_32);
    if ((uint32_t)v3 == -1) {
        v4 = 1;
    } else {
        sub_14372f4c0(v2->f0xc_32, ((void *)(*(uint64_u *)a2->f0x148_64)), (uint8_t)v3);
        v4 = 2;
    }
    return v4;
}

struct class_14659e650 *class_1464ef730__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a3c8));
}

int32_t sub_14372f460(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_34;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(((char *)(a1)) + (v1 << 3)) + 8), &local_34);
        if (local_34 == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

void sub_14372f4c0(uint32_t a1, void *a2, uint8_t a3)
{
    *(uint8_t *)(((char *)(a2)) + a1 + 1) = a3;
    return;
}

uint64_t class_1464ed2c0::vf1()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 1)(v1);
}

uint64_t class_1464ed2c0::vf2()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 2)(v1);
}

uint64_t class_1464ed2c0::vf3()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 3)(v1);
}

uint64_t class_1464ed2c0::vf4()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 4)(v1);
}

uint64_t class_1464ed2c0::vf5()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 5)(v1);
}

uint64_t class_1464ed2c0::vf6()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 6)(v1);
}

uint64_t class_1464ed2c0::vf7()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 7)(v1);
}

uint64_t class_1464ed2c0::vf8()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 8)(v1);
}

uint64_t class_1464ed2c0::vf9()
{
    void *v1;

    v1 = (void *)this->f0x158_64;
    return VCALL(v1, 9)(v1);
}

struct class_1464ef6d0 *sub_14372f5b0(void)
{
    struct class_1464ef6d0 *v1;

    v1 = (struct class_1464ef6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1464ef6d0_vtbl *)((void *)&g_1464ef6d0));
    }
    return v1;
}

void sub_14372f5f0(uint64_t a1, struct class_1464ef6d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1464ef6d0_vtbl *)((void *)&g_1464ef6d0));
    }
    return;
}

struct class_1464ecc00 *sub_14372f620(struct class_1464ecc00 *a1, uint32_t a2)
{
    ((struct class_1464ecc00 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

uint64_t sub_14372f650(struct s_14372f650_0 *a1, struct s_14372ef40_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a1))->vf1(a2);
    if (a1->f0x18_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            VCALL(v3, 1)(v3, a2);
            v1 = a1->f0x18_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    return v1;
}

uint64_t sub_14372f690(struct s_14372f690_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a1))->vf2(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x18_16 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
            v2 = VCALL(v4, 2)(v4, a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v3 = v3 + 1;
        } while (v3 < a1->f0x18_16);
    }
    return v2;
}

int32_t class_1464ef6d0::vf7(struct s_140829800_32 *a2)
{
    void *v1, *v3, *v11;
    uint64_t v2, v4, v5, v9, v10;
    uint8_t v6, v7;
    uint32_t v8;
    uint64_t local_1b0;
    uint8_t local_1a8[360];

    v1 = (void *)a2->f0x148_64;
    v2 = this->f0xc_32;
    local_1b0 = (uint64_t)a2;
    v3 = *(ptr_u *)v1;
    *(v256_u *)&local_1a8[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_1a8[60] = 0;
    }
    v4 = local_1b0;
    *(uint16_u *)&local_1a8[64] = 0;
    *(uint8_t *)&local_1a8[66] = 1;
    *(v256_u *)&local_1a8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[104] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1a8[136] = 0;
    *(v256_u *)&local_1a8[144] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[176] = 0;
    *(v256_u *)&local_1a8[280] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[290] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1a8[328] = v1;
    *(uint64_u *)&local_1a8[336] = 0;
    *(ptr_u *)local_1a8 = (void *)&g_1464ed2c0;
    *(uint64_u *)&local_1a8[344] = v4;
    *(ptr_u *)&local_1a8[352] = this;
    v5 = (uint64_t)v3 + v2 + 1;
    v6 = *(uint8_t *)v5;
    v7 = v6;
    v8 = v6;
    for (;;) {
        v9 = (uint64_t)v7 << 3;
        v10 = sub_14372f880(((struct s_140057810_32 *)(*(uint64_u *)(this->f0x10_64 + v9))), ((struct s_140829800_32 *)(local_1a8)));
        if (v7 != *(uint8_t *)v5) {
            v11 = *(ptr_u *)(this->f0x10_64 + v9);
            VCALL(v11, 1)(v11, local_1b0);
            v7 = *(uint8_t *)v5;
        }
        if (v8 != v7) {
            v8 = v7;
        } else {
            break;
        }
    }
    return v10;
}

int32_t sub_14372f850(struct s_14372f850_0 *a1, struct s_14372f850_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    *(uint8_t *)(*(uint64_u *)a2->f0x148_64 + v1 + 1) = 0;
    return v1;
}

struct class_14659e650 *class_1464ef6d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a380));
}

int32_t sub_14372f880(struct s_14372f880_0 *a1, struct s_14372f880_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_19;

    local_19 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   < 1) {
        v1 = (uint64_t)&local_19;
        VCALL(a1, 8)(a1, a2);
    } else {
        v1 = *(uint64_u *)a2->f0x148_64 + a1->f0xc_32;
        if (*(uint8_t *)v1 != 3) {
            VCALL(a1, 8)(a1, a2);
        }
    }
    v2 = VCALL(a1, 7)(a1, a2);
    *(uint8_t *)v1 = v2;
    if ((uint8_t)v2 == 3) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 3;
    } else {
        VCALL(a1, 9)(a1, a2, (uint32_t)v2);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    return v3;
}

void class_1464ecc00::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1464ecc00_vtbl *)((void *)&g_1464ecc00));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

struct class_14659e650 *class_1464ecc00__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a280));
}

struct class_1464ef670 *sub_14372f980(void)
{
    struct class_1464ef670 *v1;

    v1 = (struct class_1464ef670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1464ef670_vtbl *)((void *)&g_1464ef670));
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_14372f9d0(uint64_t a1, struct class_1464ef670 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1464ef670_vtbl *)((void *)&g_1464ef670));
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1464ecc00 *sub_14372fa10(struct class_1464ecc00 *a1, uint32_t a2)
{
    ((struct class_1464ecc00 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

int8_t class_1464ef670::vf7(void *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, this->f0x20_32)   + 1;
    return v1;
}

struct class_14659e650 *class_1464ef670__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a360));
}

struct class_1464ef610 *sub_14372fa70(void)
{
    struct class_1464ef610 *v1;

    v1 = (struct class_1464ef610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1464ef610_vtbl *)((void *)&g_1464ef610));
    }
    return v1;
}

void sub_14372fab0(uint64_t a1, struct class_1464ef610 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1464ef610_vtbl *)((void *)&g_1464ef610));
    }
    return;
}

int8_t class_1464ef610::vf7(struct s_140829800_32 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint16_t v6;
    int32_t v7;
    uint8_t local_58[52];

    *(uint32_u *)&local_58[48] = 0;
    *(uint128_t *)&local_58[32] = 0;
    if (this->f0x18_16 == 0) {
        v1 = 2;
        if (this->f0x20_8 != 0) {
            return v1;
        }
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = sub_14372f880(((struct s_140057810_32 *)(*(uint64_u *)(this->f0x10_64 + (v3 << 3)))), a2);
            v3 = v3 + 1;
            v5 = (uint64_t)local_58 + ((uint64_t)(uint8_t)v4 << 2) + 32;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v6 = this->f0x18_16;
        } while (v3 < v6);
        v7 = *(uint32_u *)&local_58[40];
        if (this->f0x20_8 != 0) {
            if ((uint32_t)v7 == v6) {
                return 2;
            }
            if (*(int32_u *)&local_58[36] > 0) {
                return 1;
            }
            v1 = 1;
            return 3;
        }
        if (__builtin_expect(!!(v7 > 0), 0)) {
            return 2;
        }
        v1 = 2;
        v2 = v6;
    }
    v1 = 1;
    if (*(uint32_u *)&local_58[36] == v2) {
        return v1;
    }
    return 3;
}

struct class_14659e650 *class_1464ef610__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a310));
}

struct class_1464ef5b0 *sub_14372fb80(void)
{
    struct class_1464ef5b0 *v1;

    v1 = (struct class_1464ef5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1464ef5b0_vtbl *)((void *)&g_1464ef5b0));
    }
    return v1;
}

void sub_14372fbc0(uint64_t a1, struct class_1464ef5b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1464ef5b0_vtbl *)((void *)&g_1464ef5b0));
    }
    return;
}

int32_t class_1464ef5b0::vf7(struct s_140829800_32 *a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4, v6;

    v1 = a2->f0x148_64;
    v2 = *(uint64_u *)v1 + this->f0xc_32 + 1;
    v3 = *(uint8_t *)v2;
    if (__builtin_expect(!!(this->f0x18_16 <= (uint16_t)v3), 0)) {
        return (v1 & 0xffffffffffffff00) | 2;
    }
    v4 = v3;
    do {
        v5 = sub_14372f880(((struct s_140057810_32 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)v4 << 3)))), a2);
        if ((uint8_t)v5 != 2) {
            return v5;
        }
        v6 = *(uint8_t *)v2 + 1;
        *(uint8_t *)v2 = v6;
        v4 = v6;
    } while (this->f0x18_16 > (uint16_t)v4);
    return 2;
}

struct class_14659e650 *class_1464ef5b0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a2c0));
}

struct class_1464ef550 *sub_14372fc70(void)
{
    struct class_1464ef550 *v1;

    v1 = (struct class_1464ef550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1464ef550_vtbl *)((void *)&g_1464ef550));
    }
    return v1;
}

void sub_14372fcb0(uint64_t a1, struct class_1464ef550 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1464ef550_vtbl *)((void *)&g_1464ef550));
    }
    return;
}

int32_t class_1464ef550::vf7(struct s_140829800_32 *a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4, v6;

    v1 = a2->f0x148_64;
    v2 = *(uint64_u *)v1 + this->f0xc_32 + 1;
    v3 = *(uint8_t *)v2;
    if (__builtin_expect(!!(this->f0x18_16 <= (uint16_t)v3), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = v3;
    do {
        v5 = sub_14372f880(((struct s_140057810_32 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)v4 << 3)))), a2);
        if ((uint8_t)v5 != 1) {
            return v5;
        }
        v6 = *(uint8_t *)v2 + 1;
        *(uint8_t *)v2 = v6;
        v4 = v6;
    } while (this->f0x18_16 > (uint16_t)v4);
    return 1;
}

struct class_14659e650 *class_1464ef550__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a2a0));
}

struct class_1464ef4f0 *sub_14372fd60(void)
{
    struct class_1464ef4f0 *v1;

    v1 = (struct class_1464ef4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef4f0_vtbl *)((void *)&g_1464ef4f0));
    }
    return v1;
}

void sub_14372fda0(uint64_t a1, struct class_1464ef4f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef4f0_vtbl *)((void *)&g_1464ef4f0));
    }
    return;
}

struct class_1464ecba0 *class_1464ecba0::ctor()
{
    ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->ctor();
    this->vt = ((struct class_1464ecba0_vtbl *)((void *)&g_1464ecba0));
    this->f0x10_64 = 0;
    return this;
}

struct class_1464ecba0 *sub_14372fe00(struct class_1464ecba0 *a1, uint32_t a2)
{
    ((struct class_1464ecba0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

uint64_t class_1464ecba0::vf1(struct s_140829800_32 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->vf1(a2);
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 1)(v2, a2);
}

uint64_t class_1464ecba0::vf2(void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = ((struct class_1464ecb40 *)((struct class_1464ecb40 *)this))->vf2(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            return VCALL(v3, 2)(v3, a2);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t class_1464ef4f0::vf3()
{
    return *(uint8_t *)(g_1464ecc58 + (int32_t)this->f0x18_32);
}

int8_t class_1464ecba0::vf5()
{
    return this->f0x10_64 != 0;
}

uint64_t class_1464ef4f0::vf7(struct s_140829800_32 *a2)
{
    struct s_14372f880_0 *v1;

    v1 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14372f880(v1, a2);
    }
    return this->vt->vf3(this);
}

struct class_14659e650 *class_1464ef4f0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a198));
}

void class_1464ecba0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ecba0_vtbl *)((void *)&g_1464ecba0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    return;
}

struct class_14659e650 *class_1464ecba0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b89d30));
}

struct class_1464ef490 *sub_14372ff70(void)
{
    struct class_1464ef490 *v1;

    v1 = (struct class_1464ef490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef490_vtbl *)((void *)&g_1464ef490));
    }
    return v1;
}

void sub_14372ffb0(uint64_t a1, struct class_1464ef490 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef490_vtbl *)((void *)&g_1464ef490));
    }
    return;
}

struct class_1464ecba0 *sub_14372ffe0(struct class_1464ecba0 *a1, uint32_t a2)
{
    ((struct class_1464ecba0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

int32_t class_1464ef490::vf7(struct s_140829800_32 *a2)
{
    uint64_t rax;
    struct s_14372f880_0 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 3;
    } else {
        v3 = (uint8_t)sub_14372f880(v1, a2);
        v2 = v3 != 2 ? (uint32_t)((v3 == 1) ^ 3) : 1;
    }
    return v2;
}

struct class_14659e650 *class_1464ef490__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a140));
}

struct class_1464ef430 *sub_143730050(void)
{
    struct class_1464ef430 *v1;

    v1 = (struct class_1464ef430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef430_vtbl *)((void *)&g_1464ef430));
    }
    return v1;
}

void sub_143730090(uint64_t a1, struct class_1464ef430 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef430_vtbl *)((void *)&g_1464ef430));
    }
    return;
}

int8_t class_1464ef430::vf7(struct s_140829800_32 *a2)
{
    uint64_t rax;
    struct s_14372f880_0 *v1;
    uint64_t v2;

    v1 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_14372f880(v1, a2);
        rax = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 1) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | 3;
    return rax;
}

struct class_14659e650 *class_1464ef430__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a120));
}

struct class_1464ef3d0 *sub_143730100(void)
{
    struct class_1464ef3d0 *v1;

    v1 = (struct class_1464ef3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef3d0_vtbl *)((void *)&g_1464ef3d0));
    }
    return v1;
}

void sub_143730140(uint64_t a1, struct class_1464ef3d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef3d0_vtbl *)((void *)&g_1464ef3d0));
    }
    return;
}

int32_t class_1464ef3d0::vf7(struct s_140829800_32 *a2)
{
    uint64_t rax;
    struct s_143730170_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_143730170_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 3;
    }
    v2 = sub_14372f880(v1, a2);
    if (__builtin_expect(!!((uint8_t)v2 == 2), 1)) {
        return v2;
    }
    rax = (uint8_t)v2;
    if ((uint8_t)v2 == 1 && this->f0x18_8 == 1) {
        v3 = (struct s_143730170_32 *)this->f0x10_64;
        rax = VCALL(v3, 1)(v3, a2);
    }
    return (rax & 0xffffffffffffff00) | 3;
}

struct class_14659e650 *class_1464ef3d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a100));
}

struct class_1464ef370 *sub_1437301d0(void)
{
    struct class_1464ef370 *v1;

    v1 = (struct class_1464ef370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef370_vtbl *)((void *)&g_1464ef370));
    }
    return v1;
}

void sub_143730210(uint64_t a1, struct class_1464ef370 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef370_vtbl *)((void *)&g_1464ef370));
    }
    return;
}

int32_t class_1464ef370::vf7(struct s_140829800_32 *a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    struct s_14372f880_0 *v4;

    v1 = a2->f0x148_64;
    v2 = *(uint64_u *)v1 + this->f0xc_32 + 1;
    v3 = *(uint8_t *)v2;
    if (v3 != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v4 == NULL) {
        v5 = (v1 & 0xffffffffffffff00) | 3;
    } else {
        v5 = sub_14372f880(v4, a2);
        if ((uint8_t)((uint8_t)v5 - 1) <= 1) {
            *(uint8_t *)v2 = v5;
        }
    }
    return v5;
}

struct class_14659e650 *class_1464ef370__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a0b0));
}

struct class_1464ef310 *sub_1437302a0(void)
{
    struct class_1464ef310 *v1;

    v1 = (struct class_1464ef310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef310_vtbl *)((void *)&g_1464ef310));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 24)), 0, 0);
    }
    return v1;
}

void sub_1437302f0(uint64_t a1, struct class_1464ef310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
    a2->vt = ((struct class_1464ef310_vtbl *)((void *)&g_1464ef310));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)), 0, 0); return;
}

struct class_1464ef310 *class_1464ef310::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464ef310_vtbl *)((void *)&g_1464ef310));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_1464ecba0 *)((struct class_1464ecba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_1464ef310::vf7(struct s_140829800_32 *a2)
{
    uint64_t rax;
    struct s_14372f880_0 *v1;

    v1 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v1 != NULL) {
        return sub_14372f880(v1, a2);
    }
    return (rax & 0xffffffffffffff00) | 2;
}

struct class_14659e650 *class_1464ef310__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a090));
}

struct class_1464ef2b0 *sub_1437303a0(void)
{
    struct class_1464ef2b0 *v1;

    v1 = (struct class_1464ef2b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef2b0_vtbl *)((void *)&g_1464ef2b0));
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1437303e0(uint64_t a1, struct class_1464ef2b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef2b0_vtbl *)((void *)&g_1464ef2b0));
        a2->f0x18_32 = 0;
    }
    return;
}

int32_t class_1464ef2b0::vf7(struct s_1400535c0_34 *a2)
{
    uint64_t rbp;
    void *v1, *v10, *v11, *v15, *v32, *v45, *v46, *v60, *v61;
    uint32_t v2, v3, v6, v8, v9, v18, v21, v26, v28, v29, v31, v33, v42, v43, v44, v47, v57, v58, v59,
        v67;
    uint64_t v4, v19, v20, v22, v24, v30, v40, v41, v50, v53, v55;
    struct s_143730410_32 *v5;
    struct s_143730410_33 *v7;
    struct s_143730410_34 *v12;
    struct s_143730410_35 *v13;
    struct s_143730410_36 *v14;
    uint32_t v16, v17, v23, v25, v38;
    struct s_143730410_37 *v27;
    struct s_143730410_39 *v34, *v51, *v56;
    struct s_143730410_40 *v35;
    struct s_143730410_41 *v36;
    struct s_143730410_42 *v37;
    struct s_143730410_43 *v39;
    struct s_143730410_45 *v48;
    struct s_145311de0_0 *v49;
    struct s_143730410_46 *v52;
    float v54, v65;
    uint128_t v62, v63, v64;
    struct s_14372f880_0 *v66;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[264];

    memcpy(local_170, ((void *)(VCALL(a2, 1)(a2))), 264);
    v1 = (void *)VCALL(a2, 1)(a2);
    v2 = this->f0x18_32;
    if (__builtin_expect(!!(v2 != 0xeb7f01ba), 0)) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = (struct s_143730410_32 *)VCALL(a2, 2)(a2);
        if (v5 != NULL) {
            v6 = v5->f0x2ae0_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                            if (sub_1404a64d0(((struct s_1400016d0_33 *)(v11))) != 0) {
                                sub_144ed0120(v1, 0, v11);
                                v4 = (rbp & 0xffffffffffffff00) | 1;
                                goto L_b10;
                            }
                        }
                    }
                }
            }
        }
        v4 = 0;
    L_b10:
        v3 = this->f0x18_32;
    }
    if (v3 == 0x6352ee0a) {
        v12 = (struct s_143730410_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(VCALL(a2, 1)(a2))), 0);
        if (v12 != NULL) {
            v13 = (struct s_143730410_35 *)sub_14526f780(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_143730410_36 *)v13->f0x1888_64;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)v14)) + 7600;
                    v16 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v15)));
                    if (v16 >= 1) {
                        v17 = v14->f0x2b98_32;
                        v18 = v14->f0x1c98_32;
                        if (!((((int32_t)v18 < 2) | (v17 < 0)) != 0)) {
                            v22 = *(uint64_u *)&g_146df5b88;
                            v20 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                            v23 = f32_to_i32_trunc((float)(int32_t)(v18 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
                            v21 = (v17 <= v23) + (uint32_t)v23;
                        } else {
                            v19 = *(uint64_u *)&g_146df5b88;
                            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                            v21 = f32_to_i32_trunc((float)(int32_t)v18 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
                        }
                        v24 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                        *(uint64_u *)&g_146df5b88 = v24;
                        v25 = f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff));
                        if (v18 > v21) {
                            v26 = *(uint32_u *)(((char *)((void *)v14)) + (uint64_t)v21 * 40 + 5336);
                            if (v26 != 0x1ffff) {
                                v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v28 = v26 & 0x1ffff;
                                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                                if ((~v29 & v27->f0x30_32) == 0) {
                                    if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                                        v30 = v28 * v27->f0x8_32 + v27->f0x0_64;
                                        goto L_b25;
                                    }
                                }
                            }
                        }
                        v30 = 0;
                    L_b25:
                        v31 = *(uint32_u *)(((char *)(sub_1451c86c0(v15, (uint32_t)v25))) + 104);
                        v32 = (void *)sub_144f200a0(v31);
                        sub_144ed0120(v1, 0, ((void *)(v30)));
                        sub_144ed0120(v1, 1, v32);
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    v33 = this->f0x18_32;
    if (v33 != 0xac1a3e37) {
        v34 = (struct s_143730410_39 *)(uint64_t)v33;
    } else {
        v35 = (struct s_143730410_40 *)sub_144e6ea00(((struct s_14004dc20_0 *)(VCALL(a2, 1)(a2))), 0);
        if (v35 != NULL) {
            v36 = (struct s_143730410_41 *)sub_14526f780(v35->f0x9c_32);
            if (v36 != NULL) {
                v37 = (struct s_143730410_42 *)v36->f0x1888_64;
                if (v37 != NULL) {
                    v38 = v37->f0x1c98_32;
                    if (v38 >= 1) {
                        v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        local_1c4 = v4;
                        local_1c0 = (uint64_t)v1;
                        v40 = ((int64_t)v38 << 3) + ((int64_t)v38 << 5);
                        v41 = 0;
                        do {
                            v42 = *(uint32_u *)(((char *)((void *)v37)) + v41 + 5336);
                            if (v42 == 0x1ffff) goto continue_b38;
                            v43 = v42 & 0x1ffff;
                            v44 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v43 << 2));
                            if ((~v44 & v39->f0x30_32) != 0) goto continue_b38;
                            if ((v44 & 0x7fe0000) != (v42 & 0xfffe0000)) goto continue_b38;
                            v45 = (void *)v39->f0x0_64;
                            if (v45 == NULL) goto continue_b38;
                            v46 = ((char *)(v45)) + v43 * v39->f0x8_32;
                            v47 = *(uint32_u *)(((char *)(v46)) + 156);
                            v48 = (struct s_143730410_45 *)sub_140847600(*(uint64_u *)(sub_144fa1860(v47) + 8));
                            if (v48 == NULL) goto continue_b38;
                            if ((v48->f0x34_8 & 1) != 0) goto continue_b38;
                            v49 = (struct s_145311de0_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v47) + 1616))), 398);
                            if (v49 == NULL) break;
                            v50 = sub_145311dc0(v49);
                            v1 = (void *)local_1c0;
                            v4 = local_1c4;
                            if (v50 == 0) goto L_b40;
                            sub_144ed0120(v1, 0, v46);
                            sub_144ed0120(v1, 1, ((void *)(v50)));
                            v4 = (v4 & 0xffffffffffffff00) | 1;
                            goto L_b40;
                        continue_b38:
                            v41 = v41 + 40;
                        } while (v40 != v41);
                        v4 = local_1c4;
                        v1 = (void *)local_1c0;
                    }
                }
            }
        }
    L_b40:
        v34 = (struct s_143730410_39 *)(uint64_t)this->f0x18_32;
    }
    if ((uint32_t)(uint64_t)v34 == 0x8f137a8a) {
        v34 = (struct s_143730410_39 *)sub_144e6ea00(((struct s_14004dc20_0 *)(VCALL(a2, 1)(a2))), 0);
        if (v34 != NULL) {
            v34 = (struct s_143730410_39 *)sub_144f02de0(v34->f0x9c_32);
            if (v34 != NULL) {
                v34 = (struct s_143730410_39 *)sub_144f02e30(((struct s_140003730_35 *)(v34)), 0);
                if (v34 != NULL) {
                    v51 = (struct s_143730410_39 *)sub_144f3a220(v34->f0xe80_32);
                    if (v51 == NULL) {
                        v34 = v51;
                    } else {
                        local_1c4 = v4;
                        v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        local_1c0 = (uint64_t)v1;
                        v53 = 64;
                        v54 = 3.4028235e38f;
                        v55 = 0;
                        v56 = v51;
                        do {
                            v57 = *(uint32_u *)(((char *)((void *)v34)) + v53);
                            if (v57 == 0x1ffff) goto continue_b53;
                            v58 = v57 & 0x1ffff;
                            v59 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v58 << 2));
                            if ((~v59 & v52->f0x30_32) != 0 || (v59 & 0x7fe0000) != (v57 & 0xfffe0000)) {
                                v56 = (struct s_143730410_39 *)(uint64_t)v58;
                                goto continue_b53;
                            }
                            v60 = (void *)v52->f0x0_64;
                            if (v60 == NULL) {
                                v56 = (struct s_143730410_39 *)(uint64_t)v58;
                                goto continue_b53;
                            }
                            v56 = (struct s_143730410_39 *)(uint64_t)(v58 * v52->f0x8_32);
                            v61 = ((char *)(v60)) + (uint64_t)v56;
                            if (v61 != v51) {
                                local_1a8 = *(uint128_t *)(((char *)((void *)v51)) + 112);
                                sub_144dc3790(&local_1a8, &local_188);
                                local_1b8 = *(uint128_t *)(((char *)(v61)) + 112);
                                sub_144dc3790(&local_1b8, &local_198);
                                v62 = v_fsub32x4(local_198, local_188);
                                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                                v55 = v54 > v65 ? (uint64_t)v61 : v55;
                                v54 = f32_min_x86(v65, v54);
                            }
                        continue_b53:
                            v53 = v53 + 192;
                        } while (v53 != 3904);
                        v1 = (void *)local_1c0;
                        if (v55 != 0) {
                            sub_144ed0120(v1, 0, ((void *)(v55)));
                            sub_144ed0120(v1, 1, v51);
                            goto L_b57;
                        }
                        v34 = v56;
                        v4 = local_1c4;
                    }
                }
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        return ((uint64_t)v34 & 0xffffffffffffff00) | 1;
    }
L_b57:
    v66 = (struct s_14372f880_0 *)this->f0x10_64;
    if (v66 == NULL) {
        v67 = (((uint64_t)(memcpy(v1, local_170, 264))) & 0xffffffffffffff00) | 2;
        return v67;
    }
    return sub_14372f880(v66, ((struct s_140829800_32 *)(a2)));
}

struct class_14659e650 *class_1464ef2b0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8a040));
}

struct class_1464ef250 *sub_143730a30(void)
{
    struct class_1464ef250 *v1;

    v1 = (struct class_1464ef250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef250_vtbl *)((void *)&g_1464ef250));
    }
    return v1;
}

void sub_143730a70(uint64_t a1, struct class_1464ef250 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef250_vtbl *)((void *)&g_1464ef250));
    }
    return;
}

int32_t class_1464ef250::vf1(struct s_140829800_32 *a2)
{
    uint32_t v1;

    ((struct class_1464ecba0 *)((struct class_1464ecba0 *)this))->vf1(a2);
    v1 = this->f0xc_32;
    *(uint32_u *)(*(uint64_u *)a2->f0x148_64 + v1 + 4) = *(uint32_u *)&g_14abbef40;
    return v1;
}
