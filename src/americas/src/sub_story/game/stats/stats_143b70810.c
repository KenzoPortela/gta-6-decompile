#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b70810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/network/network_144e4bb70.h"
#include "americas/src/sub_story/game/task/ai_1455886c0.h"
#include "americas/src/sub_story/game/network/network_1455c4c70.h"

void sub_143b70810(struct s_143b70810_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a94378c;
    if (a1->f0x158_32 != v1) {
        sub_1455c4c70((void *)a1 + 368);
        a1->f0x158_32 = v1;
        sub_144e4bb70(a1);
        sub_1455886c0(a1); return;
    }
    return;
}
