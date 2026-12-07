#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"

struct s_145416810_0 *sub_145416810(struct s_145416810_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0x1ffff;
    a1->f0x84_16 = 0xffff;
    a1->f0x86_8 = a1->f0x86_8 & 0xf8;
    a1->f0x88_32 = 0x7f7fffff;
    return a1;
}
