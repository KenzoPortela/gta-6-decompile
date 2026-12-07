#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314b230.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"

void sub_14314b230(struct s_14314b230_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint32_t local_2c;

    v1 = a1->f0x43c_32;
    sub_14312d920(a1, &local_2c, a3, a4);
    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, a2, local_2c, 1, a3 != 1, 0, v1 == 9);
    return;
}
