#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d7480.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/physics/physics_1427d7410.h"

int8_t class_1462f63f0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d74f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f63f0__vf2(uint64_t a1, void *a2)
{
    sub_1427d74f0(a2);
    return a2;
}

uint64_t class_1462f63f0::vf8()
{
    return ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
}

void sub_1427d74f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919f40;
    return;
}
