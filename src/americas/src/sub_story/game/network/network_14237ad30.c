#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14237ad30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144034150.h"

int8_t class_1461cd9a0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237ada0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_144034150(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cd9a0__vf1(uint64_t a1, void *a2)
{
    sub_14237ada0(a2);
    return a2;
}

struct class_14659e650 *class_1461cd9a0__vf5(void)
{
    return *(ptr_u *)&g_1468855f8;
}

void sub_14237ada0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146885608;
    return;
}
