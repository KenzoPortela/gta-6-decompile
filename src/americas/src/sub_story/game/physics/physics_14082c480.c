#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"

uint64_t sub_14082c480(uint8_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a2 < 12) & (~a3 | a1)) == 1), 0)) {
        v1 = (uint32_t)3074 >> ((uint8_t)a2 & 0x1f);
    } else {
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
