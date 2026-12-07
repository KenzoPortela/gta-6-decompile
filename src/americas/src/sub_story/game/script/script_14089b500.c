#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14089b500_0 *sub_14089b500(struct s_14089b500_0 *a1)
{
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_8 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    return a1;
}
