#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/script/script_1418abc00.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/network/network_142efc690.h"
#include "americas/src/sub_story/game/network/network_142efca70.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"

void sub_145b6a3e0(void)
{
    *(ptr_u *)&g_14a951650 = (void *)&g_1463a1f68;
    *(v256_u *)&g_14a9516b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9516d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951658 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951678 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a951698 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14a9516d0 = (void *)sub_142efca70;
    *(v256_u *)&g_14a9516f0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a951710 = 0;
    *(ptr_u *)&g_14a9516f8 = (void *)sub_141516800;
    *(v256_u *)&g_14a951720 = v256(0, 0, 0, 0);
    sub_145b6a480();
    *(ptr_u *)&g_14a951718 = (void *)&g_14a951650;
    return;
}

void sub_145b6a480(void)
{
    *(ptr_u *)&g_14a951720 = (void *)sub_1418abc00;
    return;
}
