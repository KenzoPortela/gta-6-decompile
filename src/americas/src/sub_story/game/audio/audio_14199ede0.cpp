#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14199ede0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146245740 *class_146245740::vf1()
{
    struct class_146245740 *v1;

    v1 = (struct class_146245740 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146245740 *)(v1))->ctor(this->f0xa8_32, this->f0xac_32);
    }
    return v1;
}

struct class_146245740 *class_146245740::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa4_32 = 0;
    this->f0x10_32 = 635;
    this->vt = ((struct class_146245740_vtbl *)((void *)&g_146245740));
    this->f0xa8_32 = a2;
    this->f0xac_32 = a3;
    return this;
}
