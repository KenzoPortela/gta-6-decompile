#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3c00.h"

struct s_1455c3c00_0 *sub_1455c3c00(struct s_1455c3c00_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 144;
    do {
        *(uint8_t *)((void *)a1 + v1) = 0;
        v1 = v1 + 304;
    } while (v1 != 0x9890);
    a1->f0x9890_32 = 0;
    a1->f0x98a0_64 = 0;
    a1->f0xd4b0_32 = 0;
    a1->f0xe0c0_32 = 0;
    a1->f0x11cd0_32 = 0;
    a1->f0x128e0_32 = 0;
    a1->f0x14cf0_32 = 0;
    a1->f0x15910_64 = a2;
    a1->f0x0_32 = 0x40800000;
    a1->f0x14d00_32 = 0;
    a1->f0x15908_8 = 1;
    a1->f0x4_8 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    return a1;
}
