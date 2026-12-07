#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9ed0.h"

uint64_t sub_1455b9ed0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0xd800600018ccc >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 52));
}
