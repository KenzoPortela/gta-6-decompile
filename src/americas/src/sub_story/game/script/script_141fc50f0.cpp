#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc50f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14632d0b0 *class_14632d0b0::vf1()
{
    struct class_14632d0b0 *v1;
    uint32_t v2;

    v1 = (struct class_14632d0b0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632d0b0_vtbl *)((void *)&g_14632d520));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 422;
        v1->vt = ((struct class_14632d0b0_vtbl *)((void *)&g_14632d0b0));
        v1->f0xc0_32 = v2;
        v1->f0x20_8 = v1->f0x20_8 | 8;
    }
    return v1;
}
