#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140266910.h"

int8_t sub_140266910(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    if (a1 != 4) {
        if (a1 > 5) {
            return 0;
        }
        switch ((uint64_t)a1) {
        case 0:
            v1 = a2 < a3;
            break;
        case 1:
            v1 = a2 <= a3;
            break;
        case 2:
            v1 = a2 > a3;
            break;
        case 3:
            v1 = a2 >= a3;
            break;
        case 4:
            v1 = 0;
            break;
        case 5:
            v1 = a2 != a3;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = a2 == a3;
    }
    return v1;
}
