#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c42b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461a2120 *class_1461a8790::vf0(uint32_t a2)
{
    struct class_1461a2120 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = ((struct class_1461a2120 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a8550));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461a8750;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461a8760;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461a8770;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461a8780;
    this->vt = ((struct class_1461a8790_vtbl *)((void *)&g_1461a8790));
    this->f0x154_32 = 0;
    v2 = this->f0x158_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    this->f0x158_64 = 0;
    this->f0x150_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x158_64 = 0;
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}
