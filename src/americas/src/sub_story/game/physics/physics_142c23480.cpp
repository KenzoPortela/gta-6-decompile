#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c23480.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c23410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146348120 *class_146347e50::vf5()
{
    struct class_146348120 *v1;

    v1 = (struct class_146348120 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348120 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348120 *class_146348120::ctor(struct class_146347e50 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348120_vtbl *)((void *)&g_146348120));
    return this;
}
