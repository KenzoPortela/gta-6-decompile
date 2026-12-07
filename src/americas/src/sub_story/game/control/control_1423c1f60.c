#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/control/control_1423c2060.h"

int8_t sub_1423c1f60(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c1f90(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_1461ca380__vf0((struct class_1461ca380 *)&local_14, &local_18);
    }
    return v1;
}

void sub_1423c1f90(void *a1)
{
    *(uint32_u *)a1 = 0x11e2e617;
    return;
}

void sub_1423c1fa0(void *a1)
{
    sub_1423c1f90(a1); return;
}

int8_t class_1461bb520__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423c1fe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423c1f60(v1);
    }
    return 1;
}

void sub_1423c1fe0(void *a1)
{
    *(uint32_u *)a1 = 0x537a8d1;
    return;
}

void *class_1461bb520__vf1(uint64_t a1, void *a2)
{
    sub_1423c1fe0(a2);
    return a2;
}

void *sub_1423c2010(uint64_t a1, void *a2)
{
    sub_1423c1fa0(a2);
    return a2;
}

int8_t class_1461bb4e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423c2060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423c1f60(v1);
    }
    return 1;
}
