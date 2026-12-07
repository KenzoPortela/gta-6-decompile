#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_1420c9800.h"
#include "americas/src/sub_story/game/system/system_14435f3b0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

struct s_141ccc850_0 *sub_141ccc850(struct s_141ccc850_0 *a1, struct s_141ccc850_1 *a2, struct s_141ccc850_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t r14;
    uint8_t v1, v33, v61;
    uint64_t v2, v13;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67;
    float v8, v9, v10;
    struct s_141ccc850_32 *v12;
    struct s_141ccc850_35 *v41;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[20];
    uint8_t local_e8[48];

    v1 = a7;
    v2 = (r14 & 0xffffffffffffff00) | v1;
    v3 = a5;
    v4 = a6;
    *(uint64_u *)local_100 = a2->f0x0_64;
    *(uint64_u *)&local_100[8] = a2->f0x8_64;
    *(uint32_u *)&local_100[16] = a2->f0x10_32;
    sub_14435f3b0(a1, local_100, v1);
    a1->f0x100_32 = v4;
    v5 = *(uint128_t *)a3;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
    v11 = insert128(0xbf000000, as_u32(v10 * v8), 0, 32);
    a1->f0x11c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & v11;
    a1->f0xf8_32 = a4;
    a1->f0xfc_32 = v3;
    a1->f0x12f_8 = a1->f0x12f_8 | ((uint8_t)(v2 << 1) + 2);
    v12 = (struct s_141ccc850_32 *)a2->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 53))(v12, v11, 1.1754944e-38f, insert128(0xbf000000, as_u32(v10), 0, 32))   == 0) {
        return a1;
    }
    sub_1420c9800(a1, *(uint64_u *)(v12->f0x3b30_64 + 16), 0);
    if ((((uint8_t)sub_14069e270(*(uint64_u *)(v12->f0x3b30_64 + 16)) ^ 1) | v1) == 0) {
        a1->f0x12f_8 = a1->f0x12f_8 | 1;
        if ((uint8_t)sub_14069fd50(*(uint64_u *)(v12->f0x3b30_64 + 16)) != 0) {
            if ((uint8_t)sub_14069fde0(*(uint64_u *)(v12->f0x3b30_64 + 16)) == 0) {
                a1->f0x12f_8 = a1->f0x12f_8 & 0xfd;
            }
        }
    }
    v13 = sub_140937c20(*(uint64_u *)v12->f0x3b30_64);
    a1->f0x118_32 = v13;
    if (((uint8_t)v13 & 1) == 0) {
        return a1;
    }
    v14 = a3->f0x0_32;
    v15 = a3->f0x4_32;
    v16 = a3->f0x8_32;
    VCALL(v12, 17)(v12, local_e8);
    v17 = *(uint128_t *)local_e8;
    v18 = *(uint128_t *)&local_e8[32];
    v19 = *(uint128_t *)&local_e8[16];
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v22 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000))), v26, v_fneg32x4(v26)), v22), u128(0x8000000080000000, 0x8000000080000000));
    VCALL(v12, 60)(v12, &local_118, v22, u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_fmul32x4(v27, local_118);
    VCALL(v12, 61)(v12, &local_128);
    v29 = v_fmul32x4(v27, local_128);
    VCALL(v12, 62)(v12, &local_138);
    v30 = v_shuffle32x4(v_fmul32x4(v27, local_138), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v33 = ((v_fcmp_uge32x4(0, v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 5;
    } else {
        v34 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v33 = (((v_fcmp_uge32x4(0, v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 1;
        } else {
            v33 = ((v_fcmp_uge32x4(0, v39) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1;
        }
    }
    a1->f0x12c_8 = a1->f0x12c_8 | shl8(1, v33 & 0x1f);
    VCALL(v12, 22)(v12, &local_178);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v12->f0x3b30_64 + 8)) + 123) != 1) {
        v40 = local_178;
    } else {
        v41 = (struct s_141ccc850_35 *)sub_144f62370(*(uint64_u *)(v12->f0x3b30_64 + 8));
        v42 = v41->f0x40_32;
        v43 = v41->f0x44_32;
        v44 = v41->f0x48_32;
        VCALL(v12, 17)(v12, local_e8);
        v45 = *(uint128_t *)local_e8;
        v46 = *(uint128_t *)&local_e8[32];
        v47 = *(uint128_t *)&local_e8[16];
        v48 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
        v40 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v48, v49, 0, 4, 1, 5))))), local_178);
    }
    v50 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_fmul32x4(v53, v53), v52);
    v55 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v54, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v40);
    VCALL(v12, 60)(v12, &local_148, v53, v54);
    v56 = v_fmul32x4(v55, local_148);
    VCALL(v12, 61)(v12, &local_158);
    v57 = v_fmul32x4(v55, local_158);
    VCALL(v12, 62)(v12, &local_168);
    v58 = v_shuffle32x4(v_fmul32x4(v55, local_168), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v61 = ((v_fcmp_uge32x4(0, v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 5;
    } else {
        v62 = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v61 = (((v_fcmp_uge32x4(0, v66) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 1;
        } else {
            v61 = ((v_fcmp_uge32x4(0, v67) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1;
        }
    }
    a1->f0x12d_8 = a1->f0x12d_8 | shl8(1, v61 & 0x1f);
    return a1;
}
