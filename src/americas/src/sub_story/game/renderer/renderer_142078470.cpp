#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142078470.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14652ad60 *class_14652ad60::vf1()
{
    struct class_14652ad60 *v1;

    v1 = (struct class_14652ad60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14652ad60_vtbl *)((void *)&g_14652b1d0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 367;
        v1->vt = ((struct class_14652ad60_vtbl *)((void *)&g_14652ad60));
    }
    return v1;
}
