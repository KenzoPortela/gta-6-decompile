#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1408cef70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146229fc0 *class_146229fc0::vf1()
{
    struct class_146229fc0 *v1;

    v1 = (struct class_146229fc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146229fc0_vtbl *)((void *)&g_1462bb580));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 280;
        v1->vt = ((struct class_146229fc0_vtbl *)((void *)&g_146229fc0));
    }
    return v1;
}
