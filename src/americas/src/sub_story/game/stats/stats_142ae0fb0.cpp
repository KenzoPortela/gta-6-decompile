#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae0fb0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"

uint128_t class_1463248d0::vf7(uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 16;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)v1 = v_fmul32x4(*(uint128_t *)v1, *(uint128_u *)a4);
    v4 = *(uint128_t *)a3;
    v5 = v_fmuladd32x4(v_fsub32x4(v3, v4), *(uint128_u *)a4, v4);
    *(uint128_t *)v2 = v5;
    return v5;
}
