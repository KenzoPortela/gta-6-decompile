#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142700a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_141fa30d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462cc450 *class_1462cc450::vf1()
{
    struct class_1462cc450 *v1;
    v256_t v2;

    v1 = (struct class_1462cc450 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cc450_vtbl *)((void *)&g_1462cc450));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 358;
    }
    return v1;
}
