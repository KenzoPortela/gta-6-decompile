#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"

void sub_144e99360(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), *(uint128_u *)a2, u128(0x4385000043850000, 0x4385000043850000))), u128(0x21400000214, 0x21400000214)), 0), 0x100000011);
    *(uint32_u *)a1 = (uint32_t)(v1 | v_shuffle32x4(v1, v1, 1, 1, 1, 1)) | 1;
    return;
}
