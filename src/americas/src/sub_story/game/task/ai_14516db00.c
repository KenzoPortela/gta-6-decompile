#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"

int32_t sub_14516db00(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1;
    if (__builtin_expect(!!(a1 < 28), 1)) {
        v2 = v1 - 2;
        if (v2 > 14) {
            if (a1 == 24) {
                return 10;
            }
        } else {
            switch ((uint64_t)v2) {
            case 0:
                return 7;
            case 1:
                return 16;
            case 2: case 3: case 5: case 6: case 7: case 9: case 11: case 13:
                break;
            case 4:
                return 6;
            case 8:
                return 3;
            case 10:
                return 17;
            case 12:
                return 15;
            case 14:
                return 5;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = v1 - 28;
        if (v3 > 13) {
            v4 = v1 - 54;
            if (v4 > 8) {
                if (a1 == 49) {
                    return 13;
                }
            } else {
                switch ((uint64_t)v4) {
                case 0:
                    return 0;
                case 1: case 4: case 5: case 6: case 7:
                    break;
                case 2:
                    return 11;
                case 3:
                    return 19;
                case 8:
                    return 18;
                default:
                    __unreachable();
                }
            }
        } else {
            switch ((uint64_t)v3) {
            case 0:
                return 9;
            case 1: case 3: case 4: case 5: case 8: case 9: case 11: case 12:
                break;
            case 2:
                return 8;
            case 6:
                return 1;
            case 7:
                return 12;
            case 10:
                return 14;
            case 13:
                return 4;
            default:
                __unreachable();
            }
        }
    }
    return 20;
}
