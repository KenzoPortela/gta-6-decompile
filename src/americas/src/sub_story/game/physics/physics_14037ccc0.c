#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14037ccc0.h"

uint64_t sub_14037ccc0(uint32_t a1, uint8_t a2)
{
    return ((uint64_t)((uint32_t)a2 & 1) << 32) + ((uint64_t)(a1 & 1) << 33) + 0x1000001;
}
