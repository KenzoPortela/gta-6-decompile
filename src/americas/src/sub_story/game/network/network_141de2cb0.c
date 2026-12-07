#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de2cb0.h"

struct s_141de2cb0_0 *sub_141de2cb0(struct s_141de2cb0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x18_64 = 96;
    *(uint128_t *)((void *)a1 + 3104) = 0;
    a1->f0xb510_64 = (uint64_t)a1 + 0xb520;
    a1->f0xb500_64 = 8192;
    v1 = 0xb520;
    do {
        *(uint64_u *)((void *)a1 + v1) = 0x8080808080808080;
        *(uint64_u *)((void *)a1 + v1 + 8) = 0x8080808080808080;
        v1 = v1 + 144;
    } while (v1 != 0x12b520);
    *(uint64_u *)((uint64_t)a1 + 0x12b520) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x12b528) = 0;
    *(uint8_t *)((uint64_t)a1 + 0x12b547) = 0;
    *(uint128_t *)((uint64_t)a1 + 0x12b530) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x12b540) = 0;
    v2 = 0x4ad52;
    do {
        *(v256_u *)((void *)a1 + (v2 << 2)) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v2 = v2 + 8;
    } while (v2 != 0x4c012);
    *(v256_u *)((uint64_t)a1 + 0x130048) = v256(0, 0, 0, 0);
    v3 = (void *)((uint64_t)a1 + 0x131348);
    *(uint64_u *)v3 = 0;
    *(v256_u *)((uint64_t)a1 + 0x131328) = v256(0, 0, 0, 0);
    *(uint64_u *)((uint64_t)a1 + 0x131350) = (uint64_t)a1 + 0x131358;
    *(uint32_u *)v3 = 256;
    *(uint64_u *)((uint64_t)a1 + 0x131d80) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131d88) = 0;
    *(v256_u *)((uint64_t)a1 + 0x131760) = v256(0, 0, 0, 0);
    *(uint64_u *)((uint64_t)a1 + 0x131d90) = 32;
    *(uint64_u *)((uint64_t)a1 + 0x131f24) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x131f2c) = 0;
    return a1;
}
