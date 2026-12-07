#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422f0a00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144034150.h"

int8_t class_1461b1120__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f0a90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_144034150(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b1120__vf1(uint64_t a1, void *a2)
{
    sub_1422f0a90(a2);
    return a2;
}

void *sub_1422f0a60(uint64_t a1, void *a2)
{
    sub_144034190(__noarg, a2);
    return a2;
}

struct class_14659e650 *class_1461b1120__vf5(void)
{
    return *(ptr_u *)&g_14685cd20;
}

void sub_1422f0a90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685cd30;
    return;
}
