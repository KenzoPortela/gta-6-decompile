#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530ab90.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"

void sub_14530ab90(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint64_t v6, v32, v33, v34;
    uint8_t v8, v29, v30;
    struct s_1414ce8f0_0 *v28;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a5;
    local_140 = v1;
    v5 = *(uint128_t *)a4;
    local_148 = v5;
    local_128 = v_fadd32x4(v1, v2);
    local_138 = v_fadd32x4(v5, v4);
    v6 = ((int8_t (*)(FD_ANYARGS))sub_145202c80)(&local_14c, &local_150, &local_140, &local_128, &local_148, &local_138, 0,   &v7);
    v8 = 1;
    if ((uint8_t)v6 == 0) {
        v9 = __clobbered_xmm1;
    } else {
        v10 = (uint128_t)as_u32(as_f32(local_14c) * 0.8f);
        v11 = (uint128_t)as_u32(as_f32(local_150) * 0.6f);
        v12 = v_fmul32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v13 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4);
        v7 = v_fadd32x4(v1, v12);
        v9 = v_fadd32x4(v13, v5);
        v14 = v_shuffle32x4(v_fmul32x4(v2, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) && (v16 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))))) {
            v18 = v_fsub32x4(v1, v3);
            v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) * 4.0f) && (v23 = v_fsub32x4(v5, v3), v24 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) * 4.0f))) {
                v8 = 0;
            }
        }
    }
    v28 = (struct s_1414ce8f0_0 *)a6;
    if (v8 == 0) {
        v29 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, v7)) & 3;
        v30 = movemask32x4(v_fcmp_oeq32x4(v5, v9));
        if ((v29 & v30) != 3) {
            if (v29 == 3) {
                v31 = *(uint128_t *)a4;
                local_98 = v9;
                local_88 = v31;
                v32 = (uint64_t)local_a8;
                v33 = (uint64_t)&local_98;
                v34 = (uint64_t)&local_88;
            } else {
                if ((v30 & 3) != 3) goto L_b10;
                v35 = *(uint128_t *)a4;
                local_c8 = v7;
                local_b8 = v35;
                v32 = (uint64_t)local_d8;
                v33 = (uint64_t)&local_c8;
                v34 = (uint64_t)&local_b8;
            }
            *(uint128_t *)v32 = *(uint128_t *)a2;
            sub_1414ce8f0(v28, v32, v33, v34);
            return;
        }
    }
    v36 = v_fsub32x4(v1, v5);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v42 = v_fmul32x4(v2, v4 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (-0.9063f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
        v43 = v_fsub32x4(v1, v3);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fsub32x4(v3, v5);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v41 = v_fadd32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51));
    }
    v53 = v_fmul32x4(v41, u128(0x3e8000003e800000, 0x3e8000003e800000));
    v54 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v9 = v_fmuladd32x4(v53, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v4), v5);
    v7 = v_fmuladd32x4(v53, v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), v1);
L_b10:
    v62 = *(uint128_t *)a4;
    local_f8 = v9;
    local_108 = v7;
    local_e8 = v62;
    local_118 = *(uint128_t *)a2;
    sub_144e2cd30(v28, &local_118, &local_108, &local_f8, &local_e8);
    return;
}
