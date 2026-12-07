#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270b4d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146258650 *class_146258650::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 552;
    this->vt = ((struct class_146258650_vtbl *)((void *)&g_146258650));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_8 = a4;
    return this;
}

struct class_146258650 *class_146258650::vf1()
{
    struct class_146258650 *v1;

    v1 = (struct class_146258650 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146258650_vtbl *)((void *)&g_1462dfaf0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 552;
        v1->vt = ((struct class_146258650_vtbl *)((void *)&g_146258650));
    }
    return v1;
}

struct class_1462dfaf0 *class_1462dfaf0::vf1()
{
    struct class_1462dfaf0 *v1;

    v1 = (struct class_1462dfaf0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dfaf0_vtbl *)((void *)&g_1462dfaf0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 552;
    }
    return v1;
}
