#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d15c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_14049b9d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d880.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a800.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917ad0.h"

int8_t class_1461a6330__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1630)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6330__vf2(uint64_t a1, void *a2)
{
    sub_1422d1630(a2);
    return a2;
}

struct class_14659e650 *class_1461a6330__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f920));
}

void sub_1422d1630(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f930;
    return;
}

struct class_14659e650 *class_1461a62e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f900));
}

struct class_1461a62e0 *sub_1422d1650(void)
{
    struct class_1461a62e0 *v1;

    v1 = (struct class_1461a62e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a62e0_vtbl *)((void *)&g_1461a62e0));
    }
    return v1;
}

void sub_1422d1680(uint64_t a1, struct class_1461a62e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a62e0_vtbl *)((void *)&g_1461a62e0));
    }
    return;
}

int8_t class_1461a62e0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1700)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a62e0__vf2(uint64_t a1, void *a2)
{
    sub_1422d1700(a2);
    return a2;
}

int8_t class_1461a62e0__vf7(void)
{
    return sub_14094d880();
}

void sub_1422d1700(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f910;
    return;
}

struct class_14659e650 *class_1461a6290__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f8e0));
}

void sub_1422d1720(uint64_t a1, struct class_1461a6290 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a6290_vtbl *)((void *)&g_1461a6290));
    }
    return;
}

int8_t class_1461a6290__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1790)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6290__vf2(uint64_t a1, void *a2)
{
    sub_1422d1790(a2);
    return a2;
}

void sub_1422d1790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f8f0;
    return;
}

struct class_14659e650 *class_1461a6240__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f8c0));
}

void sub_1422d17b0(uint64_t a1, struct class_1461a6240 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a6240_vtbl *)((void *)&g_1461a6240));
    }
    return;
}

int8_t class_1461a6240__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1820)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6240__vf2(uint64_t a1, void *a2)
{
    sub_1422d1820(a2);
    return a2;
}

void sub_1422d1820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f8d0;
    return;
}

struct class_14659e650 *sub_1422d1830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f8a0));
}

void sub_1422d1840(uint64_t a1, struct class_1461a61f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a61f0_vtbl *)((void *)&g_1461a61f0));
    }
    return;
}

int8_t class_1461a61f0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d18d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a61f0__vf2(uint64_t a1, void *a2)
{
    sub_1422d18d0(a2);
    return a2;
}

int8_t class_1461a61f0__vf7(void)
{
    struct s_1422d18b0_32 *v1;

    v1 = ((struct s_1405fab40_33 *)(*(ptr_u *)&g_149e24de0));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1bc_8;
}

void sub_1422d18d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f8b0;
    return;
}

struct class_14659e650 *sub_1422d18e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f880));
}

void sub_1422d18f0(uint64_t a1, struct class_1461a61a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a61a0_vtbl *)((void *)&g_1461a61a0));
    }
    return;
}

int8_t class_1461a61a0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1960)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a61a0__vf2(uint64_t a1, void *a2)
{
    sub_1422d1960(a2);
    return a2;
}

void sub_1422d1960(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f890;
    return;
}

struct class_14659e650 *sub_1422d1970(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f860));
}

void sub_1422d1980(uint64_t a1, struct class_14619c820 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619c820 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_14619c820__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d19f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c820__vf2(uint64_t a1, void *a2)
{
    sub_1422d19f0(a2);
    return a2;
}

void sub_1422d19f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f870;
    return;
}
