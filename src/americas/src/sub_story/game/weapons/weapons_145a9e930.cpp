#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e930.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a9e930(uint64_t a1, struct class_14630a780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a780 *)(a2))->ctor(); return;
}

struct class_14630a780 *class_14630a780::ctor()
{
    this->vt = ((struct class_14630a780_vtbl *)((void *)&g_14630a780));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0x1000000000000;
    this->f0x40_16 = 256;
    this->f0x42_32 = 0;
    this->f0x46_16 = 0;
    this->f0x48_8 = 1;
    return this;
}
