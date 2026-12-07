#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ceee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461a6bf0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cef40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6bf0__vf2(uint64_t a1, void *a2)
{
    sub_1422cef40(a2);
    return a2;
}

void sub_1422cef40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850238;
    return;
}

struct class_14659e650 *class_1461a6ba0__vf8(void)
{
    return *(ptr_u *)&g_146850208;
}

struct class_1461a6ba0 *sub_1422cef60(void)
{
    struct class_1461a6ba0 *v1;

    v1 = (struct class_1461a6ba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6ba0;
    }
    return v1;
}

void sub_1422cef90(uint64_t a1, struct class_1461a6ba0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6ba0;
    }
    return;
}

int8_t class_1461a6ba0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf000)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6ba0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf000(a2);
    return a2;
}

void sub_1422cf000(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850218;
    return;
}

struct class_14659e650 *sub_1422cf010(void)
{
    return *(ptr_u *)&g_1468501e8;
}

void sub_1422cf020(uint64_t a1, struct class_1461a6b50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6b50;
    }
    return;
}

int8_t class_1461a6b50__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf090)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6b50__vf2(uint64_t a1, void *a2)
{
    sub_1422cf090(a2);
    return a2;
}

void sub_1422cf090(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468501f8;
    return;
}
