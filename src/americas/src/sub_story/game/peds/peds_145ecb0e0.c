#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"

void sub_145ecb0e0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint32_u *)&g_147c32fb8;
    v2 = *(uint32_u *)&g_147c32fbc;
    *(uint64_u *)&g_147c32fe0 = *(uint64_u *)&g_147c32fe0 | 0x902f3b5821f;
    *(uint32_u *)&g_147c32fb8 = ~v1 & 0x6fe7;
    v3 = *(uint32_u *)&g_147c32fc0;
    *(uint32_u *)&g_147c32fbc = ~v2 & 0x1df1b;
    v4 = ~*(uint32_u *)&g_147c32fc4 & 0x1feff;
    *(uint32_u *)&g_147c32fc0 = ~v3 & 0x1fffe;
    v5 = *(uint32_u *)&g_147c32fc8;
    *(uint32_u *)&g_147c32fc4 = v4;
    v6 = ~*(uint32_u *)&g_147c32fcc & 0x1fbff;
    *(uint32_u *)&g_147c32fc8 = ~v5 & 0x1fdff;
    v7 = *(uint32_u *)&g_147c32fd0;
    *(uint32_u *)&g_147c32fcc = v6;
    v8 = ~*(uint32_u *)&g_147c32fd4 & 0x1f7ff;
    *(uint32_u *)&g_147c32fd0 = ~v7 & 0x1fffd;
    v9 = *(uint32_u *)&g_147c32fd8;
    *(uint32_u *)&g_147c32fd4 = v8;
    *(uint32_u *)&g_147c32fd8 = ~v9 & 0x1bfff;
    return;
}
