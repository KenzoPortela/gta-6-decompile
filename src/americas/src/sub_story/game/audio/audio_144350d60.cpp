#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144350d60.h"
#include "americas/src/sub_story/game/audio/audio_144350ca0.h"
#include "americas/src/sub_story/game/audio/audio_144350ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7920 *class_1465e7920::vf1()
{
    struct class_1465e7920 *v1;

    v1 = (struct class_1465e7920 *)sub_144f97130(64);
    ((struct class_1465e7920 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    return v1;
}
