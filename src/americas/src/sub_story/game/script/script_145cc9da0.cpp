#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cc9da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_141c9d4c0.h"
#include "americas/src/sub_story/game/script/script_14270b210.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146257900 *class_146257900::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 595;
    this->vt = ((struct class_146257900_vtbl *)((void *)&g_146257900));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    return this;
}

struct class_146257900 *class_146257900::vf1()
{
    struct class_146257900 *v1;

    v1 = (struct class_146257900 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146257900_vtbl *)((void *)&g_1462deda0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 595;
        v1->vt = ((struct class_146257900_vtbl *)((void *)&g_146257900));
    }
    return v1;
}
