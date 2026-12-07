#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145201df0.h"

uint64_t sub_145201df0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x900200000 >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 36)) & 1);
}
