#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed1d0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_144bed1d0(uint32_t a1, uint32_t a2)
{
    struct s_14285b810_0 *v1;

    v1 = (struct s_14285b810_0 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14285b810(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}
