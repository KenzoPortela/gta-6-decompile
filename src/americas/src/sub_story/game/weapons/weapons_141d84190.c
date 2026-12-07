#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84190.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a140.h"

struct s_141d84190_0 *sub_141d84190(struct s_141d84190_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = 9608;
    do {
        *(v256_u *)((void *)a1 + (v1 << 2)) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v1 = v1 + 8;
    } while (v1 != 0x3848);
    v2 = 0x3848;
    do {
        *(v256_u *)((void *)a1 + (v2 << 2)) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
        v2 = v2 + 8;
    } while (v2 != 0x4b08);
    a1->f0x13ee8_64 = (uint64_t)a1 + 0x13ef0;
    a1->f0x13ee0_64 = 100;
    *(uint128_t *)((void *)a1 + 0x14080) = 0;
    sub_145b6a140((void *)a1 + 0x146a0, a1);
    memset((void *)a1 + 32, 0, 0x9600);
    return a1;
}
