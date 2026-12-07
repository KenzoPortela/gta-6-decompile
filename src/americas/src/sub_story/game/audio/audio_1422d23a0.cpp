#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d23a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/weapons/weapons_1416b4410.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a970.h"
#include "americas/src/sub_story/game/control/control_1422ced50.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461a5f70__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2410)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5f70__vf2(uint64_t a1, void *a2)
{
    sub_1422d2410(a2);
    return a2;
}

int8_t class_1461a5f70__vf7(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_149e24e00 + 900);
}

void sub_1422d2410(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f4d8;
    return;
}

struct class_14659e650 *class_1461a5f20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f4a8));
}

struct class_1461a5f20 *sub_1422d2430(void)
{
    struct class_1461a5f20 *v1;

    v1 = (struct class_1461a5f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a5f20_vtbl *)((void *)&g_1461a5f20));
    }
    return v1;
}

void sub_1422d2460(uint64_t a1, struct class_1461a5f20 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5f20_vtbl *)((void *)&g_1461a5f20));
    }
    return;
}

int8_t class_1461a5f20__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d24d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5f20__vf2(uint64_t a1, void *a2)
{
    sub_1422d24d0(a2);
    return a2;
}

void sub_1422d24d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f4b8;
    return;
}

struct class_14659e650 *class_1461a5ed0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f488));
}

void sub_1422d24f0(uint64_t a1, struct class_1461a5ed0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5ed0_vtbl *)((void *)&g_1461a5ed0));
    }
    return;
}

int8_t class_1461a5ed0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2560)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5ed0__vf2(uint64_t a1, void *a2)
{
    sub_1422d2560(a2);
    return a2;
}

void sub_1422d2560(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f498;
    return;
}

struct class_14659e650 *class_1461a5e80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f468));
}

struct class_1461a5e80 *sub_1422d2580(void)
{
    struct class_1461a5e80 *v1;

    v1 = (struct class_1461a5e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a5e80_vtbl *)((void *)&g_1461a5e80));
    }
    return v1;
}

void sub_1422d25b0(uint64_t a1, struct class_1461a5e80 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5e80_vtbl *)((void *)&g_1461a5e80));
    }
    return;
}

int8_t class_1461a5e80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2630)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5e80__vf2(uint64_t a1, void *a2)
{
    sub_1422d2630(a2);
    return a2;
}

int8_t class_1461a5e80__vf7(void)
{
    return *(uint32_u *)*(uint64_u *)&g_1478aef10 != 0;
}

void sub_1422d2630(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f478;
    return;
}

struct class_14659e650 *class_1461a5e30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f448));
}

struct class_1461a5e30 *sub_1422d2650(void)
{
    struct class_1461a5e30 *v1;

    v1 = (struct class_1461a5e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a5e30_vtbl *)((void *)&g_1461a5e30));
    }
    return v1;
}

void sub_1422d2680(uint64_t a1, struct class_1461a5e30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a5e30_vtbl *)((void *)&g_1461a5e30));
    }
    return;
}

int8_t class_1461a5e30__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2700)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a5e30__vf2(uint64_t a1, void *a2)
{
    sub_1422d2700(a2);
    return a2;
}

int32_t class_1461a5e30__vf7(void)
{
    return sub_1422cee80(((struct s_1422cede0_32 *)(*(uint64_u *)&g_1478aeee0)));
}

void sub_1422d2700(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f458;
    return;
}

struct class_14659e650 *class_14619c500__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f418));
}

void sub_1422d2720(uint64_t a1, struct class_14619c500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619c500 *)(a2))->ctor(); return;
}

int8_t class_14619c500__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2790)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c500__vf2(uint64_t a1, void *a2)
{
    sub_1422d2790(a2);
    return a2;
}

void sub_1422d2790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f428;
    return;
}
