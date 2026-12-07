#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443506e0.h"
#include "americas/src/sub_story/game/audio/audio_144350670.h"
#include "americas/src/sub_story/game/network/network_1443506b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e79c0 *class_1465e79c0::vf1()
{
    struct class_1465e79c0 *v1;

    v1 = (struct class_1465e79c0 *)sub_144f97130(64);
    ((struct class_1465e79c0 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
