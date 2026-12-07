#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b39380(uint64_t a1, struct s_141b39390_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141b39390(a2); return;
}

struct s_141b39390_0 *sub_141b39390(struct s_141b39390_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x28_32 = 0;
    a1->f0x38_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x3c_32 = 0;
    }
    sub_1405d1570((void *)a1 + 64);
    return a1;
}
