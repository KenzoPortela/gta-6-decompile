#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14065fa20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_14065fa20(struct s_14065fa20_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x430_32;
    a1->f0x430_32 = ((uint32_t)(a2 ^ (uint8_t)v1) & 1) ^ v1;
    return;
}
