#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_1420a1c50(void)
{
    struct s_144e89060_0 *v1;
    uint64_t v2;

    v1 = (struct s_144e89060_0 *)&g_1498fc360;
    v2 = 0x34000;
    do {
        *(uint128_u *)((void *)v1 - 64) = 0;
        sub_144e89040((void *)v1 - 48);
        sub_144e89040((void *)v1 - 24);
        sub_144e89040(v1);
        v1 = (void *)v1 + 104;
        v2 = v2 - 104;
    } while (v2 != 0);
    *(uint128_u *)&g_149930320 = 0;
    sub_1406eaa90(&g_149930360);
    sub_1406eaa90(&g_149930380);
    *(uint64_u *)&g_1499304f8 = 0;
    *(uint128_u *)&g_149930410 = 0;
    return;
}
