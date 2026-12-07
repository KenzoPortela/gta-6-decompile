#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144355360.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a3d0.h"

struct class_14669f1f0 *class_14669f1f0::vf2()
{
    struct class_14669f1f0 *v1;

    v1 = (struct class_14669f1f0 *)sub_1407f2880(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669f1f0_vtbl *)((void *)&g_14669f1f0));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
