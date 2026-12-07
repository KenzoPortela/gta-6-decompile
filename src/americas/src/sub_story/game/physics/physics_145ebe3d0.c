#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebe3d0.h"

struct s_145ebe3d0_0 *sub_145ebe3d0(struct s_145ebe3d0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    a1->f0x98_8 = 255;
    a1->f0x9a_32 = 0;
    a1->f0xa4_16 = 0;
    a1->f0x234_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0xb2_16 = 0;
    a1->f0xaa_64 = 0;
    memset((void *)a1 + 208, 0, 352);
    return a1;
}
