#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427dc080.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"

int8_t class_1462f1420__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dc100)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e6c0__vf1((struct class_14658e6c0 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1462f1420__vf2(uint64_t a1, void *a2)
{
    sub_1427dc100(a2);
    return a2;
}

void *sub_1427dc0e0(uint64_t a1, void *a2)
{
    class_14658e6c0__vf2((struct class_14658e6c0 *)__noarg, a2);
    return a2;
}

void sub_1427dc100(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919840;
    return;
}
