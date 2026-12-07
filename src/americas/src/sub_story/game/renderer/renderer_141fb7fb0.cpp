#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7fb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146305980 *class_146305980::vf1()
{
    struct class_146305980 *v1;
    uint32_t v2;

    v1 = (struct class_146305980 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xb8_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146305980_vtbl *)((void *)&g_146305df0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 360;
        v1->vt = ((struct class_146305980_vtbl *)((void *)&g_146305980));
        v1->f0xb8_32 = v2;
    }
    return v1;
}
