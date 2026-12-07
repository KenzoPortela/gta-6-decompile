#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f47c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/scene/scene_14159c610.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7f20 *class_1465e7f20::vf1()
{
    struct class_1465e7f20 *v1;
    struct s_1419f47c0_32 *v2;
    struct class_1465e7ee8 *v3;

    v1 = (struct class_1465e7f20 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7f20 *)(v1))->ctor();
    }
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_8 = this->f0x20_8;
    v2 = (struct s_1419f47c0_32 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v3))->ctor();
        v3->f0x8_32 = v2->f0x8_32;
        v3->f0xc_32 = v2->f0xc_32;
    } else {
        v3 = NULL;
    }
    v1->f0x28_64 = (uint64_t)v3;
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
