#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dd120.h"

int8_t sub_1403dd120(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1403dd130() ^ 1;
    return v1;
}

int8_t sub_1403dd130(void)
{
    return *(uint8_t *)&g_149e25634;
}
