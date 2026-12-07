#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa10c0.h"

int32_t sub_143aa10c0(uint64_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((((uint8_t)a1 >> 3) & ((uint8_t)a2 == 4)) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((((uint8_t)a1 >> 1) & ((uint8_t)(a2 - 1) < 2)) == 0 && (((uint8_t)a1 >> 2) & ((uint8_t)a2 == 3)) == 0), 0)) {
        v2 = (uint8_t)a1 >> 5;
        if (__builtin_expect(!!((v2 & ((uint8_t)a2 == 5)) == 0), 0)) {
            v1 = (a1 & 0xffffffffffffff00) | (v2 & ((uint8_t)a2 == 6));
        }
    }
    return v1;
}
