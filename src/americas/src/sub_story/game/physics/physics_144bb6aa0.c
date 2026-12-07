#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb6aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_144bb6aa0(struct s_144bb6aa0_0 *a1, struct s_144bb6aa0_1 *a2, uint8_t a3)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if ((a3 & 1) != 0) {
        a1->f0x0_32 = a2->f0x0_32;
    }
    if ((a3 & 2) != 0) {
        a1->f0x14_32 = a2->f0x14_32;
    }
    if ((a3 & 4) != 0) {
        a1->f0x28_32 = a2->f0x28_32;
    }
    return;
}
