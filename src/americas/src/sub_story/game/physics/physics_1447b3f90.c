#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b3f90.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"

struct s_1447b3f90_0 *sub_1447b3f90(struct s_1447b3f90_0 *a1, struct s_1447b3f90_1 *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x4_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    *(uint128_u *)&a2->f0x10_64 = 0;
    return a1;
}
