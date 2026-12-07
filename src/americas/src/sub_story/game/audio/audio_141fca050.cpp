#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fca050.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633c080 *class_14633c080::vf3()
{
    struct class_14633c080 *v1;

    v1 = (struct class_14633c080 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c080_vtbl *)((void *)&g_14633c080));
        v1->f0x10_32 = this->f0x10_32;
        v1->f0x14_8 = this->f0x14_8;
    }
    return v1;
}
