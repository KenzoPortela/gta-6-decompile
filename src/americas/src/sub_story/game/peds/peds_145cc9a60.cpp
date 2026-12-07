#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9a60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/animation/animation_142707d60.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14624ee90 *class_14624ee90::vf1()
{
    struct class_14624ee90 *v1;

    v1 = (struct class_14624ee90 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x28_64 = this->f0x28_64;
        v1->f0x10_32 = 0x9f915b7f;
        v1->vt = ((struct class_14624ee90_vtbl *)((void *)&g_14624ee90));
    }
    return v1;
}
