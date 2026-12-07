#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145915000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145915070.h"

void sub_145915000(void)
{
    if (__builtin_expect(!!((uint8_t)sub_145915060() != 0), 0)) {
        sub_1457d1ec0(&g_146cb4b88, 1, 3164, 0x6d552efc); return;
    }
    sub_145915070();
    sub_140cad360(&g_149891d50, 0, 4, 256);
    *(uint32_u *)&g_149891e78 = 1;
    return;
}

int8_t sub_145915060(void)
{
    return *(uint32_u *)&g_149891e78 != 0;
}
