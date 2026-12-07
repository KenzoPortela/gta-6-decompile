#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c780.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146521850 *class_146521850::vf1()
{
    struct class_146521850 *v1;

    v1 = (struct class_146521850 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146521850_vtbl *)((void *)&g_146521850));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 0x420c9fd5;
    }
    return v1;
}
