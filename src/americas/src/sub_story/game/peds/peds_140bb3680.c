#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb3680.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3750.h"

uint64_t sub_140bb3680(struct s_140bb3680_0 *a1, struct s_140bb3680_1 *a2, float a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint128_t v5;
    uint32_t local_3c;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1402a23d0(v1, 0x6f0783f5);
    }
    v3 = a2->f0x0_32;
    a1->f0x0_32 = v3;
    sub_140bb3750(v3, a2->f0x4_32, &local_3c, 0);
    a1->f0x4_32 = local_3c;
    a1->f0x28_32 = 0x7f7fffff;
    a1->f0x10_32 = a2->f0xc_32;
    a1->f0x14_64 = a2->f0x10_64;
    a1->f0x2c_64 = a2->f0x1c_64;
    v4 = a2->f0x24_64;
    a1->f0x34_64 = v4;
    a1->f0x3c_32 = as_u32(a3);
    a1->f0x40_32 = as_u32(a3);
    a1->f0x68_64 = v2;
    a1->f0x58_64 = (uint64_t)a2 + 72;
    a1->f0x50_64 = (uint64_t)a2 + 48;
    v5 = a2->f0x70_64;
    a1->f0x44_64 = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    a1->f0x60_64 = (uint64_t)a2 + 96;
    return v4;
}
