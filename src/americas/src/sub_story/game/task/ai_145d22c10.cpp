#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d22c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1463a85e0 *class_1463a85e0::vf1()
{
    struct class_1463a85e0 *v1;

    v1 = (struct class_1463a85e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        *(uint128_u *)(((char *)((void *)v1)) + 160) = 0;
        v1->f0x10_32 = 618;
        v1->vt = ((struct class_1463a85e0_vtbl *)((void *)&g_1463a85e0));
        v1->f0xac_32 = this->f0xac_32;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}
