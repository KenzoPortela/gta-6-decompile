#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144116ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_142092b70.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

void sub_144116ad0(struct s_144116ad0_0 *a1)
{
    struct s_142092b70_0 *v1;

    v1 = (struct s_142092b70_0 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142092b70(v1, a1->f0x0_32); return;
}
