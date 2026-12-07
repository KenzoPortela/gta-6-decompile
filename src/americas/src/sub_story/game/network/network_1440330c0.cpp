#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440330c0.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14658dfb0 *class_14658dfb0::vf5()
{
    struct class_14658dfb0 *v1;

    v1 = (struct class_14658dfb0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14658dfb0_vtbl *)((void *)&g_14658dfb0));
    }
    return v1;
}
