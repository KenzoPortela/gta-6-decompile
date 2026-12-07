#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434af40.h"
#include "americas/src/sub_story/game/streaming/streaming_14434af80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e81d0 *class_1465e81d0::vf1()
{
    struct class_1465e81d0 *v1;

    v1 = (struct class_1465e81d0 *)sub_144f97130(64);
    ((struct class_1465e81d0 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0xc_64 = this->f0xc_64;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
