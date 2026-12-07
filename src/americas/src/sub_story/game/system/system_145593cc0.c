#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145593cc0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/peds/peds_142d9c270.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"

void sub_145593cc0(struct s_145593cc0_0 *a1, void *a2, struct s_144de9070_0 *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v3;
    uint64_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xdc_32;
    if (v1 == 0) {
        sub_144de8fd0(a3, &local_78, 0);
        v2 = local_78;
    } else {
        v3 = (void *)a1->f0xe0_64;
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        v6 = 0;
        do {
            sub_144de8fd0(a3, &local_88, *(uint32_u *)(v3 + v5));
            v6 = v_fadd32x4(v6, local_88);
            v5 = v5 + 4;
        } while (v4 != v5);
        v7 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0xdc_32);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v6);
    }
    v10 = *(uint128_t *)(a4 + 32);
    v11 = *(uint128_t *)(a4 + 48);
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = *(uint128_t *)(a4 + 16);
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v10, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a4, v11)));
    v17 = v_shuffle32x4(v16, v11, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    return;
}
