#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ef80b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ef80b0(uint64_t a1, struct s_145ef80b0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_32 = 0;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    return;
}
