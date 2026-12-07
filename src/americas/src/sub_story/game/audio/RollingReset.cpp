#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/audio/audio_14194bf50.h"
#include "americas/src/sub_story/game/control/control_141a226c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe9070.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_1457f86c0.h"

struct class_14639dcb0 *class_14639dcb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639dcb0 *class_14639dcb0::vf4()
{
    struct class_14639dcb0 *v1;

    v1 = (struct class_14639dcb0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639dcb0 *)(v1))->ctor_2(((void *)(this->f0x8_64)));
    }
    return v1;
}

struct class_14659e650 *class_14639dcb0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61b60));
}

struct class_14639dcb0 *class_14639dcb0::ctor_2(void *a2)
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor_2(a2);
    this->vt = ((struct class_14639dcb0_vtbl *)((void *)&g_14639dcb0));
    this->f0x18_32 = 0;
    return this;
}

struct class_14639b640 *class_14639b640::ctor_2(void *a2)
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor_2(a2);
    this->vt = ((struct class_14639b640_vtbl *)((void *)&g_14639b640));
    return this;
}

struct class_14659e650 *class_14639b640__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61240));
}

struct class_14639dce0 *class_14639dce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14639dce0::vf10()
{
    uint64_t rdx;
    void *v1, *v4, *v7, *v8;
    uint32_t v2, v3;
    uint64_t v5, v6, v9;

    v1 = (void *)((struct class_14639b880 *)((struct class_14639b880 *)this))->vf10(rdx);
    v2 = this->f0x30_32 + 1;
    if (this->f0x18_32 >= v2) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4));
    v3 = this->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)this->f0x20_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = ((char *)(v1)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)(v4)) + v6;
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
            }
            v6 = v6 + 20;
        } while (v5 != v6);
    }
    v9 = this->f0x20_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    this->f0x20_64 = (uint64_t)v1;
    this->f0x18_32 = v2;
    return (uint64_t)v1;
}

void class_14639dce0::vf11()
{
    uint64_t v1;

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->vf11();
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    return;
}

struct class_14639dce0 *class_14639dce0::vf45()
{
    struct class_14639dce0 *v1;
    uint32_t v2;
    void *v3, *v7, *v8;
    uint64_t v4, v5, v6, v9;

    v1 = (struct class_14639dce0 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14639dce0_vtbl *)((void *)&g_14639dce0));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    *(uint128_u *)&v1->f0x18_32 = 0;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x20_64;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
        v5 = sub_144d9c140(4, v4);
        v1->f0x20_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        v1->f0x18_32 = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v3)) + v6;
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
            }
            v6 = v6 + 20;
        } while (v4 != v6);
        v1->f0x1c_32 = v2;
    }
    v9 = this->f0x28_64;
    v1->f0x2e_64 = this->f0x2e_64;
    v1->f0x28_64 = v9;
    return v1;
}

void *class_14639dce0::vf58()
{
    void *v1;

    v1 = (void *)((struct class_14639b880 *)((struct class_14639b880 *)this))->vf58();
    this->f0x34_8 = 1;
    return v1;
}

void *class_14639b880::vf62()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 62)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 62)(v2)));
}

void *class_14639b880::vf63(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 63)(v1, a2);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 63)(v2, a2)));
}

uint64_t sub_142f14bf0(void)
{
    return (uint64_t)"resetParam";
}

uint64_t class_14639dce0__vf69(void)
{
    return (uint64_t)"RollingReset";
}

void *class_14639b880::vf58()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 58)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 58)(v2)));
}

void *class_14639b880::vf10(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, a2);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 10)(v2, a2)));
}

struct s_142f14cb0_0 *sub_142f14cb0(struct s_142f14cb0_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v5, v6;
    uint128_t v2;
    float v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v2);
        v3 = as_f32(a1->f0x0_32);
        if (!(as_f32((uint32_t)v2) >= v3)) {
            a1->f0x0_32 = as_u32(v3 - as_f32((uint32_t)v2));
            return a1;
        }
    } else {
        if (v1 != 1) {
            return a1;
        }
        v4 = sub_144f260b0(a2);
        v5 = a1->f0x0_32;
        v6 = v5 - (uint32_t)v4;
        if (v5 > (uint32_t)v4) {
            a1->f0x0_32 = v6;
            return a1;
        }
    }
    a1->f0x0_32 = 0;
    return a1;
}

void sub_142f14d10(uint64_t a1, struct s_142f14d10_1 *a2, struct s_1400947e0_0 *a3)
{
    a2->f0x0_64 = a1;
    sub_142f14cb0(((struct s_1400947e0_0 *)(a2)), a3); return;
}

void sub_142f14d20(struct s_142f14d20_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_142f14d20_32 *v2;

    v1 = a1->f0x4_32;
    v2 = ((struct s_140003340_34 *)(((char *)(a2)) + 20));
    v3 = v1 * 20 + a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)v2 != v3), 1)) {
        do {
            sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)v2)) - 20)), ((struct s_1400947e0_0 *)(v2)));
            sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)v2)) - 12)), ((struct s_1400947e0_0 *)(((char *)((void *)v2)) + 8)));
            *(uint32_u *)(((char *)((void *)v2)) - 4) = v2->f0x10_32;
            v2 = ((struct s_140003340_34 *)(((char *)((void *)v2)) + 20));
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - 1;
    return;
}

void class_14639dce0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14639dce0_vtbl *)((void *)&g_14639dce0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor(); return;
}

void class_14639dcb0::dtor()
{
    void *v1;

    this->vt = ((struct class_14639dcb0_vtbl *)((void *)&g_14639dcb0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}
