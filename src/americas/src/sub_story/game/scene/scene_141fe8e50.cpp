#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8e50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1463a6a90 *class_1463a6a90::vf1()
{
    struct class_1463a6a90 *v1;

    v1 = (struct class_1463a6a90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 331;
        v1->vt = ((struct class_1463a6a90_vtbl *)((void *)&g_1463a6a90));
    }
    return v1;
}
