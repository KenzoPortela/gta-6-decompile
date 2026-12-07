#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a785e0.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/network/network_142223020.h"

uint64_t sub_145a785e0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_147445e6c;
    if (v1 >= 1) {
        memset(*(uint64_u *)&g_147445e70, 0, (int64_t)v1 << 2);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145a78610)();
}

void sub_145a78610(void)
{
    *(uint8_t *)&g_147445e78 = 0;
    *(uint32_u *)&g_146845e90 = 0x7fffffff;
    *(uint32_u *)&g_146845e94 = 0xffffffff;
    return;
}
