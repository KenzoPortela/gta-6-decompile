#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef0d0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

struct s_141aef0d0_0 *sub_141aef0d0(struct s_141aef0d0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    a1->f0x38_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x40_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    a1->f0x88_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    a1->f0x90_8 = 0;
    sub_144e523e0((void *)a1 + 184, 1);
    ((void (*)(FD_ANYARGS))sub_141aef150)(a1, 1);
    return a1;
}

void sub_141aef150(struct s_141aef150_0 *a1)
{
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xd8_32 = 0;
    a1->f0xd0_64 = 0x3f8000003f800000;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    a1->f0x38_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x40_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    a1->f0x88_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    a1->f0x90_8 = 0;
    return;
}
