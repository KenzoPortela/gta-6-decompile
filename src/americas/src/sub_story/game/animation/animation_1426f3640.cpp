#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f3640.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146223590 *class_146223590::ctor(void *a2, uint32_t a3, uint32_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146223590_vtbl *)((void *)&g_146223590));
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a4;
    this->f0x10_32 = 499;
    return this;
}

struct class_146223590 *class_146223590::vf1()
{
    struct class_146223590 *v1;
    uint32_t v2, v3;
    uint32_t local_c;

    v1 = (struct class_146223590 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa8_32;
        v3 = this->f0xa4_32;
        local_c = this->f0xa0_32;
        ((struct class_146223590 *)(v1))->ctor(&local_c, v3, v2);
    }
    return v1;
}
