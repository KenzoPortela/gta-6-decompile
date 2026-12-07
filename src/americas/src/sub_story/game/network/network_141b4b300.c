#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b300.h"
#include "americas/src/sub_story/game/renderer/renderer_145541560.h"

void sub_141b4b300(struct s_141b4b300_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint8_t v5;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)a2;
    *(ptr_u *)local_20 = a2;
    *(ptr_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = 0;
    *(ptr_u *)local_40 = a1;
    *(uint64_u *)&local_20[8] = v2;
    *(uint64_u *)&local_40[8] = (uint32_t)v1;
    sub_145541560(a1, local_50, local_40, local_30, local_20);
    v3 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 >> 4 << 3) + 8);
    v4 = a1->f0x8_64 + 1;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = ((__clobbered_rdx & 0xffffffffffffff00) | v5) + 1;
    *(uint8_t *)(v3 + ((uint64_t)((uint32_t)v1 & 0xf) << 3) + 3) = v5;
    return;
}
