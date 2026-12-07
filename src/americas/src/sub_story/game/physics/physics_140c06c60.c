#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c06c60.h"

struct s_140c06c60_0 *sub_140c06c60(struct s_140c06c60_0 *a1, uint128_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 112) = v_eq32x4(a2, a2);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    a1->f0xa0_64 = 0x3300000019;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_16 = 0;
    a1->f0xae_8 = 0;
    return a1;
}
