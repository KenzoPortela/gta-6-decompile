#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

uint64_t sub_145218bf0(struct s_145218bf0_0 *a1)
{
    struct s_145218bf0_32 *rax;

    if (a1 != NULL && a1->f0x30_8 == 4) {
        rax = (struct s_145218bf0_32 *)sub_144dd11e0(a1->f0x9c_32);
        if (rax != NULL) {
            rax->f0x305_8 = rax->f0x305_8 | 0x10;
            return ((uint64_t (*)(FD_ANYARGS))sub_145218c30)(a1);
        }
    }
    return   (uint64_t)rax;
}
