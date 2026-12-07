#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fa41d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146252040 *class_146252040::vf1()
{
    struct class_146252040 *v1;

    v1 = (struct class_146252040 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146252040_vtbl *)((void *)&g_1462da6a0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 598;
        v1->vt = ((struct class_146252040_vtbl *)((void *)&g_146252040));
    }
    return v1;
}
