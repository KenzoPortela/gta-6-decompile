#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cca150.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_14270baf0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456f0eb0.h"

struct class_14625a9d0 *class_14625a9d0::vf1()
{
    struct class_14625a9d0 *v1;

    v1 = (struct class_14625a9d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14625a9d0_vtbl *)((void *)&g_1462e1e70));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 594;
        v1->vt = ((struct class_14625a9d0_vtbl *)((void *)&g_14625a9d0));
    }
    return v1;
}
