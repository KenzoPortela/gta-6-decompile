#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143a94380_16 *sub_143a94380(void)
{
    struct s_143a94380_16 *v1;

    v1 = (struct s_143a94380_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 == NULL) {
        return v1;
    }
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v1 + 24) = 0xff7fffffff7fffff;
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v1->f0x34_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x38_32 = 0;
    }
    return v1;
}
