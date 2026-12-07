#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14494f550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14194e990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a1950 *class_1466a1950::vf2()
{
    struct class_1466a1950 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1950 *)sub_144f97130(72);
    v1->vt = ((struct class_1466a1950_vtbl *)((void *)&g_1466a1950));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = this->f0x8_64;
    v1->f0xd_64 = this->f0xd_64;
    v1->f0x8_64 = v2;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x20_32 = this->f0x20_32;
    v1->f0x28_64 = this->f0x28_64;
    v1->f0x40_8 = this->f0x40_8;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
    return v1;
}
