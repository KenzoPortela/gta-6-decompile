#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7ea60.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_142e7e9b0.h"

void sub_142e7ea60(struct s_142e7ea60_0 *a1)
{
    uint32_t v1, v2;

    if ((a1->f0x70_32 & 0x4004) != 4) {
        return;
    }
    v1 = atomic_and32((uint64_t)&a1->f0x70_32, 0xfffffffb);
    v2 = atomic_and32((uint64_t)&a1->f0x70_32, 0xffffdfff);
    sub_14210f750(sub_142e7e9b0(a1->f0x10_32)); return;
}
