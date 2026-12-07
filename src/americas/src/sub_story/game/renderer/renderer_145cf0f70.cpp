#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0f70.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/animation/animation_142b96fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633de70 *class_14633de70::vf3()
{
    struct class_14633de70 *v1;

    v1 = (struct class_14633de70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633de70_vtbl *)((void *)&g_14633de70));
    }
    return v1;
}
