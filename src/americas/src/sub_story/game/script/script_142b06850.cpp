#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06850.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_141fc50f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14632d520 *class_14632d520::vf1()
{
    struct class_14632d520 *v1;

    v1 = (struct class_14632d520 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632d520_vtbl *)((void *)&g_14632d520));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 422;
    }
    return v1;
}
