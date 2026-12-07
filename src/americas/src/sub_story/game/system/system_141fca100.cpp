#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fca100.h"
#include "americas/src/sub_story/game/peds/peds_1402e34b0.h"
#include "americas/src/sub_story/game/control/control_141a22c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633c050 *class_14633c050::vf3()
{
    struct class_14633c050 *v1;

    v1 = (struct class_14633c050 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c050_vtbl *)((void *)&g_14633c050));
        v1->f0x10_64 = this->f0x10_64;
        v1->f0x17_32 = this->f0x17_32;
    }
    return v1;
}
