#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e1c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616c90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146186990 *class_146186990::vf1()
{
    struct class_146186990 *v1;

    v1 = (struct class_146186990 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146186990_vtbl *)((void *)&g_146186990));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 610;
    }
    return v1;
}
