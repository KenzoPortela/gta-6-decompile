#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b30980.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7dc0.h"

struct class_14671ebd0 *class_14671ebd0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671ebd0_vtbl *)((void *)&g_14671ebd0));
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)this + 64)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}
