#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e84410.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_145e84410(struct s_145e84410_0 *a1, struct s_145e84410_1 *a2)
{
    struct s_145e84410_32 *v1, *v4, *v7;
    uint64_t v2, v10;
    uint8_t v3;
    uint32_t v5, v6;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_78[32];

    v1 = (struct s_145e84410_32 *)a1->f0x0_64;
    v2 = VCALL(v1, 49)(v1, a1->f0x8_32);
    if ((uint8_t)v2 == 255) {
        v3 = 255;
    } else {
        v4 = (struct s_145e84410_32 *)a1->f0x0_64;
        VCALL(v4, 9)(v4, local_78, (uint32_t)v2);
        v3 = *(uint8_t *)&local_78[16];
    }
    if (v3 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 74)) {
        v5 = 0;
    } else if (v3 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 75)) {
        v5 = 1;
    } else if (v3 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 76)) {
        v5 = 2;
    } else {
        v5 = v3 == *(uint8_t *)(sub_14139c410(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)) + 77) ? (uint64_t)3 : 0xffff;
    }
    sub_14139c410(*(uint64_u *)(v1->f0x3b30_64 + 8));
    *(uint128_t *)a2 = *(uint128_t *)(sub_141b2ec10(*(uint64_u *)(v1->f0x3b30_64 + 8)) + (v5 << 4) + 176);
    v6 = a1->f0x8_32;
    v7 = (struct s_145e84410_32 *)a1->f0x0_64;
    if (v6 == (uint32_t)sub_144e05fa0(v7->f0x8_64)) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v10, local_78);
        v8 = *(uint128_t *)local_78;
        v9 = *(uint128_t *)&local_78[16];
    }
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v14, v11, v_fmul32x4(v15, v13));
    v18 = a2->f0x4_32;
    v19 = v_fmuladd32x4(v_fneg32x4(v13), v16, v_fmul32x4(v12, v11));
    v20 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = a2->f0x0_32;
    v22 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v20, v_shuffle32x4(v17, v19, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v17, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v9)));
    return;
}
