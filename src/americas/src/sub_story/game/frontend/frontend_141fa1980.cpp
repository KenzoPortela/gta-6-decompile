#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa1980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622a430 *class_14622a430::vf1()
{
    struct class_14622a430 *v1;

    v1 = (struct class_14622a430 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622a430_vtbl *)((void *)&g_1462bb9f0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 281;
        v1->vt = ((struct class_14622a430_vtbl *)((void *)&g_14622a430));
    }
    return v1;
}
