#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71590.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034d60.h"

void class_14667b160::vf15(struct s_145e71590_1 *a2)
{
    struct s_14017dc30_0 *v1;

    ((struct class_14667b510 *)((struct class_14667b510 *)this))->vf15(((struct s_14017e0b0_1 *)(a2)));
    if (a2->f0x10_8 != 5) {
        return;
    }
    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    sub_14017dc30(v1);
    this->f0x130_64 = (uint64_t)v1;
    sub_145034d60(((struct s_145034d60_0 *)(v1)), ((struct s_145034d60_0 *)(a2->f0x130_64))); return;
}
