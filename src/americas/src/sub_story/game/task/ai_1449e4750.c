#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e4750.h"

int32_t sub_1449e4750(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 - 2;
    if (v1 > 26) {
        return 0xffffffff;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 498;
    case 1:
        return 489;
    case 2:
        return (a2 >> 24) & 1 ? (uint32_t)462 : 510;
    case 3:
        return 519;
    case 4:
        return 483;
    case 5:
        return 470;
    case 6:
        return 540;
    case 7:
        return 485;
    case 8: case 9: case 10: case 13: case 14: case 15: case 16: case 18: case 19: case 21: case 24: case 25:
        break;
    case 11:
        return 468;
    case 12:
        return 486;
    case 17:
        return 538;
    case 20:
        return 464;
    case 22:
        return 528;
    case 23:
        return 529;
    case 26:
        return 541;
    default:
        __unreachable();
    }
    return 0xffffffff;
}
