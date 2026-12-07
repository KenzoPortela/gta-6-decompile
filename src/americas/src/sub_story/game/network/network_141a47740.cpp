#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a47740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624b070 *class_14624b070::vf1()
{
    struct class_14624b070 *v1;

    v1 = (struct class_14624b070 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14624b070 *)(v1))->ctor(((char *)((void *)this)) + 160);
    }
    return v1;
}

struct class_14624b070 *class_14624b070::ctor(void *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 687;
    this->vt = ((struct class_14624b070_vtbl *)((void *)&g_14624b070));
    this->f0xa0_32 = *(uint32_u *)a2;
    return this;
}
