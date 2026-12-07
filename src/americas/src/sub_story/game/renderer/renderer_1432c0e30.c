#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c0e30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485662cc = 0;
    v1 = *(uint64_u *)&g_1485662d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485662c8 = 0;
    *(uint64_u *)&g_1485662d0 = 0;
    return;
}
