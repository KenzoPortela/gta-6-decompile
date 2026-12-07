#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb31a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

void sub_143eb31a0(struct s_143eb31a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint16_t)a2 != 0xffff) {
        sub_142778aa0(a1, a2); return;
    }
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    v1 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x0_64 = v1;
    return;
}
