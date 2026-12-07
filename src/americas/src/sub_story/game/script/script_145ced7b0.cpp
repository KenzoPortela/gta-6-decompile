#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ced7b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426fb090.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14632acf0 *class_14632acf0::vf1()
{
    struct class_14632acf0 *v1;

    v1 = (struct class_14632acf0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632acf0_vtbl *)((void *)&g_14632b160));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 570;
        v1->vt = ((struct class_14632acf0_vtbl *)((void *)&g_14632acf0));
    }
    return v1;
}
