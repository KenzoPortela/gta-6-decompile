#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144782bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_144817670.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144782bd0(struct s_144782bd0_0 *a1, struct s_144782bd0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_144817670(a2->f0x40_64, a4, &local_14) != 0) {
        v1 = local_14;
    } else {
        v1 = 0;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1); return;
}
