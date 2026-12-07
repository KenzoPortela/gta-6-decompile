#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"

struct s_14038c920_0 *sub_14038c920(struct s_14038c920_0 *a1, struct s_14038c920_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x15f4_32 = a2->f0x15f4_32;
    v1 = *(v256_u *)((void *)a2 + 5712);
    v2 = *(v256_u *)((void *)a2 + 5744);
    v3 = *(v256_u *)((void *)a2 + 5776);
    *(v256_u *)((void *)a1 + 5792) = *(v256_u *)((void *)a2 + 5792);
    *(v256_u *)((void *)a1 + 5776) = v3;
    *(v256_u *)((void *)a1 + 5744) = v2;
    *(v256_u *)((void *)a1 + 5712) = v1;
    v4 = *(v256_u *)((void *)a2 + 5824);
    v5 = *(v256_u *)((void *)a2 + 5856);
    v6 = *(v256_u *)((void *)a2 + 5904);
    *(v256_u *)((void *)a1 + 5888) = *(v256_u *)((void *)a2 + 5888);
    *(v256_u *)((void *)a1 + 5824) = v4;
    *(v256_u *)((void *)a1 + 5856) = v5;
    *(v256_u *)((void *)a1 + 5904) = v6;
    a1->f0x160c_64 = a2->f0x160c_64;
    a1->f0x1640_32 = a2->f0x1640_32;
    a1->f0x15f0_32 = a2->f0x15f0_32;
    a1->f0x15f8_64 = a2->f0x15f8_64;
    a1->f0x1614_64 = a2->f0x1614_64;
    a1->f0x1604_64 = a2->f0x1604_64;
    a1->f0x1c90_32 = a2->f0x1c90_32;
    memcpy((void *)a1 + 5968, (void *)a2 + 5968, 1280);
    v7 = *(v256_u *)((void *)a2 + 7280);
    *(v256_u *)((void *)a1 + 7248) = *(v256_u *)((void *)a2 + 7248);
    *(v256_u *)((void *)a1 + 7280) = v7;
    a1->f0x1730_8 = a2->f0x1730_8;
    a1->f0x1600_32 = a2->f0x1600_32;
    *(uint128_t *)((void *)a1 + 5680) = *(uint128_t *)((void *)a2 + 5680);
    a1->f0x161e_8 = a2->f0x161e_8;
    a1->f0x161f_8 = a2->f0x161f_8;
    a1->f0x1620_8 = a2->f0x1620_8;
    memcpy((void *)a1 + 16, (void *)a2 + 16, 5600);
    return a1;
}
