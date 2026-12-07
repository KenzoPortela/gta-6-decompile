#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a6f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4e0.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/audio/audio_14434a670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e83e0 *class_1465e83e0::vf1()
{
    struct class_1465e83e0 *v1;
    void *v2;
    uint64_t v3;
    struct s_14434a6f0_32 *v4;
    struct class_1465e7ee8 *v5;

    v1 = (struct class_1465e83e0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e83e0 *)(v1))->ctor();
    }
    v1->f0x8_64 = this->f0x8_64;
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2);
    } else {
        v3 = 0;
    }
    v1->f0x10_64 = v3;
    v4 = (struct s_14434a6f0_32 *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v5))->ctor();
        v5->f0x8_32 = v4->f0x8_32;
        v5->f0xc_32 = v4->f0xc_32;
    } else {
        v5 = NULL;
    }
    v1->f0x18_64 = (uint64_t)v5;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    return v1;
}
