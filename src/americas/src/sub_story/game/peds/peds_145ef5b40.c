#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5b40.h"

struct s_145ef5b40_0 *sub_145ef5b40(struct s_145ef5b40_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x10_64 = 0x3e80000000000000;
    a1->f0x18_32 = 0xbf800000;
    a1->f0x1c_8 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0x3f8000003f800000;
    a1->f0x48_8 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x40e00000;
    *(uint64_u *)((void *)a1 + 104) = 0x3e8000003e19999a;
    *(uint128_u *)((void *)a1 + 112) = 0;
    a1->f0x80_64 = 0x3f8000003f800000;
    a1->f0x88_32 = 0;
    return a1;
}
