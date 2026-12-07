#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14485db40.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"

uint128_t sub_14485db40(void)
{
    uint128_t v1;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_30[24];

    *(uint64_u *)&local_30[8] = 0x10001;
    *(uint64_u *)local_30 = 0x3f8000003f800000;
    *(uint64_u *)&local_30[16] = 0;
    sub_144ec37c0(local_58);
    sub_144f9e2b0(&local_48, local_58, local_30);
    v1 = local_48;
    *(uint128_t *)&g_149e6efb0 = v1;
    return v1;
}
