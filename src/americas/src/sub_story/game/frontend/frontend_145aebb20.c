#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aebb20.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_14180fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e860.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e960.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/frontend/frontend_145aebc80.h"

int8_t sub_145aebb20(void)
{
    uint64_t v1, v2;

    if (*(uint8_t *)&g_149851398 == 1) {
        sub_1402675a0(&g_146c69b08, 1, __noarg, 275, 0x28939114, 0);
    } else {
        v1 = sub_144e4ba80();
        sub_14180fec0(&g_14984dbd0, (uint32_t)v1);
        sub_145aebc70(&g_149848c70, 0);
        sub_145aebc70(&g_14984a048, 1);
        sub_145aebc70(&g_14984b420, 2);
        sub_145aebc70(&g_14984c7f8, 3);
        ((void (*)(FD_ANYARGS))sub_141d3e860)(&g_14984dc98, 3);
        sub_145aebc80(&g_1498501b0, 60, 180);
        sub_1457c72d0(&g_1498501b0);
        *(uint32_u *)&g_14985139c = 0;
        *(uint8_t *)&g_1498501e0 = 0;
        memset(&g_1498501e4, 0, 4164);
        sub_145aebc80(&g_149851228, 60, 180);
        sub_1457c72d0(&g_149851228);
        *(uint32_u *)&g_1498513a0 = 0;
        sub_141d3e8b0(((void * (*)(FD_ANYARGS))sub_1414e70e0)(40));
        v2 = sub_141d3e960();
        *(uint8_t *)&g_1498513a4 = 0;
        *(uint8_t *)&g_149851398 = 1;
        if ((uint8_t)v2 == 0) {
            sub_143da2e40();
        }
    }
    return *(uint8_t *)&g_149851398;
}

void sub_145aebc70(struct s_145aebc70_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x13d0_8 = a1->f0x13d0_8 | 1;
    return;
}
