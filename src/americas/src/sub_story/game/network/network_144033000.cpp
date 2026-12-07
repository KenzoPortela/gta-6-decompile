#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033000.h"
#include "americas/src/sub_story/game/physics/physics_141958870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14658dff0 *class_14658dff0::vf5()
{
    struct class_14658dff0 *v1;

    v1 = (struct class_14658dff0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14658dff0_vtbl *)((void *)&g_14658dff0));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
