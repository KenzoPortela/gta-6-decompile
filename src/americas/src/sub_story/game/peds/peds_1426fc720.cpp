#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fc720.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141fa24b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462c4380 *class_1462c4380::vf1()
{
    struct class_1462c4380 *v1;
    v256_t v2;

    v1 = (struct class_1462c4380 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c4380_vtbl *)((void *)&g_1462c4380));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 96;
    }
    return v1;
}
