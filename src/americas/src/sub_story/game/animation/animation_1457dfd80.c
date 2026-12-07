#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457dfd80.h"

int8_t sub_1457dfd80(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1457dfdb0(a2);
        v1 = ((~a2 & 3) == 0) | (uint8_t)v2;
    }
    return v1;
}

int8_t sub_1457dfdb0(uint8_t a1)
{
    return (a1 & 0xc) != 0;
}
