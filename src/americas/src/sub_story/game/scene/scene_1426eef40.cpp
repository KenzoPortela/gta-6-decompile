#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426eef40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14621b180 *class_14621b180::ctor(void *a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14621b180_vtbl *)((void *)&g_14621b180));
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0xa4_32 = a3;
    this->f0xa8_8 = 0;
    this->f0x10_32 = 24;
    return this;
}

struct class_14621b180 *class_14621b180::vf1()
{
    struct class_14621b180 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct class_14621b180 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xa4_32;
        local_c = this->f0xa0_32;
        ((struct class_14621b180 *)(v1))->ctor(&local_c, v2);
    }
    return v1;
}
