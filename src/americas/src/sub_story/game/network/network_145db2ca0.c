#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2ca0.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/network/network_14184ce10.h"

uint64_t sub_145db2ca0(void)
{
    uint64_t v1;

    v1 = sub_14121e850(60);
    *(uint64_u *)&g_1498cb7d8 = v1;
    return v1;
}
