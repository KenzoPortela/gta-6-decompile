#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458dabb0.h"

uint64_t sub_1458dabb0(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    if ((a1 >> 8) & 1) {
        return 0x84533f51;
    }
    if (__builtin_expect(!!((int8_t)a1 < 0), 0)) {
        return 0x3b6765c5;
    }
    if (((uint8_t)a1 & 1) != 0) {
        return 0xd8bfc83d;
    }
    if (((uint8_t)a1 & 2) != 0) {
        return 0xfe776b91;
    }
    if ((a1 >> 10) & 1) {
        return 0xa8433630;
    }
    if ((a1 >> 11) & 1) {
        return 0x5d0ec378;
    }
    if ((a1 >> 12) & 1) {
        return 0x53f14a06;
    }
    if ((a1 >> 13) & 1) {
        return 0xf407a01c;
    }
    if (((uint8_t)a1 & 0x20) != 0) {
        return 0xc6201911;
    }
    if (((uint8_t)a1 & 0x40) != 0) {
        return 0x56ec0401;
    }
    if ((a1 >> 14) & 1) {
        return 0x4693bf6a;
    }
    if ((int16_t)a1 < 0) {
        return 0xa4d4e59f;
    }
    if ((a1 >> 16) & 1) {
        return 0xde912466;
    }
    if ((a1 >> 17) & 1) {
        return 0x5103eb3f;
    }
    if (((uint8_t)a1 & 8) != 0) {
        v1 = 0x813a11df;
    } else if (((uint8_t)a1 & 0x10) != 0) {
        v1 = 0x7cbe434c;
    } else if ((a1 >> 9) & 1) {
        v1 = 0x7b953e23;
    } else {
        v1 = (uint32_t)((int32_t)(a1 << 29) >> 31) & 0xc1103dbf;
    }
    return v1;
}
