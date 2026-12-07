#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350960.h"
#include "americas/src/sub_story/game/audio/audio_1443508f0.h"
#include "americas/src/sub_story/game/network/network_144350930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7980 *class_1465e7980::vf1()
{
    struct class_1465e7980 *v1;

    v1 = (struct class_1465e7980 *)sub_144f97130(64);
    ((struct class_1465e7980 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
