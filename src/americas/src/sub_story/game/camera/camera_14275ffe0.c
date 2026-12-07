#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14275ffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4c30.h"
#include "americas/src/sub_story/game/camera/camera_142760050.h"

void sub_14275ffe0(void)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14ab59dd4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 1968;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_14ab59df0 + v3);
            local_38 = *(uint128_t *)(g_14ab59de0 + v3);
            sub_142760050(&local_38, v4);
            v3 = v3 + 1968;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_14ab59dd4 = 0;
    return;
}
