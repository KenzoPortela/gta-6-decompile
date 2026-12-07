#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142affe20.h"

uint64_t sub_142affe20(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)119 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 9)) & 1);
}
