#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84a00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/stats/stats_141d97030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b84a00(void)
{
    uint64_t v1;

    sub_141d97030(*(uint64_u *)&g_14929bba0, *(uint16_u *)&g_14929bbaa);
    *(uint64_u *)&g_14929bba0 = 0;
    *(uint32_u *)&g_14929bba8 = 0;
    *(uint8_t *)&g_14929bb98 = 1;
    v1 = *(uint64_u *)&g_14929bbb0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14929bbb0 = 0;
    *(uint32_u *)&g_14929bbb8 = 0;
    return;
}
