#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1401ce310(struct s_1401ce310_0 *a1, void *a2, struct s_144de9070_0 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v11;
    struct s_1401ce310_33 *v5;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17, v18;
    uint16_t v12;
    uint8_t local_68[16];

    v1 = a1->f0x10c_16 + a1->f0x98_64;
    v2 = a4;
    v3 = *(uint64_u *)(a1->f0x80_64 + 352) + (v2 << 6);
    *(uint128_t *)a2 = *(uint128_t *)v3;
    v4 = (void *)(v1 + (v2 << 3));
    if ((*(uint8_t *)(v4 + 6) & 1) != 0) {
        v5 = (struct s_1401ce310_33 *)a5;
        v6 = ((uint64_t)*(uint16_u *)(v5->f0x8_64 + 22) << 2) + v5->f0x0_64 + (uint64_t)v5->f0x1b_8 * 12;
        v7 = *(uint64_u *)(v6 + 4);
        v8 = *(uint32_u *)v6;
        v9 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    } else {
        v9 = *(uint128_t *)a2;
    }
    v10 = v_fadd32x4(v9, *(uint128_u *)(v3 + 16));
    *(uint128_t *)a2 = v10;
    v11 = v4 + 4;
    v12 = *(uint16_u *)v11;
    if (v12 != 0xffff) {
        sub_145090a20(a3, local_68, v12);
        v13 = *(uint128_t *)local_68;
        v14 = *(uint32_u *)&local_68[12];
        sub_144de8fd0(a3, local_68, *(uint16_u *)v11);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v17 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
        v18 = v_fadd32x4(v17, v17);
        *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10), *(uint128_u *)local_68), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    }
    return;
}
