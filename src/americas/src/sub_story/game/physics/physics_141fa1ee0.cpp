#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa1ee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622cc20 *class_14622cc20::ctor(uint8_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 632;
    this->vt = ((struct class_14622cc20_vtbl *)((void *)&g_14622cc20));
    this->f0xa0_8 = a2;
    return this;
}

struct class_14622cc20 *class_14622cc20::vf1()
{
    struct class_14622cc20 *v1;

    v1 = (struct class_14622cc20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_8 = this->f0xa0_8;
        v1->f0x10_32 = 632;
        v1->vt = ((struct class_14622cc20_vtbl *)((void *)&g_14622cc20));
    }
    return v1;
}
