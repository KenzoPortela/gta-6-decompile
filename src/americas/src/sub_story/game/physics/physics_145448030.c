#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"

uint64_t sub_145448030(uint16_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint16_t)v1 & a1) != 0);
}
