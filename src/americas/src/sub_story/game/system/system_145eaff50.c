#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eaff50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/network/network_14571aef0.h"

void sub_145eaff50(struct s_145eaff50_0 *a1, struct s_145eaff50_1 *a2, void *a3)
{
    uint128_t v1, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v2, v5, v6, v60, v61, v63, v64;
    uint8_t v4, v7, v9, v62;
    float v8;
    v256_t v65;

    v1 = a1->f0x8_64;
    v2 = a2->f0x2c_32;
    v3 = v_fsub32x4(v_shuffle64x2(v1, v1, 0, 0), *(uint128_u *)a1);
    if (((uint8_t)v2 & 2) == 0) {
        v4 = v2;
    } else {
        v5 = atomic_or32((uint64_t)&g_1475311d0, 32);
        v4 = a2->f0x2c_32;
    }
    if ((v4 & 4) != 0) {
        v6 = atomic_or32((uint64_t)&g_1475311d0, 64);
    }
    v7 = a2->f0x7c_8;
    v8 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v3);
    if (v7 > 159) {
        v9 = *(uint32_u *)&g_1475311d0;
        if ((v9 & 8) != 0) {
            if ((v9 & 0x10) == 0) {
                return;
            }
            v10 = *(uint128_t *)&g_147531190;
            v11 = *(uint128_t *)a3;
            if (v7 < 192 || (v12 = v_fsub32x4(v10, v11), !(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff) > 0.01f))) {
                v13 = *(uint128_t *)&g_1475311c0;
                v14 = *(uint128_t *)&g_1475311a0;
                v15 = v_fsub32x4(v11, v10);
                v16 = v_fsub32x4(v13, v10);
                v17 = v_fsub32x4(v14, v10);
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
                v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
                v28 = *(uint128_t *)(a3 + 48);
                v29 = v_fmul32x4(v27, v17);
                v30 = v_fmul32x4(v22, v16);
                v31 = *(uint128_t *)(a3 + 32);
                v32 = v_shuffle32x4(v_fmul32x4(v15, v30), 0, 0, 1, 2, 7);
                v33 = v_shuffle32x4(v_fmul32x4(v15, v29), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = *(uint128_t *)(a3 + 16);
                *(float_u *)&g_1475311d8 = f32_max_x86(v8, *(float_u *)&g_1475311d8);
                v37 = v_fsub32x4(v36, v10);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v30), 0, 0, 1, 2, 7);
                v39 = v_shuffle32x4(v_fmul32x4(v37, v29), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fsub32x4(v31, v10);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v30), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v42, v29), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fsub32x4(v28, v10);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v30), 0, 0, 1, 2, 7);
                v49 = v_shuffle32x4(v_fmul32x4(v47, v29), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fmin_x86_32x4(v51, v_fmin_x86_32x4(v46, v_fmin_x86_32x4(v41, v_fmin_x86_32x4(v35, 0))));
                v53 = v_fmax_x86_32x4(v51, v_fmax_x86_32x4(v46, v_fmax_x86_32x4(v41, v_fmax_x86_32x4(v35, v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v27, v25), v_fmul32x4(v22, v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20), 0, 4, 1, 5)))));
                v54 = (uint32_t)v52;
                v55 = (uint32_t)v53;
                v56 = v_fmuladd32x4(v29, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v10);
                v57 = v_fmuladd32x4(v29, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v10);
                v58 = v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v30);
                v59 = v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v30);
                *(uint128_t *)&g_147531190 = v_shuffle32x4(v_fadd32x4(v58, v56), v10, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311a0 = v_shuffle32x4(v_fadd32x4(v57, v58), v14, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311b0 = v_shuffle32x4(v_fadd32x4(v57, v59), *(uint128_u *)&g_1475311b0, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311c0 = v_shuffle32x4(v_fadd32x4(v56, v59), v13, 0, 1, 2, 7);
                return;
            }
            if (!(v8 > *(float_u *)&g_1475311d8)) {
                return;
            }
        } else {
            v60 = atomic_or32((uint64_t)&g_1475311d0, 8);
            v61 = atomic_or32((uint64_t)&g_1475311d0, 16);
        }
        *(float_u *)&g_1475311d8 = v8;
    } else {
        v62 = (v7 >> 5) - 1;
        if ((*(uint32_u *)&g_1475311d0 & 0x18) == 8 && !(v8 > *(float_u *)&g_1475311d8) && v62 <= *(uint8_t *)&g_1475311dc) {
            return;
        }
        v63 = atomic_or32((uint64_t)&g_1475311d0, 8);
        v64 = atomic_and32((uint64_t)&g_1475311d0, 0xffffffef);
        *(float_u *)&g_1475311d8 = v8;
        *(uint8_t *)&g_1475311dc = v62;
    }
    v65 = *(v256_u *)(a3 + 32);
    *(v256_u *)&g_147531190 = *(v256_u *)a3;
    *(v256_u *)&g_1475311b0 = v65;
    *(uint32_u *)&g_1475311d4 = a2->f0x8_32;
    return;
}
