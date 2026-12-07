#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1421b5de0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1471275a4 = 0;
    v1 = *(uint64_u *)&g_1471275a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1471275a0 = 0;
    *(uint64_u *)&g_1471275a8 = 0;
    return;
}
