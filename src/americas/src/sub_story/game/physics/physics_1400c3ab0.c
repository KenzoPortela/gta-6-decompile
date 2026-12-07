#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3ab0.h"

uint64_t sub_1400c3ab0(uint8_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x100000003010 >> (a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 45));
}
