#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d22790.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"

struct class_1463a4e70 *class_1463a4e70::vf1()
{
    struct class_1463a4e70 *v1;

    v1 = (struct class_1463a4e70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a4e70_vtbl *)((void *)&g_1463a52e0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 653;
        v1->vt = ((struct class_1463a4e70_vtbl *)((void *)&g_1463a4e70));
    }
    return v1;
}
