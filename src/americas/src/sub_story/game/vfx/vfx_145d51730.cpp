#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1406fe490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1463f28c0 *class_1463f28c0::vf1()
{
    struct class_1463f28c0 *v1;

    v1 = (struct class_1463f28c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463f28c0_vtbl *)((void *)&g_1463f2d30));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 286;
        v1->vt = ((struct class_1463f28c0_vtbl *)((void *)&g_1463f28c0));
    }
    return v1;
}
