#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a890.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/stats/stats_1457d7490.h"

void sub_145b3a890(void *a1)
{
    uint8_t local_28[20];

    sub_145b3a900(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_147bdf630 = 0;
    *(uint32_u *)&g_147bdf6a8 = 0;
    *(uint32_u *)&g_147bdf6ab = 0;
    sub_141621a70(local_28, a1, "zmt", &g_147bdf630);
    return;
}

void sub_145b3a900(struct s_145b3a900_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c3090;
    return;
}
