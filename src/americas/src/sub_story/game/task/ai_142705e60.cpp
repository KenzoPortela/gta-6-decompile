#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142705e60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462d4090 *class_1462d4090::vf1()
{
    struct class_1462d4090 *v1;
    v256_t v2;

    v1 = (struct class_1462d4090 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d4090_vtbl *)((void *)&g_1462d4090));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0xe0_32 = this->f0xe0_32;
        v1->f0x10_32 = 435;
    }
    return v1;
}
