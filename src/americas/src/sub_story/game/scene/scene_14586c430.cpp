#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586c430.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_14671e740 *class_14671e740::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671e740_vtbl *)((void *)&g_14671e740));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x47_32 = 0;
    return this;
}
