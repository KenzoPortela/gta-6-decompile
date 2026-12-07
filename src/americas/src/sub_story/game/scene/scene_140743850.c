#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"

void sub_140743850(struct s_140743850_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_and32((uint64_t)&a1->f0x14_32, 0xfffffffe);
    v2 = atomic_and32((uint64_t)&a1->f0x14_32, 0xffffffef);
    return;
}
