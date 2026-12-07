#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452fbda0(struct s_1452fbda0_0 *a1, struct s_1452fbec0_1 *a2, void *a3)
{
    uint32_t local_1c;

    a1->f0x10_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = *(uint32_u *)a3;
    sub_1452fbec0(a1, a2, &local_1c);
    return;
}
