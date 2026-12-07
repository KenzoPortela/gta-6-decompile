#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7400.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/control/control_140bbe150.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdff60.h"
#include "americas/src/sub_story/game/peds/peds_141bdffc0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"

void sub_1458c7400(void)
{
    sub_140091b50(&g_14aae3b78);
    *(uint64_u *)&g_14aae3b88 = 0;
    ((void (*)(FD_ANYARGS))sub_1458c7610)(120);
    sub_141bdff60(&g_14aae3ba8);
    sub_141bdff60(&g_14aae4840);
    sub_141bdff60(&g_14aae54d8);
    sub_141bdff60(&g_14aae6170);
    sub_141bdff60(&g_14aae6e08);
    sub_141bdff60(&g_14aae7aa0);
    sub_141bdff60(&g_14aae8738);
    sub_141bdff60(&g_14aae93d0);
    *(uint64_u *)&g_14aaeb4b8 = 0;
    sub_1458c7630();
    *(uint32_u *)&g_14aaeb4c8 = 1;
    sub_140091b50(&g_14aaeb4d0);
    sub_140091b50(&g_14aaeb4e0);
    *(uint32_u *)&g_14aaeb4f0 = 1;
    sub_140091b50(&g_14aaeb4f8);
    sub_140091b50(&g_14aaeb508);
    *(uint32_u *)&g_14aaeb518 = 1;
    sub_140091b50(&g_14aaeb520);
    sub_140091b50(&g_14aaeb530);
    *(uint32_u *)&g_14aaeb540 = 1;
    sub_140091b50(&g_14aaeb548);
    sub_140091b50(&g_14aaeb558);
    *(uint32_u *)&g_14aaeb568 = 1;
    sub_140091b50(&g_14aaeb570);
    sub_140091b50(&g_14aaeb580);
    *(uint32_u *)&g_14aaeb590 = 1;
    sub_140091b50(&g_14aaeb598);
    sub_140091b50(&g_14aaeb5a8);
    *(uint32_u *)&g_14aaeb5b8 = 1;
    sub_140091b50(&g_14aaeb5c0);
    sub_140091b50(&g_14aaeb5d0);
    *(uint32_u *)&g_14aaeb5e0 = 1;
    sub_140091b50(&g_14aaeb5e8);
    sub_140091b50(&g_14aaeb5f8);
    *(uint32_u *)&g_14aaeb608 = 1;
    sub_140091b50(&g_14aaeb610);
    sub_140091b50(&g_14aaeb620);
    *(uint32_u *)&g_14aaeb630 = 1;
    sub_140091b50(&g_14aaeb638);
    sub_140091b50(&g_14aaeb648);
    *(uint32_u *)&g_14aaeb658 = 0xffffffff;
    *(uint64_u *)&g_14aaeb668 = 127;
    *(uint64_u *)&g_14aaeb660 = 0xffffffff00000000;
    *(uint32_u *)&g_14aaeb670 = 0;
    *(uint32_u *)&g_14aaeb67c = 1000;
    ((void (*)(FD_ANYARGS))sub_1458c7610)(72);
    ((void (*)(FD_ANYARGS))sub_1458c7630)(72); return;
}

void sub_1458c7610(void)
{
    *(uint128_u *)&g_14aae3b95 = 0;
    *(uint128_u *)&g_14aae3b8c = 0;
    (void)(atomic_xchg32((uint64_t)&g_14aae3b88, 0));
    return;
}

void sub_1458c7630(void)
{
    *(uint32_u *)&g_14aaeb4c0 = 0xffffffff;
    sub_141bdffc0(&g_14aae3ba8);
    *(uint32_u *)&g_14aae483c = 0xffffffff;
    sub_141bdffc0(&g_14aae4840);
    *(uint32_u *)&g_14aae54d4 = 0xffffffff;
    sub_141bdffc0(&g_14aae54d8);
    *(uint32_u *)&g_14aae616c = 0xffffffff;
    sub_141bdffc0(&g_14aae6170);
    *(uint32_u *)&g_14aae6e04 = 0xffffffff;
    sub_141bdffc0(&g_14aae6e08);
    *(uint32_u *)&g_14aae7a9c = 0xffffffff;
    sub_141bdffc0(&g_14aae7aa0);
    *(uint32_u *)&g_14aae8734 = 0xffffffff;
    sub_141bdffc0(&g_14aae8738);
    *(uint32_u *)&g_14aae93cc = 0xffffffff;
    sub_141bdffc0(&g_14aae93d0);
    *(uint32_u *)&g_14aaea064 = 0xffffffff;
    return;
}
