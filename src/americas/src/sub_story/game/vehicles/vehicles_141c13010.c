#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13010.h"

struct s_141c13010_0 *sub_141c13010(struct s_141c13010_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x40_32 = a2;
    a1->f0x44_64 = 0x3f800000bf800000;
    a1->f0x4c_32 = 0;
    a1->f0x50_16 = 1;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0x1ffff0001ffff;
    a1->f0x88_8 = 0;
    a1->f0x8c_32 = 0;
    return a1;
}
