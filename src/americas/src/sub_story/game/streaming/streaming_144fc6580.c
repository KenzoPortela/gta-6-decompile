#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

struct s_144fc6580_16 *sub_144fc6580(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    struct s_144fc6580_16 *v4;
    int32_t v5;
    uint64_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a5, v1);
    v4 = (struct s_144fc6580_16 *)sub_144da10f0(a3);
    if (v4 != NULL && (v4->f0x195_8 & 0x40) != 0) {
        v5 = v4->f0x188_32;
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 290) << 16 == 0x16e0000) break;
                v6 = v6 + 1;
                if ((uint64_t)v5 == v6) goto L_b2;
            }
            v7 = v_fmul32x4(v3, v3);
            v8 = u128(0x358637bd358637bd, 0x358637bd358637bd);
            v9 = 0x3f800000;
            goto L_b3;
        }
    }
L_b2:
    v7 = v_fmul32x4(v3, v3);
    if (0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        if (as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.0f) {
            local_98 = v2;
            sub_144dc3790(&local_98, &local_58);
            v10 = v_fsub32x4(local_58, v1);
        } else {
            local_88 = v2;
            sub_144dc3790(&local_88, &local_68);
            v10 = v_fsub32x4(v1, local_68);
        }
        v11 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
        return v4;
    }
    v8 = 0;
    v9 = 0;
L_b3:
    v16 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(v8, v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v3), v9);
    sub_144f7ac60(&local_78);
    v21 = local_78;
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v22));
    v11 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v23));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
    return v4;
}
