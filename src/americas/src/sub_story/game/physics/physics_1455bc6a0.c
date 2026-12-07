#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6a0.h"

int32_t sub_1455bc6a0(uint8_t a1)
{
    return (a1 & 1) == 0 ? (uint32_t)(((a1 & 2) == 0) | 2) : 1;
}
