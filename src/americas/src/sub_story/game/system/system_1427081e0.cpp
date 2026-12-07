#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1427081e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_141fa40c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462d7a40 *class_1462d7a40::vf1()
{
    struct class_1462d7a40 *v1;

    v1 = (struct class_1462d7a40 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d7a40_vtbl *)((void *)&g_1462d7a40));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 476;
    }
    return v1;
}
