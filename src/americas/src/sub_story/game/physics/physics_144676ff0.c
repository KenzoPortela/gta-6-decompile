#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144676ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_144676ff0(struct s_144676ff0_0 *a1, struct s_144676ff0_1 *a2, struct s_144676ff0_2 *a3)
{
    uint128_t v1, v2;

    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_144e72530(a3->f0x9c_32) == 0) {
            ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v1);
            ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a3,   &v2);
            a1->f0x8_f32 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1) + a1->f0x8_f32;
        }
    }
    return;
}
