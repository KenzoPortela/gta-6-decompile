#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07770.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void *sub_145c07770(struct s_145c07770_0 *a1, void *a2)
{
    uint64_t v1, v6, v11;
    struct s_145c07770_33 *v2;
    uint32_t v3, v8;
    struct s_145c07770_35 *v4;
    uint128_t v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_145c07770_36 *v7;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint8_t local_68[12];

    if (a1->f0x18_16 > 1) {
        v1 = 2;
    } else {
        v2 = *(ptr_u *)*(uint64_u *)(a1->f0x8_64 + 0x3b30);
        if (*(uint8_t *)(sub_141209310(v2->f0x68_64, v2->f0x7c_8) + 12) != 0) {
            v1 = 3;
        } else {
            v1 = 2;
        }
    }
    sub_14505efe0(a1, local_68, v1);
    v3 = *(uint32_u *)&local_68[8];
    v4 = *(ptr_u *)local_68;
    if (v3 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_98);
        v5 = *(uint128_t *)&local_98[16];
    }
    sub_14505efe0(a1, local_78, 0);
    VCALL(a1, 12)(a1, &local_a8);
    v7 = *(ptr_u *)local_78;
    v8 = *(uint32_u *)&local_78[8];
    if (v8 == (uint32_t)sub_144e05fa0(v7->f0x8_64)) {
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0;
    } else {
        v11 = VCALL(v7, 30)(v7, v8);
        VCALL(v7, 33)(v7, (uint32_t)v11, local_98);
        v9 = *(uint128_t *)local_98;
        v10 = *(uint128_t *)&local_98[16];
    }
    v12 = local_a8;
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fadd32x4(v_fsub32x4(v12, v5), v10)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    return a2;
}
