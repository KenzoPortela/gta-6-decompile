#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408bb230.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

struct s_1408bb230_0 *sub_1408bb230(struct s_1408bb230_0 *a1, struct s_144e43940_1 *a2)
{
    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return a1;
    }
    return sub_144e43930(a2, a1);
}
