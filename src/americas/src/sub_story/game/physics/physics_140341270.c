#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"

void sub_140341270(struct s_140341270_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x48_32 - 1;
    a1->f0x48_32 = v1;
    sub_1451f78a0(a1, *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 64));
    a1->f0x29_8 = 0;
    return;
}
