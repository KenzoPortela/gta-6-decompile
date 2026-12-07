#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142318220.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/audio/audio_142317d80.h"

int8_t class_1461acdd0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423182d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ada50__vf0(((uint64_t)((struct class_1461ada50 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461acdd0__vf1(uint64_t a1, void *a2)
{
    sub_1423182d0(a2);
    return a2;
}

void *class_1461acdd0::vf2(void *a2)
{
    class_1461ada50__vf1(((uint64_t)((struct class_1461ada50 *)__noarg)), a2);
    return a2;
}

void *class_1461ada50__vf1(uint64_t a1, void *a2)
{
    sub_1423182c0(a2);
    return a2;
}

void sub_1423182c0(void *a1)
{
    *(uint32_u *)a1 = 0xc7dd3e11;
    return;
}

void sub_1423182d0(void *a1)
{
    *(uint32_u *)a1 = 0xeb1eb921;
    return;
}

int8_t class_1461ada50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423182c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}
