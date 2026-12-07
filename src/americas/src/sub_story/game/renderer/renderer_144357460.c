#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144357460.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void *sub_144357460(struct s_144357460_0 *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_144357460_32 *v2;
    uint128_t v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v4, v9;
    struct s_144357460_33 *v5;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint8_t local_68[12];

    sub_14505efe0(a1, local_68, 2);
    v1 = *(uint32_u *)&local_68[8];
    v2 = *(ptr_u *)local_68;
    if (v1 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_98);
        v3 = *(uint128_t *)&local_98[16];
    }
    sub_14505efe0(a1, local_78, 0);
    VCALL(a1, 12)(a1, &local_a8);
    v5 = *(ptr_u *)local_78;
    v6 = *(uint32_u *)&local_78[8];
    if (v6 == (uint32_t)sub_144e05fa0(v5->f0x8_64)) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        v9 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v9, local_98);
        v7 = *(uint128_t *)local_98;
        v8 = *(uint128_t *)&local_98[16];
    }
    v10 = local_a8;
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v14 = v_fadd32x4(v13, v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fadd32x4(v_fsub32x4(v10, v3), v8)), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    return a2;
}
