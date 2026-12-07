#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701c50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_141fa3340.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462cd610 *class_1462cd610::vf1()
{
    struct class_1462cd610 *v1;

    v1 = (struct class_1462cd610 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cd610_vtbl *)((void *)&g_1462cd610));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 369;
    }
    return v1;
}
