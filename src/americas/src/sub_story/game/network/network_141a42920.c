#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a42920.h"
#include "americas/src/sub_story/game/network/network_141a42a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141a42920_0 *sub_141a42920(struct s_141a42920_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;
    uint128_t v6;

    v1 = 24;
    do {
        v2 = (void *)a1 + v1;
        *(uint32_u *)(v2 - 16) = 0x3fffff;
        *(uint64_u *)(v2 - 8) = 0;
        *(uint32_u *)v2 = 0;
        v1 = v1 + 40;
    } while (v1 != 2584);
    v3 = 2584;
    do {
        v4 = (void *)a1 + v3;
        *(uint32_u *)(v4 - 16) = 0x3fffff;
        *(uint64_u *)(v4 - 8) = 0;
        *(uint32_u *)v4 = 0;
        v3 = v3 + 40;
    } while (v3 != 5144);
    a1->f0x140c_64 = 0x800001ffff;
    a1->f0x1414_32 = 0;
    *(uint64_u *)((void *)a1 + 5808) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 5816) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 5824) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 5832) = 0xff7fffffff7fffff;
    a1->f0x16f8_64 = 0;
    a1->f0x1700_32 = 0;
    memset((void *)a1 + 5400, 0, 320);
    *(uint128_u *)((void *)a1 + 5784) = 0;
    *(uint128_u *)((void *)a1 + 5896) = 0;
    a1->f0x16d8_32 = 0x800004;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16,   &v6);
    a1->f0x16d0_64 = v5;
    *(uint128_u *)v5 = v_eq32x4(v6, v6);
    a1->f0x1408_32 = 0;
    a1->f0x16f0_32 = 0;
    a1->f0x16f4_8 = a1->f0x16f4_8 & 0xfc;
    sub_141a42a40(a1);
    return a1;
}
