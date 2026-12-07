#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff4a0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"

int32_t sub_145eff4a0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_1498f7140 == -1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f71c8 == -1), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498f7250 == -1), 1)) {
        v1 = 2;
    } else if (*(uint32_u *)&g_1498f72d8 == -1) {
        v1 = 3;
    } else if (*(uint32_u *)&g_1498f7360 == -1) {
        v1 = 4;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}
