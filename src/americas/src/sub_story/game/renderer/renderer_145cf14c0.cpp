#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf14c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901240.h"

struct class_14633c020 *class_14633c020::vf3()
{
    struct class_14633c020 *v1;

    v1 = (struct class_14633c020 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c020_vtbl *)((void *)&g_14633c020));
        v1->f0x10_64 = this->f0x10_64;
    }
    return v1;
}
