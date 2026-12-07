#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f400.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/scene/scene_142a75550.h"

int8_t class_14632a1e0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226f440(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146624f30__vf0((struct class_146624f30 *)__noarg, &local_18);
    }
    return v2;
}

void sub_14226f440(void *a1)
{
    *(uint32_u *)a1 = 0xd3d77676;
    return;
}

void *class_14632a1e0__vf1(uint64_t a1, void *a2)
{
    sub_14226f440(a2);
    return a2;
}
