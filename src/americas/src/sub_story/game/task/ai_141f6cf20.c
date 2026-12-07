#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6cf20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_141f6cf20(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint16_u *)&g_14ab46530 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)&g_14ab46528 + v1;
        v4 = *(uint64_u *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v3 + 15) < 0 ? v3 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4),   &v5);
        if ((uint32_t)v5 == a1) break;
        v2 = v2 + 1;
        if (v2 >= *(uint16_u *)&g_14ab46530) {
            return 0xffffffff;
        }
        v1 = v1 + 80;
    }
    return v2;
}
