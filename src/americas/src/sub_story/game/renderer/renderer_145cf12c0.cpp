#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf12c0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145982e00.h"

struct class_14633c0e0 *class_14633c0e0::vf3()
{
    struct class_14633c0e0 *v1;

    v1 = (struct class_14633c0e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c0e0_vtbl *)((void *)&g_14633c0e0));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
