#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fea0.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fea0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1498e1e8c = 4096;
    *(uint64_u *)&g_1498dfe80 = 4097;
    *(uint32_u *)&g_1498dfe74 = 0;
    v1 = *(uint64_u *)&g_1498dfe78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498dfe70 = 0;
    *(uint64_u *)&g_1498dfe78 = 0;
    return;
}
