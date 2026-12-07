#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddd2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/script/script_1416a7280.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_142ddd2d0(struct s_142ddd2d0_0 *a1, struct s_142ddd2d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    struct s_142ddd2d0_32 *v27;
    uint64_t v28;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = *(uint128_t *)&a2->f0x40_32;
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    v5 = a2->f0x68_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = a2->f0x40_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a2->f0x54_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v1);
    v12 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = (uint32_t)v_fcmp_olt32x4(0, v14);
    *(uint128_t *)((void *)a1 + 32) = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v9, v6) & v_fcmp_olt32x4(v11, v6), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
    VCALL(a2, 15)(a2, &local_88, v6, v14);
    local_98 = local_88;
    sub_145335670(&local_98, &local_a0);
    a1->f0x30_64 = local_a0;
    v27 = (struct s_142ddd2d0_32 *)a2->f0x20_64;
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v28 = v27->f0x60_64;
    }
    a1->f0x38_64 = v28;
    a1->f0x40_32 = *(uint32_u *)a3;
    return;
}
