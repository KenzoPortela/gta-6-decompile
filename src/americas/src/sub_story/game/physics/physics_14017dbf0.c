#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017dbf0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034d60.h"

void sub_14017dbf0(struct class_14667b360 *a1, struct s_145034d60_1 *a2)
{
    struct s_14017dc30_0 *v1;

    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    sub_14017dc30(v1);
    a1->f0xa0_64 = (uint64_t)v1;
    sub_145034d60(v1, a2); return;
}
