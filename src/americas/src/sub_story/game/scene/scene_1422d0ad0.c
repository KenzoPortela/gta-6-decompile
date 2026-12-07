#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422d0ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/scene/scene_14231eb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"

int8_t class_1461a6740__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0b30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6740__vf2(uint64_t a1, void *a2)
{
    sub_1422d0b30(a2);
    return a2;
}

void sub_1422d0b30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fd50;
    return;
}

struct class_14659e650 *class_1461a66f0__vf8(void)
{
    return *(ptr_u *)&g_14684fd20;
}

struct class_1461a66f0 *sub_1422d0b50(void)
{
    struct class_1461a66f0 *v1;

    v1 = (struct class_1461a66f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a66f0;
    }
    return v1;
}

void sub_1422d0b80(uint64_t a1, struct class_1461a66f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a66f0;
    }
    return;
}

int8_t class_1461a66f0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0c10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a66f0__vf2(uint64_t a1, void *a2)
{
    sub_1422d0c10(a2);
    return a2;
}

int8_t class_1461a66f0__vf7(void)
{
    return sub_1422d0c00();
}

int8_t sub_1422d0c00(void)
{
    return sub_1458aad30();
}

void sub_1422d0c10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fd30;
    return;
}

struct class_14659e650 *class_1461a66a0__vf8(void)
{
    return *(ptr_u *)&g_14684fd00;
}

struct class_1461a66a0 *sub_1422d0c30(void)
{
    struct class_1461a66a0 *v1;

    v1 = (struct class_1461a66a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a66a0;
    }
    return v1;
}

void sub_1422d0c60(uint64_t a1, struct class_1461a66a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a66a0;
    }
    return;
}

int8_t class_1461a66a0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0ce0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a66a0__vf2(uint64_t a1, void *a2)
{
    sub_1422d0ce0(a2);
    return a2;
}

int32_t class_1461a66a0__vf7(void)
{
    return sub_14231eb10();
}

void sub_1422d0ce0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fd10;
    return;
}

struct class_14659e650 *class_1461a6650__vf8(void)
{
    return *(ptr_u *)&g_14684fce0;
}

struct class_1461a6650 *sub_1422d0d00(void)
{
    struct class_1461a6650 *v1;

    v1 = (struct class_1461a6650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6650;
        v1->f0x8_32 = 0x33104e7c;
    }
    return v1;
}

void sub_1422d0d30(uint64_t a1, struct class_1461a6650 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6650;
        a2->f0x8_32 = 0x33104e7c;
    }
    return;
}

int8_t class_1461a6650__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0e10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6650__vf2(uint64_t a1, void *a2)
{
    sub_1422d0e10(a2);
    return a2;
}

int8_t sub_1422d0db0(void *a1, struct s_1422f29d0_0 *a2)
{
    struct s_1422d0db0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1c[4];

    sub_1422d0e00(local_1c);
    v1 = (struct s_1422d0db0_32 *)sub_1422f29d0(a2, local_1c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32;
        v4 = VCALL(a1, 9)(a1);
        v2 = v3 == (uint32_t)v4;
    }
    return v2;
}

void sub_1422d0e00(void *a1)
{
    *(uint32_u *)a1 = 0xc2afee1d;
    return;
}

void sub_1422d0e10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684fcf0;
    return;
}
