#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c5b0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"

void sub_14575c5b0(struct s_1403504e0_0 *a1)
{
    uint8_t local_28[36];

    *(uint64_u *)&local_28[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_28[32] = 0;
    (void)((uint8_t)sub_1403504e0(a1, 0xa1212952, local_28) != 0);
    return;
}
