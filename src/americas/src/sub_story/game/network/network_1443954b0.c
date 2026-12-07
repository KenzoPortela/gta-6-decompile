#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443954b0.h"
#include "americas/src/sub_story/game/system/system_141e95e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443954b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149ab13ac = 0;
    v1 = *(uint64_u *)&g_149ab13b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149ab13a8 = 0;
    *(uint64_u *)&g_149ab13b0 = 0;
    return;
}
