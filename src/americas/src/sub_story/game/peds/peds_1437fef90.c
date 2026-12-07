#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fef90.h"

uint64_t sub_1437fef90(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1 >> 8) & 1), 0)) {
        return 256;
    }
    if (__builtin_expect(!!((int8_t)a1 < 0), 0)) {
        return 128;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 1) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 2) != 0), 0)) {
        return 2;
    }
    if (__builtin_expect(!!((a1 >> 10) & 1), 0)) {
        return 1024;
    }
    if (__builtin_expect(!!((a1 >> 11) & 1), 0)) {
        return 2048;
    }
    if (__builtin_expect(!!((a1 >> 12) & 1), 0)) {
        return 4096;
    }
    if (__builtin_expect(!!((a1 >> 13) & 1), 0)) {
        return 8192;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 0x20) != 0), 0)) {
        return 32;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 0x40) != 0), 0)) {
        return 64;
    }
    if ((a1 >> 14) & 1) {
        return 0x4000;
    }
    if ((int16_t)a1 < 0) {
        return 0x8000;
    }
    if ((a1 >> 16) & 1) {
        return 0x10000;
    }
    if ((a1 >> 17) & 1) {
        return 0x20000;
    }
    if (__builtin_expect(!!(((uint8_t)a1 & 8) != 0), 1)) {
        return 8;
    }
    if (((uint8_t)a1 & 0x10) != 0) {
        return 16;
    }
    if ((a1 >> 9) & 1) {
        v1 = 512;
    } else {
        v1 = a1 & 4;
    }
    return v1;
}
