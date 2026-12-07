#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c530.h"
#include "americas/src/sub_story/game/peds/peds_1412cfeb0.h"
#include "americas/src/sub_story/game/scene/scene_141fe92c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463aa6d0 *class_1463aa6d0::vf2()
{
    struct class_1463aa6d0 *v1;

    v1 = (struct class_1463aa6d0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa6d0_vtbl *)((void *)&g_1463aa6d0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}
