#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"

uint64_t class_1462e7bc0::sub_145bd6f00()
{
    struct class_14640af60 *v1;

    v1 = (struct class_14640af60 *)sub_140388470();
    if (v1 != NULL) {
        this->f0x148_32 = v1->f0xa0_32;
        v1 = (struct class_14640af60 *)((struct class_14640af60 *)(v1))->vf6();
        *(uint128_u *)(((char *)((void *)this)) + 312) = *(uint128_u *)v1;
    }
    this->f0x152_8 = this->f0x152_8 | 2;
    return (uint64_t)v1;
}
