#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a78b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a78b90(uint64_t a1, struct class_1466415e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466415e0 *)(a2))->ctor(); return;
}

struct class_1466415e0 *class_1466415e0::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1466415e0_vtbl *)((void *)&g_1466415e0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
