#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426efba0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14621bee0 *class_14621bee0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14621bee0_vtbl *)((void *)&g_14621bee0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0x10_32 = 265;
    return this;
}

struct class_14621bee0 *class_14621bee0::vf1()
{
    struct class_14621bee0 *v1;

    v1 = (struct class_14621bee0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14621bee0 *)(v1))->ctor(this->f0xa0_32, this->f0xa4_32);
    }
    return v1;
}
