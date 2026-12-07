#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab400.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cab400(struct s_145cab400_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_64 = a2;
    a1->f0x70_16 = 0;
    a1->f0x44_32 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x54_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_140c7bd70((void *)a1 + 96);
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_32 = 0;
    return;
}
