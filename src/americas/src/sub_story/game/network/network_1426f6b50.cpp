#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6b50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_141fa1b50.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462bd900 *class_1462bd900::vf1()
{
    struct class_1462bd900 *v1;
    v256_t v2;

    v1 = (struct class_1462bd900 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bd900_vtbl *)((void *)&g_1462bd900));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0x10_32 = 289;
    }
    return v1;
}
