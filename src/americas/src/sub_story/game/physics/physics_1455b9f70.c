#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9f70.h"

int8_t sub_1455b9f70(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    int32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 - 1;
        if (v1 >= 5) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            return ((uint8_t)a1 ^ 1) | (a4 != a3);
        case 1:
            v2 = a4 < a3;
            break;
        case 2:
            v2 = a4 > a3;
            break;
        case 3:
            v2 = a4 <= a3;
            break;
        case 4:
            v2 = a4 >= a3;
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = a4 == a3;
    }
    return (uint8_t)a1 & v2;
}
