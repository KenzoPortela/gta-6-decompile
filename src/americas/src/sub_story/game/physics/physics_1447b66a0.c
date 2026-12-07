#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b66a0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6660.h"

void sub_1447b66a0(uint64_t a1, struct s_1447b66a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x4_64 = 0x100000004;
        a2->f0xc_16 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
