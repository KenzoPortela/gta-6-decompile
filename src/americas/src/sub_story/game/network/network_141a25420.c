#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a25420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_144f9c430.h"

uint64_t sub_141a25420(struct s_141a25420_0 *a1)
{
    struct s_141a25420_32 *v1;
    struct s_141a25420_33 *v2, *v5;
    void *v3, *v4;
    uint64_t v6;
    uint8_t local_48[48];

    v1 = (struct s_141a25420_32 *)a1->f0x1e0_64;
    v2 = (struct s_141a25420_33 *)a1->f0x28_64;
    v3 = (void *)v1 + 24;
    *(uint64_u *)local_48 = v2->f0x0_64;
    *(uint64_u *)&local_48[8] = v2->f0x8_64;
    *(uint128_u *)&local_48[16] = *(uint128_u *)v3;
    *(uint64_u *)&local_48[32] = v1->f0x28_64;
    *(ptr_u *)&local_48[40] = a1;
    if ((uint8_t)sub_141a254b0(local_48) == 0) {
        v4 = (void *)a1->f0x0_64;
        *(uint32_u *)(v4 + 40) = 24;
        VTCALL(v4, 0)(a1);
    }
    v5 = (struct s_141a25420_33 *)a1->f0x28_64;
    v5->f0x0_64 = *(uint64_u *)local_48;
    v5->f0x8_64 = *(uint64_u *)&local_48[8];
    v6 = *(uint64_u *)&local_48[32];
    v1->f0x28_64 = v6;
    *(uint128_u *)v3 = *(uint128_u *)&local_48[16];
    return v6;
}

int8_t sub_141a254b0(struct s_141a254b0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f9cbd0(a1, 127, 7);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        a1->f0x10_64 = 0;
        v2 = 1;
    }
    return v2;
}
