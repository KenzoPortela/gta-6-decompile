#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a660.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_1461a7140::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422ce0c0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a70f0__vf1(((uint64_t)((struct class_1461a70f0 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a7140__vf2(uint64_t a1, void *a2)
{
    sub_1422ce0c0(a2);
    return a2;
}

void *class_1461a7140::vf3(void *a2)
{
    class_1461a70f0__vf2(((uint64_t)((struct class_1461a70f0 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1461a7140__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850a18));
}

void *class_1461a70f0__vf2(uint64_t a1, void *a2)
{
    sub_1422ce0b0(a2);
    return a2;
}

void sub_1422ce0b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850a08;
    return;
}

void sub_1422ce0c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850a28;
    return;
}

int8_t class_1461a70f0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ce0b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}
