#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141bfc6f0_0 *sub_141bfc6f0(struct s_141bfc6f0_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 8) = 0x1ffff0001ffff;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 64) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 72) = 0x7fc000007fc00000;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x58_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x60_64 = 0;
    }
    a1->f0x68_32 = 0xe4df46d5;
    a1->f0x6c_16 = 0;
    a1->f0x6e_8 = 0;
    return a1;
}
