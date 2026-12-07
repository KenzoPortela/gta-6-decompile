#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52a70.h"

uint64_t sub_142a52a70(uint32_t a1)
{
    bool v1;
    uint32_t v2;
    uint64_t v3;

    if (((uint8_t)a1 & 1) == 0) {
        if (__builtin_expect(!!(((uint8_t)a1 & 8) != 0), 0)) {
            return 0xb841988c;
        }
        if (((uint8_t)a1 & 0x10) != 0) {
            return 0x29eb385c;
        }
        if (((uint8_t)a1 & 0x20) != 0) {
            return 0xd4e9057d;
        }
        if (((uint8_t)a1 & 0x40) != 0) {
            v1 = ((uint8_t)~a1 & 0xc0) == 0;
            v2 = 0xbb5c7348;
            return v1 ? 0x60624708 : v2;
        }
        if ((a1 >> 8) & 1) {
            v3 = 0x37104afd;
        } else if ((a1 >> 9) & 1) {
            v3 = 0x9ba74c01;
        } else {
            v3 = (uint32_t)((int32_t)(a1 << 29) >> 31) & 0x4a865ede;
        }
        return v3;
    }
    v1 = ((uint8_t)~a1 & 3) == 0;
    v2 = 0xda4d50f6;
    return v1 ? 0x984750e7 : v2;
}
