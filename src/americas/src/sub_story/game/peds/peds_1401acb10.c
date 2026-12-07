#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401acb70.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1401acb10(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v1 = sub_1401acb70();
    } else {
        v1 = sub_145070890();
    }
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
