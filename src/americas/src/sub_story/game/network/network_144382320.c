#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144382320.h"
#include "americas/src/sub_story/game/network/network_1406b1bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

void *sub_144382320(void *a1, struct class_1465e7bc0 *a2, void *a3)
{
    struct class_1465e7bc0 *v1;
    uint32_t local_24;

    *(uint64_u *)a1 = 0;
    a2->f0xc_64 = 0x275822c4275822c4;
    a2->f0x14_32 = 0x275822c4;
    sub_1406b1c00(&local_24, 2);
    a2->f0x18_32 = local_24;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)a3;
    a2->f0x30_8 = 0;
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
