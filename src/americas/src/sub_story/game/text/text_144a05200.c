#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144a05200.h"

int32_t sub_144a05200(uint64_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 462;
    if (v1 < 37) {
        switch ((uint64_t)v1) {
        case 0: case 7:
            return 4;
        case 1:
            return 10;
        case 2:
            return 22;
        case 3: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35:
            return 0;
        case 4: case 5:
            break;
        case 6:
            return 13;
        case 8:
            return 7;
        case 21:
            return 6;
        case 23:
            return 9;
        case 24: case 25: case 26:
            return 14;
        case 27:
            return 3;
        case 36:
            return 2;
        default:
            __unreachable();
        }
    } else {
        v2 = (uint32_t)a1 - 510;
        if (__builtin_expect(!!(v2 > 30), 0)) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0: case 1: case 2: case 3:
            return 4;
        case 4: case 5:
            return 33;
        case 6: case 7: case 8:
            return 1;
        case 9:
            return 5;
        case 10:
            return 20;
        case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 29:
            return 0;
        case 16:
            return 17;
        case 24:
            return 21;
        case 28:
            return 19;
        case 30:
            break;
        default:
            __unreachable();
        }
    }
    return 8;
}
