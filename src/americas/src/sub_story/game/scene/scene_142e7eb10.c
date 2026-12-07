#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"

void sub_142e7eb10(struct s_142e7eb10_0 *a1)
{
    uint32_t v1;

    v1 = atomic_and32((uint64_t)&a1->f0x70_32, 0xfffffeff);
    a1->f0x60_32 = 0;
    return;
}
