#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"
#include "americas/src/sub_story/game/network/network_140115100.h"

struct s_1453d5b60_0 *sub_1453d5b60(struct s_1453d5b60_0 *a1)
{
    a1->f0x42_8 = 0;
    a1->f0x40_16 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    a1->f0x44_64 = 0x3f8000003f800000;
    a1->f0x4c_8 = 0;
    a1->f0x80_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 112) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 120) = 0xffffffffffffffff;
    a1->f0x8b_8 = 0;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x54_32 = 0;
    a1->f0x84_16 = 0xffff;
    a1->f0x60_32 = 0x3be56042;
    a1->f0x8c_16 = (a1->f0x8c_32 & 0xffffe000) | 0x274;
    return a1;
}
