#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5660.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_141fa1870.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462b9ae0 *class_1462b9ae0::vf1()
{
    struct class_1462b9ae0 *v1;

    v1 = (struct class_1462b9ae0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b9ae0_vtbl *)((void *)&g_1462b9ae0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 633;
    }
    return v1;
}
