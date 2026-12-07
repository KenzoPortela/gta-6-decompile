#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1442fdcf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4e870(uint64_t a1, struct class_1465c9a60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9a60 *)(a2))->ctor(); return;
}

struct class_1465c9a60 *class_1465c9a60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9a60_vtbl *)((void *)&g_1465c9a60));
    this->f0x10_64 = 0x8451f94f00000000;
    this->f0x18_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c_32 = 0;
    }
    return this;
}
