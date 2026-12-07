#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4af90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409820c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1454a2b40.h"

int8_t sub_140c4af90(void)
{
    sub_140c4afa0();
    return 1;
}

void sub_140c4afa0(void)
{
    uint32_t v1, v5;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
    sub_144dc3790(&local_38, &local_28);
    v2 = local_28;
    v3 = local_28;
    *(uint32_u *)&g_14a9454ac = v1;
    *(uint128_t *)&g_14a9454b0 = v2;
    local_48 = v3;
    v4 = sub_1454a2b40(&local_48);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)v4;
    }
    *(uint32_u *)&g_14a9454a8 = v5;
    return;
}
