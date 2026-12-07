#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142015610.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142015610(void)
{
    uint32_t v1;
    uint8_t local_50[24];
    uint8_t local_38[16];
    uint8_t local_28[24];

    sub_144f2b0e0(local_28);
    sub_144decea0(local_50, local_28, 1);
    v1 = *(uint32_u *)local_50;
    *(uint64_u *)&local_50[8] = 0x10001;
    *(uint32_u *)&g_14856e514 = v1;
    *(uint64_u *)local_50 = 0x3f8000003f800000;
    *(uint64_u *)&local_50[16] = 0;
    sub_1400fe7d0(local_38, local_28, &g_14856e51c, local_50);
    *(uint8_t *)&g_14856e518 = *(float_u *)&g_14856e51c > *(float_u *)&g_14a01ad54;
    return;
}
