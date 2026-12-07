#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbea0.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/system/system_1407e8bf0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432bbea0(void)
{
    sub_142bd3d10();
    sub_1432bbec0();
    sub_143256f30();
    sub_1432bbf00(); return;
}

uint64_t sub_1432bbec0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856041c = 0;
    v1 = *(uint64_u *)&g_148560420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148560420 = 0;
    *(uint32_u *)&g_148560418 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1407fe980)();
}

void sub_1432bbf00(void)
{
    sub_1424957b0(&g_14855f580);
    sub_1424957b0(&g_14855f588);
    sub_1424957b0(&g_14855f590);
    sub_1424957b0(&g_14855f5a8);
    sub_1424957b0(&g_14855f5a0); return;
}
