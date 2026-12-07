#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142337970.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"

int8_t class_1461b8300__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423379d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14232d7f0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b8300__vf4(uint64_t a1, void *a2)
{
    sub_1423379d0(a2);
    return a2;
}

void sub_1423379d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867170;
    return;
}
