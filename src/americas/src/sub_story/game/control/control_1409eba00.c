#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409eba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1409eba00(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_1409eba40(*(uint32_u *)a1);
}

int32_t sub_1409eba40(uint32_t a1)
{
    return a1 >> 1;
}
