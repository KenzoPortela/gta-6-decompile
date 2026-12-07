#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3e510.h"

struct s_141d3e510_0 *sub_141d3e510(struct s_141d3e510_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v6;
    uint128_t v4, v5;
    v256_t v7, v8;

    v1 = (void *)a1 + 32;
    a1->f0x4_64 = 0;
    memset(v1, 0, 1024);
    v2 = 1192;
    do {
        v3 = (void *)a1 + v2;
        *(uint32_u *)(v3 - 8) = 0;
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 6) = 0;
        v2 = v2 + 152;
    } while (v2 != 0x9ca8);
    a1->f0x0_32 = 256;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x18_64 = (uint64_t)a1 + 1056;
    v4 = u128(0x300000002, 0x100000000);
    v5 = u128(0x700000006, 0x500000004);
    v6 = 8;
    do {
        v7 = concat256_128(v5, v4);
        *(v256_u *)((void *)a1 + (v6 << 2)) = v7;
        v8 = v_add32x8(v7, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v4 = trunc128_256(v8);
        v5 = extract128_256(v8, 128);
        v6 = v6 + 8;
    } while (v6 != 264);
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
