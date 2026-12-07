#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068ddf0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"

void sub_14068ddf0(struct s_14068ddf0_0 *a1)
{
    v256_t v1, v2, v3;
    uint8_t local_b8[147];

    a1->f0x0_8 = 0;
    sub_14068de80(local_b8, 0x3fffff, 4);
    v1 = *(v256_u *)local_b8;
    v2 = *(v256_u *)&local_b8[48];
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)&local_b8[32];
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    a1->f0x60_64 = *(uint64_u *)&local_b8[80];
    a1->f0x68_32 = *(uint32_u *)&local_b8[88];
    a1->f0x6c_32 = *(uint32_u *)&local_b8[92];
    v3 = *(v256_u *)&local_b8[96];
    *(v256_u *)((void *)a1 + 131) = *(v256_u *)&local_b8[115];
    *(v256_u *)((void *)a1 + 112) = v3;
    a1->f0xa1_8 = a1->f0xa1_8 | 0x20;
    return;
}
