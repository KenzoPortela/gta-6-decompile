#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c5400.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a390.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a2120 *class_1461a81a0::vf0(uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a7f60));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461a8160;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461a8170;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461a8180;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461a8190;
    this->vt = ((struct class_1461a81a0_vtbl *)((void *)&g_1461a81a0));
    sub_144fb0750(((void *)(this->f0x150_64)));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}
