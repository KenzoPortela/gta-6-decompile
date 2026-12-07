#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142efef90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1463ad0a0 *class_1463ad0a0::vf1()
{
    struct class_1463ad0a0 *v1;

    v1 = (struct class_1463ad0a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463ad0a0_vtbl *)((void *)&g_1463ad0a0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 646;
    }
    return v1;
}
