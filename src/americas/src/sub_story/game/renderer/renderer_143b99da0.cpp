#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c300b0.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/renderer/renderer_1416069a0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145796fd0.h"
#include "americas/src/sub_story/game/script/script_1459af430.h"

struct class_146530b10 *sub_143b99da0(struct class_146530b10 *a1, uint32_t a2)
{
    ((struct class_146530b10 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

int8_t class_146534df0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x74831206) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0xb7303b04);
    }
    return v1;
}

void *class_146534df0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x74831206;
    return a2;
}

void *sub_143b99e00(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb7303b04;
    return a2;
}

uint64_t sub_143b99e10(struct s_143b99e10_0 *a1, uint64_t a2, struct s_143b99e10_2 *a3)
{
    struct s_143b99e10_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_143b99e10_33 *v4, *v5;

    v1 = (struct s_143b99e10_32 *)a3->f0x18_64;
    v2 = atomic_cas64((uint64_t)&a1->f0x48_64, 0, (uint64_t)&v1->f0x20_64);
    v3 = v2 == 0;
    if (-v2 != 0) {
        return v3 ? 0 : v2;
    }
    v4 = (struct s_143b99e10_33 *)v1->f0x28_64;
    v5 = ((struct s_143b99e10_33 *)(((char *)((void *)a1)) + 40));
    if (v4 == NULL) {
        v1->f0x28_64 = (uint64_t)v5;
    } else {
        v4->f0x10_64 = (uint64_t)v5;
        a1->f0x40_64 = v1->f0x28_64;
        v1->f0x28_64 = (uint64_t)v5;
        if (v1->f0x20_64 != 0) {
            v1->f0x30_64 = v1->f0x30_64 + 1;
            return (uint64_t)v5;
        }
    }
    v1->f0x20_64 = (uint64_t)v5;
    v1->f0x30_64 = v1->f0x30_64 + 1;
    return (uint64_t)v5;
}

void *class_146534df0__vf7(uint64_t a1, struct s_143b99e60_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144eda700(*(uint32_u *)(a2->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    sub_1414eda50(v1, 0, 0);
    return ((void *)(sub_143c8bd60(v1, 0, 0)));
}

void class_146530b10::dtor()
{
    struct s_1459af430_0 *v1, *v3;
    void *v2;

    this->vt = ((struct class_146530b10_vtbl *)((void *)&g_146530b10));
    v1 = (struct s_1459af430_0 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)this)) + 40;
        sub_1459af430(v1, ((struct s_1459af430_1 *)(v2)));
        v3 = (struct s_1459af430_0 *)this->f0x48_64;
        if (v3 != NULL) {
            sub_1459af430(v3, ((struct s_1459af430_1 *)(v2)));
        }
    }
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}

int8_t class_146530b10__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0xb7303b04);
}

struct class_14659e650 *class_146530b10__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1def0));
}

void sub_143b99f40(uint64_t a1, struct class_146534db0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146534db0_vtbl *)((void *)&g_146534db0));
    }
    return;
}

struct class_146530ad0 *sub_143b99f60(struct class_146530ad0 *a1, uint32_t a2)
{
    ((struct class_146530ad0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

int8_t class_146534db0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0xf1aa05db);
}

void *class_146534db0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf1aa05db;
    return a2;
}

void *class_146534db0__vf5(uint64_t a1, uint64_t a2, struct s_143b99fc0_2 *a3)
{
    void *v1;

    v1 = (void *)a3->f0x10_64;
    *(uint64_u *)v1 = *(uint64_u *)v1 | 0x80000;
    return v1;
}

struct class_14659e650 *class_146534db0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e9b0));
}

void sub_143b99fe0(uint64_t a1, struct class_146534d70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146534d70_vtbl *)((void *)&g_146534d70));
    }
    return;
}

struct class_146534d70 *class_146534d70::deleting_dtor(uint32_t a2)
{
    ((struct class_146530c50 *)((struct class_146530c50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_146534d70__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1ead6c3a && a2 != 0x78afd9b4) {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

void *class_146534d70__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1ead6c3a;
    return a2;
}

void *sub_143b9a070(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x78afd9b4;
    return a2;
}

void class_146534d70::vf5(uint64_t a2, struct s_140001140_32 *a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint128_t v3, v5;
    float v6;

    if (this->f0x30_64 != 0) {
        v1 = (void *)this->f0x38_64;
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_140c300b0(this->f0x28_32, a3)));
            v3 = VCALL(v1, 4)(v1, a2);
            v4 = (void *)this->f0x30_64;
            v5 = VCALL(v4, 4)(v4, a2);
            v6 = *(float_u *)v2;
            *(uint32_u *)v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < as_f32((uint32_t)v5)), v5, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v6)), 0, 32));
        }
    }
    return;
}

