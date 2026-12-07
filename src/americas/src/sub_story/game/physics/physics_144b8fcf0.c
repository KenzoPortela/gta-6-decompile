#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b8fcf0.h"

uint64_t sub_144b8fcf0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1 == 0 ? (uint64_t)0x8000000000 : 0x8040000000;
    return a2 == 0 ? v1 : v1 + 0x4000000;
}
