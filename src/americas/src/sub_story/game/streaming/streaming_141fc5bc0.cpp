#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5bc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14632e530 *class_14632e530::vf1()
{
    struct class_14632e530 *v1;

    v1 = (struct class_14632e530 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_8 = this->f0xa0_8;
        v1->f0x10_32 = 365;
        v1->vt = ((struct class_14632e530_vtbl *)((void *)&g_14632e530));
    }
    return v1;
}
