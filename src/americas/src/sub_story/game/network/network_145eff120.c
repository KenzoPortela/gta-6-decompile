#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff120.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c85e0.h"

int8_t sub_145eff120(struct class_1466e4b30 *a1, struct s_145eff120_1 *a2)
{
    bool v1;
    void *v2, *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16) == 0x5c1d1191fbc36cf7;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x10_32 = a2->f0x8_32;
        v2 = (void *)a1 + 24;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        a1->f0x30_32 = a2->f0x14_32;
        v3 = (void *)a2 + 24;
        sub_1410ff7b0(v3, v2);
        a1->f0x28_64 = a2->f0x28_64;
    }
    return v1;
}
