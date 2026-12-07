#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f30c0.h"
#include "americas/src/sub_story/game/control/control_1422ced50.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/control/control_1422f3070.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0b10.h"

int8_t class_1461b0e10__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f3140)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0e10__vf2(uint64_t a1, void *a2)
{
    sub_1422f3140(a2);
    return a2;
}

int8_t class_1461b0e10::vf7()
{
    uint64_t v1;

    v1 = sub_145ca0b10();
    return sub_1422cee40(this->f0x8_32, (uint32_t)v1, this->f0xc_32);
}

void sub_1422f3140(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c008;
    return;
}
