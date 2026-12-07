#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int8_t sub_140092db0(struct s_140092db0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;
    bool v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)(a2 - 21) <= 6), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a2 > 34), 1)) {
        return 0;
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0: case 1: case 2:
        return v1;
    case 3: case 11: case 12: case 13: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34:
        return 0;
    case 4: case 16:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 4;
        break;
    case 5: case 15:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 2;
        break;
    case 6: case 20:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 3;
        break;
    case 7: case 17:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 5;
        break;
    case 8: case 18:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 7;
        break;
    case 9: case 19:
        v1 = sub_144db6ef0(a1->f0x20_32);
        v2 = (uint32_t)v1 == 9;
        break;
    case 10: case 14:
        v2 = a3 == 0;
        break;
    default:
        __unreachable();
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)v2;
}
