#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ebd0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"

void sub_141d8ebd0(void)
{
    *(ptr_u *)&g_1498f9d78 = (void *)&g_1498f9d50;
    *(uint64_u *)&g_1498f9d80 = sub_1414e70e0();
    *(uint32_u *)&g_1498f9d88 = 0x8000;
    *(uint64_u *)&g_1498f9d70 = 0;
    *(uint128_u *)&g_1498f9d90 = 0;
    *(uint64_u *)&g_1498f9da0 = 0;
    return;
}
