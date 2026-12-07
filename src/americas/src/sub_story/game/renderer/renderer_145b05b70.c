#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05b70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/animation/animation_142b96be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void *sub_145b05b70(void)
{
    struct s_145b05b70_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145b05bc0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x816d4c52, 1));
    v2 = (void *)sub_144f97130(16);
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
    }
    *(ptr_u *)&g_147c17ea0 = v2;
    return v2;
}

void sub_145b05bc0(uint64_t a1)
{
    sub_1417abae0(&g_1498fa968, 80, a1, 8); return;
}
