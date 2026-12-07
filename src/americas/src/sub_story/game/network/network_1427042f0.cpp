#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427042f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146246020 *class_146246020::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 494;
    this->vt = ((struct class_146246020_vtbl *)((void *)&g_146246020));
    this->f0xa8_32 = a2;
    return this;
}

struct class_146246020 *class_146246020::vf1()
{
    struct class_146246020 *v1;

    v1 = (struct class_146246020 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146246020 *)(v1))->ctor(this->f0xa8_32);
    }
    return v1;
}
