#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52760.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"
#include "americas/src/sub_story/game/scene/scene_14052f7b0.h"

int8_t class_14630e6d0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a52810(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630e690__vf0((struct class_14630e690 *)__noarg, &local_18);
    }
    return v2;
}

void *class_14630e6d0__vf1(uint64_t a1, void *a2)
{
    sub_142a52810(a2);
    return a2;
}

void *sub_142a527c0(uint64_t a1, void *a2)
{
    class_14630e690__vf1((struct class_14630e690 *)__noarg, a2);
    return a2;
}

void *class_14630e690__vf1(uint64_t a1, void *a2)
{
    sub_142a52800(a2);
    return a2;
}

void sub_142a52800(void *a1)
{
    *(uint32_u *)a1 = 0xece8984f;
    return;
}

void sub_142a52810(void *a1)
{
    *(uint32_u *)a1 = 0xb6138373;
    return;
}

int8_t class_14630e690__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a52800(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630e670__vf0((struct class_14630e670 *)__noarg, &local_18);
    }
    return v2;
}

int8_t class_14630e670__vf0(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a52890(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_142a52890(void *a1)
{
    *(uint32_u *)a1 = 0xa014bf78;
    return;
}

void *sub_142a528a0(uint64_t a1, void *a2)
{
    class_14630e670__vf1((struct class_14630e670 *)__noarg, a2);
    return a2;
}

void *class_14630e670__vf1(uint64_t a1, void *a2)
{
    sub_142a52890(a2);
    return a2;
}
