#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c21f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

int8_t class_1461ca620__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c2230(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca380__vf0(((uint64_t)((struct class_1461ca380 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1423c2230(void *a1)
{
    *(uint32_u *)a1 = 0xc9d2e541;
    return;
}

void *class_1461ca620__vf1(uint64_t a1, void *a2)
{
    sub_1423c2230(a2);
    return a2;
}

struct class_1461ca620 *class_1461ca620::ctor()
{
    ((struct class_1461ca380 *)((struct class_1461ca380 *)this))->ctor(4);
    this->vt = ((struct class_1461ca620_vtbl *)((void *)&g_1461ca620));
    return this;
}

int8_t class_1461ca660__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142397b80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca620__vf0(((uint64_t)((struct class_1461ca620 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ca660__vf1(uint64_t a1, void *a2)
{
    sub_142397b80(a2);
    return a2;
}

void *sub_1423c22f0(uint64_t a1, void *a2)
{
    class_1461ca620__vf1(((uint64_t)((struct class_1461ca620 *)__noarg)), a2);
    return a2;
}
