#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d2d0.h"

int8_t sub_140c3d2d0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v1, 0, 4, 5, 2, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) | v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))))) != 0;
}
