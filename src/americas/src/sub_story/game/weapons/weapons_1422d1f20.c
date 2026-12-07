#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422d1f20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_14619c6b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d1f80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c6b0__vf2(uint64_t a1, void *a2)
{
    sub_1422d1f80(a2);
    return a2;
}

void sub_1422d1f80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f620;
    return;
}

struct class_14659e650 *sub_1422d1f90(void)
{
    return *(ptr_u *)&g_14684f5f0;
}

void sub_1422d1fa0(uint64_t a1, struct class_1461a6060 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6060;
    }
    return;
}

int8_t class_1461a6060__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d2010)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6060__vf2(uint64_t a1, void *a2)
{
    sub_1422d2010(a2);
    return a2;
}

void sub_1422d2010(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f600;
    return;
}
