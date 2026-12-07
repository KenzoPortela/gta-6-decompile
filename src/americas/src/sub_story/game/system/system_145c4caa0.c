#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4caa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/system/system_141e69e90.h"
#include "americas/src/sub_story/game/animation/animation_143efda10.h"
#include "americas/src/sub_story/game/animation/animation_143efda20.h"
#include "americas/src/sub_story/game/scene/scene_143efda60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f66f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b670.h"
#include "americas/src/sub_story/game/frontend/frontend_145a245e0.h"
#include "americas/src/sub_story/game/text/CarriablePrompt.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddac90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddacf0.h"

int32_t sub_145c4caa0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_149930880 = 0xfffffff;
    *(uint64_u *)&g_1499307b0 = 0;
    *(uint64_u *)&g_1499307d0 = 0;
    *(ptr_u *)&g_1499307b8 = (void *)sub_144084070;
    *(ptr_u *)&g_1499307d8 = (void *)sub_144084070;
    *(uint64_u *)&g_1499307c0 = 0;
    *(uint64_u *)&g_1499307e0 = 0;
    *(ptr_u *)&g_149930800 = (void *)sub_145ddac90;
    *(ptr_u *)&g_1499307c8 = (void *)sub_144084030;
    *(ptr_u *)&g_1499307e8 = (void *)sub_144084030;
    *(ptr_u *)&g_1499307f0 = (void *)sub_145a35100;
    *(ptr_u *)&g_149930810 = (void *)sub_145a24760;
    *(ptr_u *)&g_149930818 = (void *)&g_149930800;
    *(ptr_u *)&g_149930808 = (void *)&g_1499307f0;
    *(ptr_u *)&g_149930840 = (void *)sub_145a247b0;
    *(uint64_u *)&g_1499307f8 = v1;
    *(ptr_u *)&g_149930850 = (void *)sub_145a246a0;
    *(ptr_u *)&g_149930820 = (void *)sub_145a246f0;
    *(ptr_u *)&g_149930828 = (void *)&g_149930810;
    *(ptr_u *)&g_149930830 = (void *)sub_145a24820;
    *(ptr_u *)&g_149930838 = (void *)&g_149930820;
    *(ptr_u *)&g_149930848 = (void *)&g_149930830;
    *(ptr_u *)&g_149930860 = (void *)sub_145a245e0;
    *(ptr_u *)&g_149930858 = (void *)&g_149930840;
    *(ptr_u *)&g_149930868 = (void *)&g_149930850;
    *(ptr_u *)&g_149930870 = (void *)sub_145ddacf0;
    *(ptr_u *)&g_149930878 = (void *)&g_149930860;
    *(ptr_u *)&g_14abce390 = (void *)&g_149930870;
    atexit(sub_143efda10);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149930db8 = 0;
    *(uint64_u *)&g_149930dc8 = 0;
    *(uint32_u *)&g_149930884 = 0x4eac44fc;
    *(uint32_u *)&g_149930888 = 0xf1678534;
    *(ptr_u *)&g_149930dc0 = (void *)sub_140004380;
    *(ptr_u *)&g_149930de8 = (void *)sub_14591b680;
    *(ptr_u *)&g_14abce390 = (void *)&g_149930de8;
    *(uint128_u *)&g_14a9b1208 = 0;
    *(ptr_u *)&g_149930dd0 = (void *)sub_140004380;
    *(ptr_u *)&g_149930dd8 = (void *)sub_1458f6700;
    *(uint64_u *)&g_149930de0 = v2;
    *(ptr_u *)&g_149930df0 = (void *)&g_149930dd8;
    sub_141e69e90();
    atexit(sub_143efda20);
    *(uint64_u *)&g_14a951460 = 0xf0000000f;
    return atexit(sub_143efda60);
}
