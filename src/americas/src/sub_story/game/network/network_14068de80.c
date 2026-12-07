#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"

struct s_14068de80_0 *sub_14068de80(struct s_14068de80_0 *a1, uint32_t a2, uint32_t a3)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    sub_14068df40((void *)a1 + 64);
    a1->f0x44_64 = 0xffffffff003fffff;
    a1->f0x4c_32 = a2;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0x1ffff;
    a1->f0x60_32 = a3;
    *(uint64_u *)((void *)a1 + 100) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 108) = 0;
    a1->f0x74_32 = 0;
    a1->f0x88_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 120) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 128) = 0xffffffffffffffff;
    a1->f0x8c_16 = 13;
    a1->f0x8e_32 = 0;
    a1->f0x92_8 = a1->f0x92_8 & 0xf0;
    return a1;
}
