#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1700.h"
#include "americas/src/sub_story/game/physics/physics_143ba16c0.h"

uint128_t sub_143ba1700(uint128_t a1, struct s_143ba1700_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x2f_8 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}
