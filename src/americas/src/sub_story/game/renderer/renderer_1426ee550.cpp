#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee550.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14621a8a0 *class_14621a8a0::ctor(void *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14621a8a0_vtbl *)((void *)&g_14621a8a0));
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0x10_32 = 266;
    return this;
}

struct class_14621a8a0 *class_14621a8a0::vf1()
{
    struct class_14621a8a0 *v1;
    uint32_t local_c;

    v1 = (struct class_14621a8a0 *)sub_140871a00();
    if (v1 != NULL) {
        local_c = this->f0xa0_32;
        ((struct class_14621a8a0 *)(v1))->ctor(&local_c);
    }
    return v1;
}
