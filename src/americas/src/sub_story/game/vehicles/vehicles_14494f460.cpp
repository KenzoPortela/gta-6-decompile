#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14494f460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a19b0 *class_1466a19b0::vf2()
{
    struct class_1466a19b0 *v1;
    uint64_t v2;

    v1 = (struct class_1466a19b0 *)sub_144f97130(56);
    v1->vt = ((struct class_1466a19b0_vtbl *)((void *)&g_1466a19b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0x8_64;
    v1->f0xd_64 = this->f0xd_64;
    v1->f0x8_64 = v2;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v1->f0x28_64 = this->f0x28_64;
    v1->f0x34_16 = this->f0x34_16;
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
