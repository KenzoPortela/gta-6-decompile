#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f047f0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f047f0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14a9453ac = 0;
    v1 = *(uint64_u *)&g_14a9453b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a9453b0 = 0;
    *(uint32_u *)&g_14a9453a8 = 0;
    *(uint32_u *)&g_14a9453bc = 0;
    v2 = *(uint64_u *)&g_14a9453c0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a9453c0 = 0;
    *(uint32_u *)&g_14a9453b8 = 0;
    return;
}
