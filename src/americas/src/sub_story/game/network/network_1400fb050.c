#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"

uint64_t sub_1400fb050(uint32_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1 > 31) {
        if (a2 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    } else {
        v2 = (uint32_t)0xc5000603 >> ((uint8_t)a1 & 0x1f);
        if (((~a2 | (uint8_t)v2) & 1) != 0) {
            v1 = v2;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        rax = v2;
    }
    v1 = (rax & 0xffffffffffffff00) | ((a1 == 6) | (a1 == 15));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
