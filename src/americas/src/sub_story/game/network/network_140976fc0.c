#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140976fc0(uint64_t a1)
{
    uint64_t v1;

    if ((uint32_t)a1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((int32_t)a1 <= -1) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + (((uint32_t)a1 & 0xf) << 6);
        return *(uint64_u *)(*(uint64_u *)(v1 + 5520) + (((uint32_t)a1 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
    }
    return 0;
}
