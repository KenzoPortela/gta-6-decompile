#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422fc3a0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"

int8_t class_1461acbb0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc450(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461acb70__vf0((struct class_1461acb70 *)__noarg, &local_18);
    }
    return v2;
}

void *class_1461acbb0__vf1(uint64_t a1, void *a2)
{
    sub_1422fc450(a2);
    return a2;
}

void *sub_1422fc400(uint64_t a1, void *a2)
{
    class_1461acb70__vf1((struct class_1461acb70 *)__noarg, a2);
    return a2;
}

void *class_1461acb70__vf1(uint64_t a1, void *a2)
{
    sub_1422fc440(a2);
    return a2;
}

void sub_1422fc440(void *a1)
{
    *(uint32_u *)a1 = 0x6aed758d;
    return;
}

void sub_1422fc450(void *a1)
{
    *(uint32_u *)a1 = 0xc59e42d2;
    return;
}

int8_t class_1461acb70__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc440(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}
