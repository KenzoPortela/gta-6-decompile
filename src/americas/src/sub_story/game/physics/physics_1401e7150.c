#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e7150.h"

uint64_t sub_1401e7150(uint8_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1 != 0 ? (uint32_t)a3 : (uint32_t)(a2 == 0);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
