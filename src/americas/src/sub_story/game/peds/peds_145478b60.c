#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"

int8_t sub_145478b60(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = ((uint8_t)a1 >> 5) & a3;
    if (__builtin_expect(!!(((uint8_t)a1 & 0x10) != 0 || v2 != 0), 0)) {
        v3 = 1;
        if (((uint8_t)((a1 & 0x10) >> 4) | v2) != 0) {
            return v3;
        }
        if ((v1 & (uint8_t)((a2 >> 13) & 1)) != 0) {
            return v3;
        }
    } else {
        v4 = (a2 >> 13) & 1;
        if (__builtin_expect(!!((v1 & (uint8_t)v4) != 0), 0)) {
            return 1;
        }
        v3 = v4;
    }
    return ((~a1 & 0x1800) == 0) & a4;
}
