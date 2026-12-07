#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e56250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int8_t class_14662dfd0::vf1()
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 104;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v1)), 0.001f, 1);
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))), 16,   &v2);
    return sub_1450c4da0(((struct s_140d5b1e0_0 *)(v1)), v2);
}
