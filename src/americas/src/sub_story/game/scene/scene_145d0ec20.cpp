#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d0ec20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14637b460 *class_14637b460::vf1()
{
    struct class_14637b460 *v1;

    v1 = (struct class_14637b460 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14637b460_vtbl *)((void *)&g_14637b460));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 31;
    }
    return v1;
}
