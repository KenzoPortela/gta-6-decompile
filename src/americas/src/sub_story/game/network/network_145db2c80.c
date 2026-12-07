#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2c80.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/network/network_143df9f60.h"

uint64_t sub_145db2c80(void)
{
    uint64_t v1;

    v1 = sub_14121e850(30);
    *(uint64_u *)&g_1498cb7d0 = v1;
    return v1;
}
