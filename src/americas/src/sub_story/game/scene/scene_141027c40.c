#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141027c40.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"

void sub_141027c40(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = rcpps(v1);
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    local_78 = v_fmul32x4(v6, *(uint128_u *)a3);
    local_88 = v_fmul32x4(v6, *(uint128_u *)a2);
    sub_140452ce0(a1, &local_88, &local_78, &local_68, &local_48, &local_58, v2);
    v7 = local_58;
    v8 = v_fmul32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)v4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7);
    *(uint128_t *)v3 = v_fmul32x4(local_48, *(uint128_u *)a4);
    return;
}
