#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b67480(uint64_t a1, struct class_1465c9200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9200 *)(a2))->ctor(); return;
}

struct class_1465c9200 *class_1465c9200::ctor()
{
    this->vt = ((struct class_1465c9200_vtbl *)((void *)&g_1465c9200));
    this->f0x8_16 = 1;
    this->f0xc_64 = 0x3fc0000040a00000;
    this->f0x14_32 = 0x3f800000;
    this->f0x18_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
