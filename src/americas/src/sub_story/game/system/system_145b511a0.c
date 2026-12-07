#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b511a0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/peds/peds_145984370.h"

void sub_145b511a0(void *a1)
{
    uint8_t local_28[20];

    sub_145b51210(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_149e40a68 = 0;
    *(uint32_u *)&g_149e40ae0 = 0;
    *(uint32_u *)&g_149e40ae3 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_149e40a68);
    return;
}

void sub_145b51210(struct s_145b51210_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a59480;
    return;
}
