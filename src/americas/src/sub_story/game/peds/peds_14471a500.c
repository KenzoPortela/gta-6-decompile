#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a500.h"

uint64_t sub_14471a500(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 9) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a1 & 0x1fc0000) == 0x140000));
}
