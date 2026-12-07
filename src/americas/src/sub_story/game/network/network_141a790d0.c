#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a790d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

uint64_t sub_141a790d0(uint64_t a1, struct s_141a790d0_1 *a2, struct s_141a790d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x4_32;
    v2 = a2->f0x68_64;
    a3->f0x4_32 = v1 + 1;
    *(uint64_u *)((void *)a3 + ((uint64_t)v1 << 3) + 8) = v2;
    return v2;
}
