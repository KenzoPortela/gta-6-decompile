#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc8f90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd480.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146235e90 *class_146235e90::vf1()
{
    struct class_146235e90 *v1;

    v1 = (struct class_146235e90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146235e90_vtbl *)((void *)&g_1462c6700));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 516;
        v1->vt = ((struct class_146235e90_vtbl *)((void *)&g_146235e90));
    }
    return v1;
}
