#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de72d0.h"
#include "americas/src/sub_story/game/physics/physics_145079e50.h"

struct s_140de72d0_0 *sub_140de72d0(struct s_140de72d0_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    sub_145079e50((void *)a1 + 104);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    sub_145079e50((void *)a1 + 200);
    a1->f0xe5_8 = 0;
    a1->f0x1c_32 = 0;
    *(uint128_t *)((void *)a1 + 208) = 0;
    a1->f0x7c_32 = 1;
    return a1;
}
