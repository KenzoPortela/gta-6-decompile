#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211720.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"

void sub_143211720(struct s_143211720_0 *a1)
{
    uint32_t v1;

    if (*(uint64_u *)&g_148012858 != 0 && *(uint64_u *)&g_14ab5d090 != 0) {
        v1 = a1->f0x20_32;
        a1->f0x20_32 = v1 + (v1 == 0);
    }
    return;
}
