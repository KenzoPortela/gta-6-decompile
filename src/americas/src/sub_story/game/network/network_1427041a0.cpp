#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427041a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_141fa3bd0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462d2ed0 *class_1462d2ed0::vf1()
{
    struct class_1462d2ed0 *v1;
    uint128_t v2;

    v1 = (struct class_1462d2ed0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d2ed0_vtbl *)((void *)&g_1462d2ed0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 415;
    }
    return v1;
}
