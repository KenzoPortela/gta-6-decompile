#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

uint32_t sub_145451dd0(struct s_145451dd0_0 *a1, struct s_144e2d5a0_1 *a2)
{
    uint32_t v1;
    uint8_t local_4[4];

    v1 = a1->f0xc_32;
    if (v1 > 4) {
        return sub_140a422f0(sub_144e2d5a0(a1, a2, local_4, 0, 0));
    }
    return v1;
}
