#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078b30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14652a480 *class_14652a480::vf1()
{
    struct class_14652a480 *v1;

    v1 = (struct class_14652a480 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14652a480_vtbl *)((void *)&g_14652a8f0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 366;
        v1->vt = ((struct class_14652a480_vtbl *)((void *)&g_14652a480));
    }
    return v1;
}
