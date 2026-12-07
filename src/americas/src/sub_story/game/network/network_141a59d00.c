#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a59d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_141f6c160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a59d00(uint64_t a1, struct s_141a59d10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a59d10(a2); return;
}

struct s_141a59d10_0 *sub_141a59d10(struct s_141a59d10_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    sub_141f6c160((void *)a1 + 8);
    a1->f0x4_32 = 0xb1a9abc5;
    return a1;
}
