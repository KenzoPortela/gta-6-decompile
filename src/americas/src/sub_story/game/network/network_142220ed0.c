#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142220ed0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147445e6c = 0;
    v1 = *(uint64_u *)&g_147445e70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147445e68 = 0;
    *(uint64_u *)&g_147445e70 = 0;
    return;
}
