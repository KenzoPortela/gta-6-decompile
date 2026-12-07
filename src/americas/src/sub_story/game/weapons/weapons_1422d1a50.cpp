#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d1a50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

int8_t class_1461a6150__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1ab0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6150__vf2(uint64_t a1, void *a2)
{
    sub_1422d1ab0(a2);
    return a2;
}

void sub_1422d1ab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f820;
    return;
}

struct class_14659e650 *class_1461a6100__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f7f0));
}

struct class_1461a6100 *sub_1422d1ad0(void)
{
    struct class_1461a6100 *v1;

    v1 = (struct class_1461a6100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461a6100_vtbl *)((void *)&g_1461a6100));
    }
    return v1;
}

void sub_1422d1b00(uint64_t a1, struct class_1461a6100 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a6100_vtbl *)((void *)&g_1461a6100));
    }
    return;
}

int8_t class_1461a6100__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1b90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6100__vf2(uint64_t a1, void *a2)
{
    sub_1422d1b90(a2);
    return a2;
}

int8_t class_1461a6100__vf7(void)
{
    return sub_1422d1b80();
}

int8_t sub_1422d1b80(void)
{
    return sub_144daf090();
}

void sub_1422d1b90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f800;
    return;
}

struct class_14659e650 *sub_1422d1ba0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14684f7d0));
}

void sub_1422d1bb0(uint64_t a1, struct class_1461a60b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a60b0_vtbl *)((void *)&g_1461a60b0));
    }
    return;
}

int8_t class_1461a60b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1c50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a60b0__vf2(uint64_t a1, void *a2)
{
    sub_1422d1c50(a2);
    return a2;
}

int8_t class_1461a60b0::vf7()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = *(uint8_t *)&g_149e24bc6;
    } else if (v1 != 0) {
        if (v1 != 1) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)&g_149e24bc5;
        }
    } else {
        v2 = *(uint8_t *)&g_149e24bc4;
    }
    return v2;
}

void sub_1422d1c50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f7e0;
    return;
}
