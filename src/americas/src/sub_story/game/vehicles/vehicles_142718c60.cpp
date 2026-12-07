#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718c60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_141fa4d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718c20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462b5240 *class_1462b5240::vf1()
{
    struct class_1462b5240 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462b5240 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b5240_vtbl *)((void *)&g_1462b5240));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 506;
    }
    return v1;
}
