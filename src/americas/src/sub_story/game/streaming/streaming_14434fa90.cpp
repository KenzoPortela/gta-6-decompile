#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7ac0 *class_1465e7ac0::vf1()
{
    struct class_1465e7ac0 *v1;

    v1 = (struct class_1465e7ac0 *)sub_144f97130(48);
    ((struct class_1465e7ac0 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
