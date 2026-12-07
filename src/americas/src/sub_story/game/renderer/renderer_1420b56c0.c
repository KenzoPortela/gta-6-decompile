#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b56c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1420b56c0_16 *sub_1420b56c0(void)
{
    struct s_1420b56c0_16 *v1;

    v1 = (struct s_1420b56c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 0;
    v1->f0x30_8 = 0;
    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)v1 + 64) = 0;
    *(uint64_u *)((void *)v1 + 72) = 0x3e800000;
    *(uint64_u *)((void *)v1 + 80) = 0;
    *(uint64_u *)((void *)v1 + 88) = 0xbf000000;
    v1->f0x60_32 = 0x3d4ccccd;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)v1 + 104) = 0;
    }
    return v1;
}
