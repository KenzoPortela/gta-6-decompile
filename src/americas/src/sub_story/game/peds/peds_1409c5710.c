#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409c5710(uint64_t a1, struct s_1409c5720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1409c5720(a2); return;
}

struct s_1409c5720_0 *sub_1409c5720(struct s_1409c5720_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 682;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x18_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}
