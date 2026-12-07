#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422fc7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"

int8_t class_1461ad240__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc860(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad040__vf0((struct class_1461ad040 *)__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad240__vf1(uint64_t a1, void *a2)
{
    sub_1422fc860(a2);
    return a2;
}

void *sub_1422fc810(uint64_t a1, void *a2)
{
    class_1461ad040__vf1((struct class_1461ad040 *)__noarg, a2);
    return a2;
}

void *class_1461ad040__vf1(uint64_t a1, void *a2)
{
    sub_1422fc850(a2);
    return a2;
}

void sub_1422fc850(void *a1)
{
    *(uint32_u *)a1 = 0x26f7a423;
    return;
}

void sub_1422fc860(void *a1)
{
    *(uint32_u *)a1 = 0xe865be0b;
    return;
}

int8_t class_1461ad040__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fc850(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}
