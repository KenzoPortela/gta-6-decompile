#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152d7e0.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_14152d7e0(uint32_t a1)
{
    uint32_t v1;

    if ((int32_t)a1 >= 0) {
        v1 = a1 >> 28;
        if (lshr32(175, v1) & 1) {
            return *(uint32_u *)(g_14654fa98 + ((uint64_t)v1 << 2));
        }
    }
    sub_1457d1ec0(&g_146c31bb8, 5, 713, 0xf612542f);
    return 0xffffffff;
}
