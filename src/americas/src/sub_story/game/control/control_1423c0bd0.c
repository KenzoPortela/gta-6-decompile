#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c0bd0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"

int8_t class_1461c9a30__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423c0c10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7((struct class_1463a7d40 *)__noarg, &local_18);
    }
    return v3;
}

void sub_1423c0c10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146883e88;
    return;
}

void *class_1461c9a30__vf8(uint64_t a1, void *a2)
{
    sub_1423c0c10(a2);
    return a2;
}
