#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"

void sub_1412d87c0(void)
{
    uint128_t v1;

    *(uint32_u *)&g_14a958668 = *(uint32_u *)&g_14a958668 | 0x4b2109;
    v1 = *(uint128_u *)&g_14a958660;
    *(uint128_u *)&g_1499a6c70 = v1;
    *(uint128_u *)&g_1499a6c88 = v1;
    *(uint32_u *)&g_1499a6c78 = *(uint32_u *)&g_1499a6c78 | 0x200002c0;
    *(uint32_u *)&g_1499a6c90 = *(uint32_u *)&g_1499a6c90 & 0xffbffffa;
    return;
}
