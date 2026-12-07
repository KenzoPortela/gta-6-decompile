#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14193b2e0(struct s_14193b2e0_0 *a1, struct s_14193b390_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x10_32 = 0x1ffff;
    a1->f0x20_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x25_8 = 0;
    }
    sub_14193b390(a1, a2); return;
}
