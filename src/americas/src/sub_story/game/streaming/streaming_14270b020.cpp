#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270b020.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c40.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146257020 *class_146257020::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 676;
    this->vt = ((struct class_146257020_vtbl *)((void *)&g_146257020));
    this->f0xa0_32 = a2;
    return this;
}

struct class_146257020 *class_146257020::vf1()
{
    struct class_146257020 *v1;

    v1 = (struct class_146257020 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146257020_vtbl *)((void *)&g_1462de4c0));
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 676;
        v1->vt = ((struct class_146257020_vtbl *)((void *)&g_146257020));
    }
    return v1;
}

struct class_1462de4c0 *class_1462de4c0::vf1()
{
    struct class_1462de4c0 *v1;

    v1 = (struct class_1462de4c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462de4c0_vtbl *)((void *)&g_1462de4c0));
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 676;
    }
    return v1;
}
