#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c7060.h"

int32_t sub_1456c7060(uint32_t a1)
{
    int32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 15), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return *(uint32_u *)&g_147c36444;
    case 1:
        return *(uint32_u *)&g_147c36454;
    case 2:
        return *(uint32_u *)&g_147c36464;
    case 3:
        return *(uint32_u *)&g_147c36474;
    case 4:
        return *(uint32_u *)&g_147c36484;
    case 5:
        return *(uint32_u *)&g_147c36494;
    case 6:
        return *(uint32_u *)&g_147c364a4;
    case 7:
        return *(uint32_u *)&g_147c364b4;
    case 8:
        return *(uint32_u *)&g_147c364c4;
    case 9:
        return *(uint32_u *)&g_147c36544;
    case 10:
        return *(uint32_u *)&g_147c364d4;
    case 11:
        return *(uint32_u *)&g_147c364e4;
    case 12:
        return *(uint32_u *)&g_147c364f4;
    case 13:
        return *(uint32_u *)&g_147c36514;
    case 14:
        return *(uint32_u *)&g_147c36524;
    case 15:
        return *(uint32_u *)&g_147c36534;
    default:
        __unreachable();
    }
}
