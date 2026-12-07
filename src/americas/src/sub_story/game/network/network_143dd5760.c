#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5760.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b81180.h"

int8_t sub_143dd5760(void)
{
    return (*(uint8_t *)&g_14aad5d24 & 0xfe) == 8;
}

uint64_t sub_143dd5770(void)
{
    uint8_t v1;

    if (*(int32_u *)&g_149854370 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149854370);
        if (*(uint32_u *)&g_149854370 == -1) {
            sub_145b812a0(&g_149853ed0);
            sub_1455db934(&g_149854370);
        }
    }
    v1 = *(uint8_t *)&g_14aad5d24;
    if (v1 != 5 && v1 != 12) {
        if ((uint8_t)sub_143dd5760() == 0) {
            return (uint64_t)&g_149853ed0;
        }
    }
    return (uint64_t)&g_14aad4660;
}
