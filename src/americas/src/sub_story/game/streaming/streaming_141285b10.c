#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141285b10_0 *sub_141285b10(struct s_141285b10_0 *a1)
{
    uint32_t v1;

    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = a1->f0x8_32 | 7;
    } else {
        v1 = 7;
    }
    a1->f0xc_64 = 0x100000000;
    a1->f0x8_32 = v1;
    return a1;
}
