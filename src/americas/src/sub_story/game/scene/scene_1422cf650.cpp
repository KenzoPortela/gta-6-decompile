#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cf650.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_1422cf5f0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_14619c9b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cf6d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c9b0__vf2(uint64_t a1, void *a2)
{
    sub_1422cf6d0(a2);
    return a2;
}

int8_t class_14619c9b0::vf7()
{
    return sub_1422cf6c0(this->f0x8_8);
}

int8_t sub_1422cf6c0(uint8_t a1)
{
    return (*(uint32_u *)&g_146d31898 != -1) & ~a1;
}

void sub_1422cf6d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850090;
    return;
}
