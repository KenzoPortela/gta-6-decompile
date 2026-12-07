#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2c00.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"

uint64_t sub_145db2c00(void)
{
    uint64_t v1;

    v1 = sub_14121e850(5);
    *(uint64_u *)&g_149e24c90 = v1;
    return v1;
}
