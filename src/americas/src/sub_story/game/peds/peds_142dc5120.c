#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5120.h"

void sub_142dc5120(struct s_142dc5120_0 *a1, struct s_142dc5120_1 *a2)
{
    v256_t v1, v3, v7;
    void *v2, *v4, *v5;
    uint128_t v6;
    uint8_t local_28[37];

    v1 = *(v256_u *)a2;
    v2 = (void *)a2 + 32;
    v3 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)((void *)a2 + 64);
    v4 = (void *)a1 + 160;
    *(v256_u *)v4 = v3;
    v5 = (void *)a1 + 128;
    *(v256_u *)v5 = v1;
    *(uint64_u *)&local_28[29] = a2->f0x50_64;
    *(v256_u *)local_28 = *(v256_u *)((void *)a2 + 51);
    v6 = *(uint128_u *)v2;
    v7 = *(v256_u *)a2;
    a1->f0xb0_8 = a2->f0x30_8;
    *(v256_u *)v5 = v7;
    *(uint128_u *)v4 = v6;
    a1->f0xb1_16 = 0;
    a1->f0xd0_64 = *(uint64_u *)&local_28[29];
    *(v256_u *)((void *)a1 + 179) = *(v256_u *)local_28;
    return;
}
