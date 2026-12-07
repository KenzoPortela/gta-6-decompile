#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141560860.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1415608b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7e30 *class_1465e7e30::vf2()
{
    struct class_1465e7e30 *v1;

    v1 = (struct class_1465e7e30 *)sub_144f97130(64);
    ((struct class_1465e7e30 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
