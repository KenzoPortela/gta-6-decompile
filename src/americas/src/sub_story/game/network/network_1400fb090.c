#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"

uint64_t sub_1400fb090(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1 - 2;
    if (v1 > 12) {
        if (a2 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v1;
    } else {
        v4 = (uint32_t)6147 >> ((uint8_t)v1 & 0x1f);
        if (((~a2 | (uint8_t)v4) & 1) != 0) {
            v2 = v4;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v4;
    }
    v2 = (v3 & 0xffffffffffffff00) | (((uint32_t)a1 == 23) | ((uint32_t)a1 == 28));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
