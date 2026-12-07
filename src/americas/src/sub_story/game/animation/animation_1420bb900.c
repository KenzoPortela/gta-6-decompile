#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb900.h"
#include "americas/src/sub_story/game/peds/peds_140bd3500.h"

int8_t sub_1420bb900(uint128_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 & 0x40) != 0), 0)) {
        v1 = sub_140bd3500(a1, a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
