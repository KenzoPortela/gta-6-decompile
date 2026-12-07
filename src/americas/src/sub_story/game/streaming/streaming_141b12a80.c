#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b12a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"

struct s_141b12a80_0 *sub_141b12a80(struct s_141b12a80_0 *a1, uint32_t a2, struct s_144e43940_1 *a3, float a4, uint64_t a5)
{
    struct s_141b12a80_32 *v1;
    uint64_t v2;
    uint8_t local_50[32];

    v1 = (struct s_141b12a80_32 *)a5;
    *(uint64_u *)&local_50[24] = v1->f0x10_64;
    *(uint128_t *)&local_50[8] = *(uint128_u *)v1;
    if (a3 == NULL) {
        *(uint64_u *)local_50 = 0xffffffff00000000;
    } else {
        sub_144e43930(a3, local_50);
    }
    v2 = *(uint64_u *)local_50;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_32 = a2;
    a1->f0x18_32 = as_u32(a4);
    a1->f0x1c_8 = 0;
    a1->f0x10_64 = v2;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_t *)&local_50[8];
    a1->f0x30_64 = *(uint64_u *)&local_50[24];
    a1->f0x38_32 = 0;
    sub_1451eda70(a1);
    return a1;
}
