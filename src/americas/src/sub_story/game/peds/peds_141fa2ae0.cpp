#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa2ae0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462386b0 *class_1462386b0::vf1()
{
    struct class_1462386b0 *v1;

    v1 = (struct class_1462386b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462386b0_vtbl *)((void *)&g_1462c81c0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 445;
        v1->vt = ((struct class_1462386b0_vtbl *)((void *)&g_1462386b0));
    }
    return v1;
}
