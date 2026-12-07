#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458b5d60.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1458b5d60(void)
{
    uint64_t rsi;
    uint32_t v1;

    sub_140004b40(&g_1498ad7a0);
    if ((uint8_t)sub_1458b5dc0() != 0) {
        v1 = 0;
        sub_144d9dab0(&g_1498ad7a0);
        return v1;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_1498915f8 == 0 || *(uint32_u *)&g_149891608 == 0 || *(uint32_u *)&g_149891618 == 0 || *(uint32_u *)&g_149891628 == 0) {
        sub_144d9dab0(&g_1498ad7a0);
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(&g_1498ad7a0);
    return v1;
}

int8_t sub_1458b5dc0(void)
{
    return *(uint32_u *)&g_149891cb8 >= *(uint32_u *)&g_1498ad810;
}
