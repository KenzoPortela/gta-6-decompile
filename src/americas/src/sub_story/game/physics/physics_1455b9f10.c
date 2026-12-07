#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9f10.h"

int32_t sub_1455b9f10(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    int32_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 - 1;
        if (v1 > 4) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = (a1 & 0xffffffffffffff00) | (((uint8_t)a1 ^ 1) | (a4 != a3));
            return v2;
        case 1:
            v3 = a4 < a3;
            break;
        case 2:
            v3 = a4 > a3;
            break;
        case 3:
            v3 = a4 <= a3;
            break;
        case 4:
            v3 = a4 >= a3;
            break;
        default:
            __unreachable();
        }
        v2 = (a1 & 0xffffffffffffff00) | ((uint8_t)a1 & v3);
        return v2;
    }
    if ((uint8_t)a1 == 0) {
        return 0;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(a4 == a3);
}
