#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145795b50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

struct s_145795b50_0 *sub_145795b50(struct s_145795b50_0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1 + 16;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    a1->f0x190_16 = v2;
    a1->f0x192_16 = 1;
    sub_14518cca0((void *)a1 + 408);
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 512) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 544) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 552) = 0;
    *(uint64_u *)((void *)a1 + 560) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 568) = 0;
    *(uint64_u *)((void *)a1 + 576) = 0;
    *(uint64_u *)((void *)a1 + 584) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 592) = 0;
    *(uint64_u *)((void *)a1 + 608) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 616) = 0;
    *(uint64_u *)((void *)a1 + 624) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 632) = 0;
    *(uint64_u *)((void *)a1 + 640) = 0;
    *(uint64_u *)((void *)a1 + 648) = 0x3f800000;
    a1->f0x334_64 = 0;
    a1->f0x33c_32 = 0;
    a1->f0x344_32 = 0;
    a1->f0x34c_32 = 0;
    *(v256_u *)((void *)a1 + 656) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 784) = v256(0, 0, 0, 0);
    a1->f0x330_8 = 0;
    a1->f0x348_32 = 22;
    a1->f0x6c0_64 = 22;
    a1->f0x1078_64 = 0;
    a1->f0x1098_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 4224) = 0;
    *(uint128_t *)((void *)a1 + 4256) = 0;
    a1->f0x10b0_32 = 0;
    a1->f0x10cc_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 4276) = 0;
    *(uint128_u *)((void *)a1 + 4308) = 0;
    a1->f0x10e4_32 = 0;
    a1->f0x1100_64 = 0xffffffff00000000;
    a1->f0x143e_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    memset(v1, 0, 384);
    a1->f0x1070_64 = 0;
    a1->f0x10d8_64 = 0;
    *(uint128_u *)((void *)a1 + 4328) = 0;
    a1->f0x1108_32 = 0;
    return a1;
}
