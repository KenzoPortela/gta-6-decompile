#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be65c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_142967da0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

struct s_144be65c0_16 *sub_144be65c0(struct s_144be65c0_0 *a1)
{
    struct s_144be65c0_16 *v1;

    v1 = (struct s_144be65c0_16 *)sub_144f664d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x10_8 = v1->f0x10_8 | 1;
    return sub_142967da0(v1, a1->f0x0_32);
}
