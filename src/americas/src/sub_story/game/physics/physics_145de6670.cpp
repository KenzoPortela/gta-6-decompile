#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145de6670.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1465a7d90 *class_1465a7d90::vf1()
{
    struct class_1465a7d90 *v1;

    v1 = (struct class_1465a7d90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 406;
        v1->vt = ((struct class_1465a7d90_vtbl *)((void *)&g_1465a7d90));
    }
    return v1;
}
