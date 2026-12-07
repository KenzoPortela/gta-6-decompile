#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2c60.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7250.h"

uint64_t sub_145db2c60(void)
{
    uint64_t v1;

    v1 = sub_14121e850(26);
    *(uint64_u *)&g_1498cb7c8 = v1;
    return v1;
}
