#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14006fa80(void)
{
    uint8_t v1;
    struct s_14006fa80_35 *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_146ba7c44;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x1236c_8 == v1) {
        return;
    }
    v2->f0x1236c_8 = v1;
    v3 = v2->f0x12520_64;
    if (__builtin_expect(!!(v2->f0x123ec_8 == v1), 0)) {
        v4 = v3 & 0xfffffffffff7ffff;
    } else {
        v4 = v3 | 0x80000;
    }
    v2->f0x12520_64 = v4;
    return;
}
