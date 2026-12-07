#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423187a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"

int8_t class_1461aced0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142318800(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461adb50__vf0((struct class_1461adb50 *)__noarg, &local_18);
    }
    return v2;
}

void *class_1461aced0__vf1(uint64_t a1, void *a2)
{
    sub_142318800(a2);
    return a2;
}

void sub_142318800(void *a1)
{
    *(uint32_u *)a1 = 0xd3f6d87b;
    return;
}
