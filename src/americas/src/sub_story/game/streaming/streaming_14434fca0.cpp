#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fc30.h"
#include "americas/src/sub_story/game/camera/camera_14434fc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7aa0 *class_1465e7aa0::vf1()
{
    struct class_1465e7aa0 *v1;

    v1 = (struct class_1465e7aa0 *)sub_144f97130(48);
    ((struct class_1465e7aa0 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
