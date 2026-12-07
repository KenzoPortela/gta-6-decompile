#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421170a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"

int8_t class_14667b360::vf15(struct s_14107e2e0_76 *a2, uint64_t a3)
{
    return sub_145034300(this, a2, (a3 & 0xffffffffffffff00) | (uint8_t)(a2->f0x78_64 != a2->f0x80_64), 1, a2->f0x88_64 != 0, 1, 0);
}
