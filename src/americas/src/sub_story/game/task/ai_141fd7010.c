#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd7010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

void sub_141fd7010(struct s_141fd7010_0 *a1, struct s_141fd7010_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_28;

    v1 = a2->f0x24_32;
    v2 = a2->f0x20_32;
    v3 = a2->f0x28_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x18_32;
    v6 = a2->f0x10_64;
    v7 = a2->f0x2c_32;
    local_28 = *(uint128_t *)a2;
    sub_140b8fe90(a1, &local_28, v5, v7, 0x3f800000, 0x3f800000, 0, 0, 0, 1, v4, v2, v6, v3, v2, v1, 0);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    a1->f0x28_32 = a3;
    return;
}
