#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144446ad0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"

void sub_144446ad0(struct s_144446ad0_0 *a1, struct s_144446ad0_1 *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)a1 = v1;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x3f_32 = a2->f0x3f_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_8 = a2->f0x4c_8;
    a1->f0x50_16 = a2->f0x50_16;
    a1->f0x52_16 = a2->f0x52_16;
    v2 = *(v256_u *)((void *)a2 + 98);
    *(v256_u *)((void *)a1 + 84) = *(v256_u *)((void *)a2 + 84);
    *(v256_u *)((void *)a1 + 98) = v2;
    a1->f0x82_8 = a2->f0x82_8;
    a1->f0x83_8 = a2->f0x83_8;
    a1->f0x84_64 = a2->f0x84_64;
    a1->f0x8c_32 = a2->f0x8c_32;
    a2->f0x8b_8 = 0;
    a2->f0x84_16 = 0xffff;
    return;
}
