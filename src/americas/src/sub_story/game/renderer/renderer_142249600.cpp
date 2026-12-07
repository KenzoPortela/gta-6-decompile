#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142249600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d020.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d060.h"

int8_t class_146197200__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249780)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146197200__vf2(uint64_t a1, void *a2)
{
    sub_142249780(a2);
    return a2;
}

void *sub_142249660(uint64_t a1, void *a2)
{
    sub_1422f2800(__noarg, a2);
    return a2;
}

int32_t class_146197200__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    struct s_142249680_34 *v1;
    uint64_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141aa7850(&local_1c);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_1c))) + 8) + 176)));
    VCALL(v1, 1)(v1, &local_20);
    sub_142249700(&local_24);
    if (__builtin_expect(!!(local_20 != local_24), 0)) {
        v2 = 0;
    } else {
        v2 = sub_142249710(v1->f0x8_32);
    }
    return v2;
}

struct class_14659e650 *class_146197200__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684cf70));
}

void sub_142249700(void *a1)
{
    *(uint32_u *)a1 = 0x45c77609;
    return;
}

int8_t sub_142249710(uint32_t a1)
{
    struct s_142249710_32 *v1;
    uint32_t v2;

    v1 = (struct s_142249710_32 *)sub_142249740(a1);
    if (v1 != NULL) {
        v2 = v1->f0xf8_64;
        if (!((v2 >> 28) & 1)) {
            return !((v2 >> 30) & 1);
        }
    }
    return 0;
}

void *sub_142249740(uint32_t a1)
{
    struct s_142249740_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 0x7fffffff), 0)) {
        v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_1490964e0));
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0xffffff;
            return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_142249780(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cf80;
    return;
}

struct class_14659e650 *sub_142249790(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684cf50));
}

void sub_1422497a0(uint64_t a1, struct class_1461971b0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461971b0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1461971b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422498a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461971b0__vf2(uint64_t a1, void *a2)
{
    sub_1422498a0(a2);
    return a2;
}

int32_t class_1461971b0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    void *v1;
    struct s_142249810_34 *v2;
    struct s_142249810_35 *v3;
    uint32_t v4;
    uint32_t local_1c;

    sub_141aa7850(&local_1c);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_1c))) + 8) + 176);
    v2 = (struct s_142249810_34 *)VCALL(v1, 23)(v1);
    sub_144ec8b40();
    v3 = (struct s_142249810_35 *)sub_1451cc7d0();
    if (v2 == NULL || v2->f0x30_8 != 1) {
        v4 = 0;
    } else if ((uint8_t)sub_1451cc7e0(v3->f0x20_16, v3->f0x60_64, 0) == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_144f57850(v3->f0x68_32))) == (uint64_t)v2;
    }
    return v4;
}

void sub_1422498a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cf60;
    return;
}

struct class_14659e650 *sub_1422498b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684cf30));
}

void sub_1422498c0(uint64_t a1, struct class_146197160 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146197160 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_146197160__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249940)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146197160__vf2(uint64_t a1, void *a2)
{
    sub_142249940(a2);
    return a2;
}

int8_t class_146197160__vf7(void)
{
    return (*(uint8_t *)(*(uint64_u *)&g_149e40e48 + 8) & 2) >> 1;
}

void sub_142249940(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cf40;
    return;
}

struct class_14659e650 *class_146197110__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684cf10));
}

struct class_146197110 *sub_142249960(void)
{
    struct class_146197110 *v1;

    v1 = (struct class_146197110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_146197110 *)(v1))->ctor();
    }
    return v1;
}

void sub_142249990(uint64_t a1, struct class_146197110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146197110 *)(a2))->ctor(); return;
}

struct class_146197110 *class_146197110::ctor()
{
    this->vt = ((struct class_146197110_vtbl *)((void *)&g_146197110));
    return this;
}

int8_t class_146197110__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249a50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146197110__vf2(uint64_t a1, void *a2)
{
    sub_142249a50(a2);
    return a2;
}

int8_t class_146197110__vf7(void)
{
    uint8_t local_30[8];
    uint64_t local_28;

    sub_140936f40(local_30);
    sub_142a79040(local_30, ((struct s_140b84d70_1 *)(&local_28)), 0);
    return *(uint8_t *)local_28 < 2;
}

void sub_142249a50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cf20;
    return;
}

void sub_142249a60(uint64_t a1, struct class_1461970c0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461970c0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1461970c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249b30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461970c0__vf2(uint64_t a1, void *a2)
{
    sub_142249b30(a2);
    return a2;
}

int32_t class_1461970c0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    void *v1;
    struct s_142249ad0_34 *v2;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_14))) + 8) + 176);
    v2 = (struct s_142249ad0_34 *)VCALL(v1, 23)(v1);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return 0;
    }
    return sub_14525ef70(v2->f0x9c_32);
}

void sub_142249b30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cf00;
    return;
}

void sub_142249b40(uint64_t a1, struct class_146197070 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146197070 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_146197070__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249c70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_146197070__vf2(uint64_t a1, void *a2)
{
    sub_142249c70(a2);
    return a2;
}

int32_t class_146197070__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    void *v1;
    struct s_142249bb0_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8;
    uint32_t local_24;

    sub_141aa7850(&local_24);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_24))) + 8) + 176);
    v2 = (struct s_142249bb0_34 *)VCALL(v1, 23)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (v3 == 3) {
        v4 = v2->f0x9c_32;
        if (__builtin_expect(!!(sub_144db7b80(v4) == 0), 1)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144e23920(v4) == 0) {
            v5 = sub_144f54fe0(v2);
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    } else if (v3 == 2) {
        v6 = sub_14525ef70(v2->f0x9c_32);
        v7 = sub_141095b20(v2);
        v8 = sub_14502f040(v2, 0);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
        return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 | (uint8_t)v8) ^ 1);
    }
    return 0;
}

void sub_142249c70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cee0;
    return;
}

struct class_14659e650 *sub_142249c80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684ceb0));
}

void sub_142249c90(uint64_t a1, struct class_14619b260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14619b260_vtbl *)((void *)&g_14619b260));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_16 = 0;
    }
    return;
}

int8_t class_14619b260__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142249d90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b260__vf2(uint64_t a1, void *a2)
{
    sub_142249d90(a2);
    return a2;
}

int8_t class_14619b260::vf7()
{
    uint32_t v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(((char *)(sub_1451cc760())) + 16);
    return ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)((v1 >> 4) & 0xfff) << 1) + 8) >> (v1 & 0xf)) & 1;
}

void sub_142249d90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cec0;
    return;
}
