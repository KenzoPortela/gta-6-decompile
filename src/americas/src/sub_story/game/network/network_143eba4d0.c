#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eba4d0.h"
#include "americas/src/sub_story/game/network/network_143e08dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e924c0.h"

int8_t sub_143eba4d0(void)
{
    uint64_t v1;

    v1 = sub_143e08dd0();
    return (~(uint8_t)v1 | *(uint8_t *)&g_1498f78a0) & 1;
}
