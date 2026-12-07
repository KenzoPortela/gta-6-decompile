#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cd07d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_1418af500.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462fa170 *class_1462fa170::vf1()
{
    struct class_1462fa170 *v1;

    v1 = (struct class_1462fa170 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462fa170_vtbl *)((void *)&g_1462fa170));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 563;
    }
    return v1;
}
