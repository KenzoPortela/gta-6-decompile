#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141fcfde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/system/system_140faa740.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"

uint64_t sub_141fcfde0(void *a1, struct s_140faa740_0 *a2, struct s_141fcfde0_2 *a3)
{
    uint64_t v1;
    struct s_141fcfde0_32 *v2;
    uint128_t v3, v4, v6;
    void *v5;
    uint8_t local_28;
    uint32_t local_20;

    v1 = sub_14036d3f0(a3->f0x64_32);
    v2 = (struct s_141fcfde0_32 *)a3->f0x40_64;
    if ((uint8_t)v1 != 0) {
        __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v3);
        sub_140faa740(a2, v3, 1);
    } else {
        v4 = v2->f0xe4_16;
        v5 = *(ptr_u *)a1;
        local_20 = 0x3f800000;
        local_28 = 1;
        __unknown("unlifted vcvtph2ps",   v4,   &v6);
        VTCALL(v5, 33)(a1, a2, a3, v6);
    }
    return sub_141509f20(a1, a2, a3);
}
