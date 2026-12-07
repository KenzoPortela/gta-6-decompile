#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144378350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_144df1540.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *sub_144378350(struct s_144378350_0 *a1, void *a2)
{
    struct s_144378350_32 *v1;
    uint32_t v2;
    struct s_144e157b0_0 *v3;
    void *v4;
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    v1 = (struct s_144378350_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)a1->f0x18_64;
    if (v2 >= v1->f0x4_32) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)((void *)v1 + (uint64_t)v2 * 48 + 48);
    }
    sub_144df1540(&local_18, a1->f0x0_64, a1->f0x8_32, v3, 1);
    v4 = (void *)a1->f0x18_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    return v4;
}
