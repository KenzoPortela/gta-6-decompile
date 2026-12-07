#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94f90.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/script/script_140c99d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141f94f90_0 *sub_141f94f90(struct s_141f94f90_0 *a1)
{
    void *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = (void *)a1 + 208;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 64) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 88) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 96) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 104) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 128) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0xff7fffffff7fffff;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x3fffff003fffff;
    *(uint64_u *)((void *)a1 + 168) = 0x3fffff003fffff;
    sub_140487960(v1);
    a1->f0xc8_64 = 0;
    a1->f0x118_32 = 0;
    *(v256_u *)&a1->f0xf8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_64 = 0;
    sub_140c99d10(v1);
    a1->f0x110_64 = 0;
    a1->f0xc1_16 = 0;
    a1->f0xc3_8 = 0;
    a1->f0xb2_64 = 0x101010101010101;
    a1->f0xb8_64 = 0x101010101010101;
    a1->f0x8_32 = 0x3afe93e;
    a1->f0xb1_8 = a1->f0xb1_8 & 1;
    v2 = a1->f0xc4_8 & 0xf8;
    a1->f0xc4_8 = v2;
    a1->f0x10c_32 = 0;
    a1->f0xfc_32 = 0;
    v3 = a1->f0x100_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        v4 = a1->f0xc4_8;
    } else {
        v4 = v2;
    }
    a1->f0x100_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xc0_8 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xc4_8 = v4 & 0xe7;
    return a1;
}
