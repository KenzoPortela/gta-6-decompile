#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144782c10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/physics/physics_144817730.h"

void sub_144782c10(struct s_144782c10_0 *a1, struct s_144782c10_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144817730(a2->f0x40_64, a4, &local_28) == 0) {
        local_38 = 0;
    } else {
        local_38 = local_28;
    }
    sub_141190330(a1->f0x10_64, a3, &local_38);
    return;
}
