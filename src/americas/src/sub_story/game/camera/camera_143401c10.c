#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401c10.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

void sub_143401c10(struct s_143401c10_0 *a1, struct s_143401c30_1 *a2)
{
    a1->f0x0_32 = 2;
    a1->f0x98_32 = 0;
    sub_143401c30(a1, a2); return;
}

struct s_143401c30_0 *sub_143401c30(struct s_143401c30_0 *a1, struct s_143401c30_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[16];

    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    v1 = *(uint128_t *)((void *)a2 + 32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140350170(local_28);
        }
    }
    a1->f0x90_64 = v2;
    v3 = a2->f0x30_32;
    a1->f0x98_32 = v3 != -1 ? v3 : 0;
    a1->f0x9c_64 = a2->f0x44_64;
    *(uint64_u *)((void *)a1 + 164) = 0x447a0000447a0000;
    *(uint64_u *)((void *)a1 + 172) = 0xbf800000;
    a1->f0xbc_32 = 0xffffffff;
    a1->f0xc4_64 = a2->f0x34_64;
    a1->f0xcc_16 = 257;
    a1->f0xce_8 = a2->f0x0_8;
    a1->f0xcf_8 = a2->f0x3c_8;
    a1->f0xd0_8 = a2->f0x40_8;
    a1->f0xc0_32 = 3;
    a1->f0xb4_64 = 0;
    return a1;
}
