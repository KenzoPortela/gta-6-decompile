#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b49230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b49230(uint64_t a1, struct class_1466158f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466158f0 *)(a2))->ctor(); return;
}

struct class_1466158f0 *class_1466158f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466158f0_vtbl *)((void *)&g_1466158f0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
        this->f0x24_64 = 0;
    }
    return this;
}
