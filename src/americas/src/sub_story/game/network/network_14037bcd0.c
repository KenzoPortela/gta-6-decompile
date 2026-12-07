#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037bcd0.h"

uint32_t sub_14037bcd0(void)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = *(uint64_u *)&g_1498448d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = *(uint32_u *)&g_1498448c8;
    } else {
        v2 = ((fn_t)v1)();
    }
    v3 = (uint32_t)v2 > 2 ? (uint32_t)v2 : 2;
    return v3 < 16 ? v3 : 16;
}
