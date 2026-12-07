#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc89e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5e30.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2250.h"

struct class_146228e00 *class_146228e00::vf1()
{
    struct class_146228e00 *v1;

    v1 = (struct class_146228e00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146228e00_vtbl *)((void *)&g_1462ba3c0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 37;
        v1->vt = ((struct class_146228e00_vtbl *)((void *)&g_146228e00));
    }
    return v1;
}
