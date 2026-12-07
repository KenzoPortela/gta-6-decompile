#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381eb0.h"
#include "americas/src/sub_story/game/network/network_1406b1bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"

void *sub_144381eb0(void *a1, struct s_144381eb0_1 *a2, void *a3)
{
    struct s_144381eb0_1 *v1;
    uint32_t local_24;

    *(uint64_u *)a1 = 0;
    sub_144381f10(&local_24);
    a2->f0xc_32 = 0x275822c4;
    a2->f0x10_32 = local_24;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)a3;
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

void sub_144381f10(void *a1)
{
    sub_1406b1c00(a1, 2); return;
}
