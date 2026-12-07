#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

void sub_142c07260(struct s_142c07260_0 *a1, struct s_142c07260_1 *a2)
{
    void *v1;
    struct s_142c07260_33 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (void *)a1 + 240;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_142c07260_33 *)sub_140233a50(*(uint64_u *)(a2->f0x20_64 + 96));
    if (v2 != NULL) {
        v3 = (uint128_t)as_u32(0.0f * v2->f0x148_f32);
        *(uint128_t *)v1 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v_shuffle32x4((uint128_t)v2->f0x14c_64, (uint128_t)v2->f0x15c_32, 0, 1, 4, 3), (uint128_t)v2->f0x154_32, 0, 1, 2, 4);
        a1->f0x110_32 = v2->f0x158_32;
        v4 = v2->f0x160_64;
        a1->f0x114_64 = v4;
        a1->f0x11c_32 = (uint32_t)(v4 >> 32);
        a1->f0x120_32 = v2->f0x16c_32;
    }
    a1->f0x0_8 = 0;
    return;
}
