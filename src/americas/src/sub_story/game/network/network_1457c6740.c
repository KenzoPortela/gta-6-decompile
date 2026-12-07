#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c6740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_142e60d20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"

int32_t sub_1457c6740(struct s_141557480_0 *a1, struct s_1457c6740_1 *a2, uint32_t a3, struct s_1457c6740_3 *a4)
{
    uint64_t v1, v49;
    uint8_t v2;
    struct s_1457c6740_32 *v3;
    uint32_t v4, v5, v6, v7;
    float v8, v12, v13, v15;
    uint128_t v9, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_1457c6740_34 *v50;
    uint8_t local_288[208];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[64];

    if ((uint8_t)sub_140803cf0(a2, a3, 68) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2->f0x30_8 != 2) {
        v2 = 0;
    } else {
        v3 = (struct s_1457c6740_32 *)a2->f0x20_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x411_8 & 1;
        }
    }
    if ((*(uint8_t *)(a4->f0x8_64 + 24) & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((a4->f0x58_32 & 0x40000) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (uint32_t)sub_141557480(a1, 0);
    if (v4 != 1) {
        if (v4 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        local_198 = 0;
        v5 = (uint32_t)sub_142e60d20(a1, a2, a3, &local_198);
        if (v2 != 0) {
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 5);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = (uint8_t)sub_14092e500(a2, a3, 11) == 0 ? v5 : 6 - v5;
        v7 = v5 == 0 ? v5 : v6;
        if ((v7 & 0xfffffffe) == 4) {
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v7 == 1) {
            v8 = *(float_u *)(a4->f0x8_64 + 8);
            v9 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
            v10 = 0x3ecccccd;
            v11 = v_fcmp_olt32x4((uint128_t)as_u32(v8), 0);
        } else if (v7 == 2) {
            v12 = *(float_u *)(a4->f0x8_64 + 8);
            v9 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            v10 = 0x3f0ccccd;
            v11 = v_fcmp_olt32x4((uint128_t)as_u32(v12), 0);
        } else {
            if (v7 != 3) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v13 = *(float_u *)(a4->f0x8_64 + 8);
            v9 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
            v10 = 0x3f333333;
            v11 = v_fcmp_olt32x4((uint128_t)as_u32(v13), 0);
        }
        v1 = (uint32_t)(v11 | v_fcmp_olt32x4(v9, v10));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v2 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(a4,   &v14);
    if (1e-6f > as_f32((uint32_t)(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v15 = *(float_u *)(a4->f0x8_64 + 8);
        if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v15), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32), 0x3e99999a)) & 1) != 0) {
            v1 = 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((uint8_t)sub_1410672c0(a4, local_288, 0) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v16 = *(uint32_u *)&local_288[52];
    v17 = *(uint32_u *)&local_288[56];
    v18 = *(uint128_t *)((void *)a2 + 96);
    v19 = *(uint128_t *)((void *)a2 + 64);
    v20 = *(uint128_t *)((void *)a2 + 80);
    v21 = *(uint32_u *)&local_288[4];
    v22 = *(uint32_u *)&local_288[8];
    v23 = *(uint32_u *)&local_288[20];
    v24 = *(uint32_u *)&local_288[24];
    v25 = *(uint32_u *)&local_288[36];
    v26 = *(uint32_u *)&local_288[40];
    *(uint128_t *)&local_288[80] = *(uint128_t *)((void *)a2 + 112);
    v27 = *(uint32_u *)local_288;
    *(uint128_t *)&local_288[176] = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)local_158 = v18;
    *(uint128_t *)&local_288[192] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_288[64] = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v28 = *(uint32_u *)&local_288[16];
    *(uint128_t *)&local_288[96] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v29 = *(uint32_u *)&local_288[32];
    *(uint128_t *)&local_288[112] = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_288[48];
    *(uint128_t *)&local_288[128] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    sub_145058cd0(local_118, local_158, as_f32((uint32_t)v14) * 0.15f);
    v31 = *(uint128_t *)&local_118[32];
    v32 = *(uint128_t *)local_118;
    *(uint128_t *)&local_288[144] = *(uint128_t *)&local_118[16];
    *(uint128_t *)&local_288[160] = v31;
    if ((uint8_t)sub_14006ba10(a4, &local_1a8, &local_1b8) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v33 = *(uint128_t *)&local_288[80];
    v34 = *(uint128_t *)&local_288[144];
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v19, *(uint128_u *)&local_288[64])));
    v37 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v19, *(uint128_u *)&local_288[96])));
    v38 = (uint32_t)v36;
    v39 = v_fmuladd32x4(v18, *(uint128_t *)&local_288[192], v_fmuladd32x4(v20, *(uint128_t *)&local_288[176], v_fmuladd32x4(v19, *(uint128_t *)&local_288[128], v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v33))));
    v40 = (uint32_t)v37;
    v41 = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v19, *(uint128_u *)&local_288[112])));
    v42 = *(uint128_t *)&local_288[160];
    v43 = (uint32_t)v41;
    v44 = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    v45 = v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v46 = v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v47 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v_fadd32x4(local_1a8, local_1b8));
    v49 = sub_141557050(a2, a3);
    v50 = (struct s_1457c6740_34 *)sub_144ed5ad0(a2, a3);
    if (v50 == NULL || (v50->f0x32_8 & 2) == 0) {
        v51 = v_fmuladd32x4(v46, 0, v_fmuladd32x4(v45, 0, v44));
    } else {
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_158 = 0x3f800000;
        *(uint32_u *)&local_158[20] = 0x3f800000;
        *(uint32_u *)&local_158[40] = 0x3f800000;
        local_168 = v18;
        sub_145058cd0(local_158, &local_168, *(uint32_u *)(g_146168bc0 + ((uint64_t)((uint32_t)v49 == 1) << 2)));
        v52 = *(uint128_t *)local_158;
        v53 = *(uint128_t *)&local_158[16];
        v54 = (uint32_t)v44;
        v55 = *(uint128_t *)&local_158[32];
        v56 = (uint32_t)v45;
        v57 = (uint32_t)v46;
        v51 = v_fmuladd32x4(0, v_fmuladd32x4(v55, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))), v_fmuladd32x4(0, v_fmuladd32x4(v55, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0)))), v_fmuladd32x4(v55, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0))))));
    }
    v58 = (uint32_t)v48;
    local_188 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_188, &local_178);
    v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v46, v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v45, v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v44, v39))), local_178), v51), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)((uint32_t)v49 == 1) << 2));
    if ((v_fcmp_une32x4(v_fcmp_une32x4(v61, 0) & ((v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v62, v62, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
