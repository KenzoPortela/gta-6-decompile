#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1620.h"
#include "americas/src/sub_story/game/renderer/renderer_140646db0.h"
#include "americas/src/sub_story/game/physics/physics_142bab250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633dc90 *class_14633dc90::vf3()
{
    struct class_14633dc90 *v1;

    v1 = (struct class_14633dc90 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633dc90_vtbl *)((void *)&g_14633dc90));
    }
    return v1;
}
