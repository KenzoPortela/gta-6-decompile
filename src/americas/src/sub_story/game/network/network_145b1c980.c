#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b1c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b1c980(void)
{
    uint32_t local_c;

    if (*(uint8_t *)&g_1479f7820 == 0) {
        sub_1455dd264();
        sub_145b1c9c0(&g_1479f7830, __noarg, local_c);
        *(uint8_t *)&g_1479f7820 = 1;
    }
    return;
}

void *sub_145b1c9c0(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 38, "00000000-0000-0000-0000-0000%08x", shadow_2);
    return a1;
}
