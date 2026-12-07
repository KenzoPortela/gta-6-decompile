#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a540e0.h"
#include "americas/src/sub_story/game/animation/animation_140cac8f0.h"
#include "americas/src/sub_story/game/animation/animation_140caca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_146315a50__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a54110(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void sub_142a54110(void *a1)
{
    *(uint32_u *)a1 = 0x391dfff3;
    return;
}

void *class_146315a50__vf1(uint64_t a1, void *a2)
{
    sub_142a54110(a2);
    return a2;
}

int8_t class_146315a10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140caca20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315a50__vf0((struct class_146315a50 *)__noarg, &local_18);
    }
    return v2;
}

void *class_146315a10__vf1(uint64_t a1, void *a2)
{
    sub_140caca20(a2);
    return a2;
}

void *sub_142a541a0(uint64_t a1, void *a2)
{
    class_146315a50__vf1((struct class_146315a50 *)__noarg, a2);
    return a2;
}

int8_t class_146315a90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140cac8f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315a50__vf0((struct class_146315a50 *)__noarg, &local_18);
    }
    return v2;
}
