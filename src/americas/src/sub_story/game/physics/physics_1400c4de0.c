#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"

int32_t sub_1400c4de0(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1900;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a1 ^ 1;
    return v2;
}
