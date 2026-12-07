#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896fb0.h"

void *sub_144896fb0(struct s_144896fb0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = (a2 + 15) & 0xfffffffffffffff0;
    return (void *)(atomic_sub64((uint64_t)&a1->f0x38_64, v1) + a1->f0x20_64 - v1);
}
