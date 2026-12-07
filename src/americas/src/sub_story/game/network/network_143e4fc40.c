#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fc40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498d570c = 0;
    v1 = *(uint64_u *)&g_1498d5710;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498d5708 = 0;
    *(uint64_u *)&g_1498d5710 = 0;
    return;
}
