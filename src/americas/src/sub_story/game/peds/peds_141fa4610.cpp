#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa4610.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14625b2b0 *class_14625b2b0::vf1()
{
    struct class_14625b2b0 *v1;
    v256_t v2;

    v1 = (struct class_14625b2b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14625b2b0_vtbl *)((void *)&g_1462e2750));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 612;
        v1->vt = ((struct class_14625b2b0_vtbl *)((void *)&g_14625b2b0));
    }
    return v1;
}