struct class_14659e650 *class_146534d70__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e990));
}

struct class_146531430 *sub_143b9a110(struct s_143b9a110_0 *a1)
{
    struct class_146531430 *v1, *v2;

    v1 = (struct class_146531430 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = (struct class_146531430 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->vt = ((struct class_146531430_vtbl *)((void *)&g_146531430));
    }
    a1->f0x10_64 = (uint64_t)v2;
    return v2;
}

int8_t sub_143b9a150(uint64_t a1, uint32_t a2)
{
    return a2 == 0x56bbf31b;
}

void *sub_143b9a160(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x56bbf31b;
    return a2;
}

struct class_14659e650 *sub_143b9a170(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1bf48));
}

void class_146530c50::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146530c50_vtbl *)((void *)&g_146530c50));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x30_64 = 0;
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x38_64 = 0;
    }
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}

int8_t class_146530c50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x78afd9b4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

void *sub_143b9a200(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3989132a;
    return a2;
}

struct class_14659e650 *class_146530c50__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e928));
}

void sub_143b9a220(uint64_t a1, struct class_146534d30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146534d30_vtbl *)((void *)&g_146534d30));
    }
    return;
}

struct class_146530c10 *sub_143b9a240(struct class_146530c10 *a1, uint32_t a2)
{
    ((struct class_146530c10 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

int8_t class_146534d30__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x4b0e3c11 && a2 != 0x62668de0) {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

void *class_146534d30__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x62668de0;
    return a2;
}

void *sub_143b9a2b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4b0e3c11;
    return a2;
}

void class_146534d30::vf5(uint64_t a2, struct s_140001140_32 *a3)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        v3 = ((uint64_t)(sub_140c300b0(this->f0x28_32, a3)));
        *(float_u *)v3 = as_f32((uint32_t)v2) + *(float_u *)v3;
    }
    return;
}

void class_146530c10::dtor()
{
    void *v1;

    this->vt = ((struct class_146530c10_vtbl *)((void *)&g_146530c10));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x30_64 = 0;
    }
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}

int8_t class_146530c10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4b0e3c11) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

struct class_14659e650 *class_146530c10__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e848));
}

struct class_146534cf0 *sub_143b9a380(void)
{
    struct class_146534cf0 *v1;

    v1 = (struct class_146534cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146534cf0_vtbl *)((void *)&g_146534cf0));
    }
    return v1;
}

void sub_143b9a3b0(uint64_t a1, struct class_146534cf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146534cf0_vtbl *)((void *)&g_146534cf0));
    }
    return;
}

int8_t class_146534cf0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x384b2c50 && a2 != 0x4b0e3c11) {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

void *class_146534cf0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x384b2c50;
    return a2;
}

void class_146534cf0::vf5(uint64_t a2, struct s_140001140_32 *a3)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        v3 = ((uint64_t)(sub_140c300b0(this->f0x28_32, a3)));
        *(float_u *)v3 = as_f32((uint32_t)v2) * *(float_u *)v3;
    }
    return;
}

struct class_14659e650 *class_146534cf0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e950));
}

void sub_143b9a470(uint64_t a1, struct class_146534cb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x48_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_146534cb0_vtbl *)((void *)&g_146534cb0));
    }
    return;
}

int8_t class_146534cb0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1345e621) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0xb7303b04);
    }
    return v1;
}

void *class_146534cb0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1345e621;
    return a2;
}

struct class_14659e650 *class_146534cb0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e7c8));
}

struct s_143b9a4e0_16 *class_146534cb0__vf7(uint64_t a1, struct s_143b9a4e0_1 *a2)
{
    struct s_143b9a4e0_16 *v1;

    v1 = (struct s_143b9a4e0_16 *)sub_144ef6280(*(uint32_u *)(a2->f0x8_64 + 156));
    v1->f0x31_8 = v1->f0x31_8 | 0x80;
    return v1;
}

void sub_143b9a500(uint64_t a1, struct class_146534c70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x48_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_146534c70_vtbl *)((void *)&g_146534c70));
    }
    return;
}

struct class_146530b10 *sub_143b9a530(struct class_146530b10 *a1, uint32_t a2)
{
    ((struct class_146530b10 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}
