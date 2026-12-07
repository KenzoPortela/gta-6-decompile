#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f5750.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"

int8_t sub_1457f5750(void)
{
    uint8_t local_a0[9];
    uint8_t local_88[127];

    sub_1457f57b0(local_a0);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 1;
    *(ptr_u *)local_88 = (void *)&g_1476d5af0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[120] = 0;
    *(uint32_u *)&local_88[123] = 0;
    return sub_141621a70(local_a0, "platform:/data/heightmapStreaming", "zmt", local_88);
}

void sub_1457f57b0(struct s_1457f57b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468fe380;
    return;
}
