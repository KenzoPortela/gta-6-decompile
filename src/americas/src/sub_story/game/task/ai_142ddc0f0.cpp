#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc0f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146380df0 *class_146380df0::vf1()
{
    struct class_146380df0 *v1;

    v1 = (struct class_146380df0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146380df0_vtbl *)((void *)&g_146380df0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 356;
    }
    return v1;
}
