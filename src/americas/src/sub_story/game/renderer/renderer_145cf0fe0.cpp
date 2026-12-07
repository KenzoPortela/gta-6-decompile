#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0fe0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9710.h"
#include "americas/src/sub_story/game/animation/animation_142b97b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633de40 *class_14633de40::vf3()
{
    struct class_14633de40 *v1;

    v1 = (struct class_14633de40 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633de40_vtbl *)((void *)&g_14633de40));
    }
    return v1;
}
