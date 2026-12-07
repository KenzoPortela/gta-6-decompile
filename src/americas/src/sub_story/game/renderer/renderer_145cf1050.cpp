#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1050.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/animation/animation_142b97bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633de10 *class_14633de10::vf3()
{
    struct class_14633de10 *v1;

    v1 = (struct class_14633de10 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633de10_vtbl *)((void *)&g_14633de10));
    }
    return v1;
}
