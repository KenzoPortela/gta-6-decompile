#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed6e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c5a0.h"

void *sub_1458ed6e0(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14198c5a0(0x2292e9d7);
    return *(ptr_u *)((v1 != -1 ? ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14ab83cc0) + 16 : 0) + 8);
}
