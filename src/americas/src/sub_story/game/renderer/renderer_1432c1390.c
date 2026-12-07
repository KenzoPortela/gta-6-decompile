#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c1390(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148efea4c = 0;
    v1 = *(uint64_u *)&g_148efea50;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_148efea58 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148efea48 = 6;
    *(uint64_u *)&g_148efea50 = 0;
    *(uint32_u *)&g_148efe9ac = 0;
    v2 = *(uint64_u *)&g_148efe9b0;
    if (__builtin_expect(!!(v2 != (uint64_t)&g_148efe9b8 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148efe9a8 = 6;
    *(uint64_u *)&g_148efe9b0 = 0;
    return;
}
