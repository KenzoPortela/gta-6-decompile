#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9840.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"

void sub_1412b9840(struct s_1412b9840_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x30_8 = 0;
    a1->f0x28_64 = 0;
    a1->f0x44_32 = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x74_64 = 0x3f8000003f000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_16 = 1;
    sub_1450df5f0((void *)a1 + 160);
    a1->f0x100_16 = 0;
    return;
}
