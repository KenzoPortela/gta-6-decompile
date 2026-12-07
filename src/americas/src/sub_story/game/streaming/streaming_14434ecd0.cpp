#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434ec60.h"
#include "americas/src/sub_story/game/streaming/streaming_14434eca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7c20 *class_1465e7c20::vf1()
{
    struct class_1465e7c20 *v1;

    v1 = (struct class_1465e7c20 *)sub_144f97130(80);
    ((struct class_1465e7c20 *)(v1))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_8 = this->f0x30_8;
    v1->f0x31_8 = this->f0x31_8;
    v1->f0x40_32 = this->f0x40_32;
    return v1;
}
