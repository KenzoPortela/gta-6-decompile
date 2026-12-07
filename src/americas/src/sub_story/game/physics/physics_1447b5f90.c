#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5f90.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"

uint128_t sub_1447b5f90(uint128_t a1, struct s_1447b5f90_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)&a2->f0xc_32 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x3e_16 = 0;
        *(uint128_u *)((void *)a2 + 46) = 0;
        a2->f0xc_32 = 0x7f7fffff;
        a1 = 0;
    }
    return a1;
}
