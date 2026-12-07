#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5b90.h"

struct s_141cd5b90_0 *sub_141cd5b90(struct s_141cd5b90_0 *a1)
{
    v256_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(v256_t *)&g_146162f80;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 1;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(v256_u *)((void *)a1 + 40) = *(v256_t *)&g_146162fa0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    a1->f0x58_64 = 0;
    v2 = 180;
    do {
        v3 = (void *)a1 + v2;
        *(uint8_t *)(v3 - 84) = 0;
        *(uint64_u *)(v3 - 80) = 0x41200000;
        *(uint64_u *)(v3 - 72) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 64) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 56) = 0;
        *(uint64_u *)(v3 - 48) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 40) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 32) = 0;
        *(uint64_u *)(v3 - 24) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 16) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 8) = 0;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 88;
    } while (v2 != 1588);
    a1->f0x5e0_8 = 0;
    a1->f0x5e4_32 = 0xffffffff;
    a1->f0x5e8_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1520) = 0;
    *(uint128_u *)((void *)a1 + 1529) = 0;
    a1->f0x60c_32 = 0xffffffff;
    a1->f0x610_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1560) = 0;
    *(uint128_u *)((void *)a1 + 1569) = 0;
    a1->f0x634_32 = 0xffffffff;
    a1->f0x638_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1600) = 0;
    *(uint128_u *)((void *)a1 + 1609) = 0;
    a1->f0x65c_32 = 0xffffffff;
    a1->f0x660_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1640) = 0;
    a1->f0x678_64 = 0;
    a1->f0x680_64 = 0x3f80000040800000;
    a1->f0x688_8 = 0;
    a1->f0x68c_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1684) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1692) = 0xffffffff3f800000;
    a1->f0x6a4_8 = 0;
    a1->f0x6a8_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1712) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1720) = 0xffffffff3f800000;
    a1->f0x6c0_8 = 0;
    a1->f0x6c4_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1740) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1748) = 0xffffffff3f800000;
    a1->f0x6dc_8 = 0;
    a1->f0x6e0_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1768) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1776) = 0xffffffff3f800000;
    a1->f0x6f8_8 = 0;
    a1->f0x6fc_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1796) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1804) = 0xffffffff3f800000;
    a1->f0x714_8 = 0;
    a1->f0x718_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1824) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1832) = 0xffffffff3f800000;
    a1->f0x730_8 = 0;
    a1->f0x734_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1852) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1860) = 0xffffffff3f800000;
    a1->f0x74c_8 = 0;
    a1->f0x750_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1880) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1888) = 0xffffffff3f800000;
    return a1;
}
