#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

float sub_1451289a0(struct s_1451289a0_0 *a1, struct s_144e2d5a0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_18;

    if (a1->f0x8_32 != a3) {
        sub_1451280a0(a1, &local_18, a2, a3, 0);
        v1 = local_18;
    } else {
        v1 = a1->f0x0_32;
    }
    return as_f32(v1);
}
