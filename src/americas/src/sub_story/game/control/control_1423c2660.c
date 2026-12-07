#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c2660.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

int8_t class_1461ca7e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c26a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca380__vf0((struct class_1461ca380 *)__noarg, &local_18);
    }
    return v2;
}

void sub_1423c26a0(void *a1)
{
    *(uint32_u *)a1 = 0xcb88fd5f;
    return;
}

void *class_1461ca7e0__vf1(uint64_t a1, void *a2)
{
    sub_1423c26a0(a2);
    return a2;
}
