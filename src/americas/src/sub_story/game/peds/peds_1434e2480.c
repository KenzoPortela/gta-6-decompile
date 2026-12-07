#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e2480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_1434e2480(struct s_1434e2480_0 *a1, struct s_1434e2480_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v7, *v25, *v26, *v79;
    struct s_1434e2480_32 *v5;
    struct s_1434e2480_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v39, v40, v42, v43, v44, v49, v50, v52, v53, v54, v58, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80;
    uint8_t v17;
    uint32_t v35, v41, v45, v51, v81;
    uint64_t v36, v46;
    v256_t v37, v38, v47, v48;
    float v55, v56, v57, v59, v60, v61;
    bool v78;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[24];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[96];

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(v1 + 8) = 0x7f8000007f800000;
    *(uint64_u *)v4 = 0x7f8000007f800000;
    *(uint64_u *)(v4 + 8) = 0x7f8000007f800000;
    *(uint64_u *)v3 = 0x7f8000007f800000;
    *(uint64_u *)(v3 + 8) = 0x7f8000007f800000;
    *(uint32_u *)v2 = 0xffffffff;
    v5 = (struct s_1434e2480_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1434e2480_33 *)v5->f0x2148_64;
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x308d4_32 == 0) {
        return;
    }
    if (a2->f0x50_32 == 0) {
        return;
    }
    v7 = (void *)v6 + 0x308d0;
    *(ptr_u *)&local_178[24] = v7;
    local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint64_u *)local_158 = 0x7f8000007f800000;
    *(uint64_u *)&local_158[8] = 0x7f8000007f800000;
    sub_140e1acf0(a1, a4, &local_148, local_158, v7, 1, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v8 = atan2f((uint128_t)*(uint32_u *)local_158 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_158[4]);
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a4;
    local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_1e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v11 = v_shuffle32x4(v_fsub32x4(v10, v9), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = a2->f0x50_32;
    if ((v17 & 1) != 0) {
        *(uint128_t *)local_138 = 0;
        sub_144e2cfb0((void *)v6 + 0x308e0, local_1c8, local_138);
        v18 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1c8, v9), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v16, v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.75f) {
            local_1d8 = *(uint128_t *)local_1c8;
        }
    }
    v25 = (void *)a8;
    if ((v17 & 2) != 0) {
        v26 = (void *)v6 + (uint64_t)(v6->f0x308d4_32 - 1) * 80 + 0x308e0;
        *(uint64_u *)local_138 = 0x3f8000003f800000;
        *(uint64_u *)&local_138[8] = 0x3f8000003f800000;
        sub_144e2cfb0(v26, local_1c8, local_138);
        v27 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1c8, v9), 0, 0, 1, 6, 3);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_shuffle32x4(v_fmul32x4(v16, v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.75f) {
            local_1e8 = *(uint128_t *)local_1c8;
        }
    }
    v34 = local_1d8;
    local_1ac = 0xffffffff;
    *(uint64_u *)local_178 = 0x7f8000007f800000;
    *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
    local_198 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v35 = 0xffffffff;
    } else {
        v36 = *(uint64_u *)&local_178[24];
        *(uint64_u *)local_1c8 = 0x7f8000007f800000;
        *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
        sub_140e1acf0(a1, &local_1d8, local_1c8, &local_198, v36, 1, 0);
        v37 = *(v256_u *)((void *)a2 + 32);
        v38 = *(v256_u *)a2;
        *(v256_u *)&local_138[64] = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_138[32] = v37;
        v39 = local_1d8;
        v40 = local_198;
        *(v256_u *)local_138 = v38;
        *(uint128_t *)local_138 = v39;
        *(uint128_t *)&local_138[16] = v40;
        sub_1434deb80(a1, local_138, local_178, &local_1ac);
        v41 = local_1ac;
        if (v41 != -1) {
            v35 = v41;
        } else {
            v42 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_178, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                v35 = 0xffffffff;
            } else {
                v35 = 0;
            }
        }
        v25 = (void *)a8;
    }
    v44 = local_1e8;
    local_1b0 = 0xffffffff;
    local_188 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_1a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v45 = 0xffffffff;
    } else {
        v46 = *(uint64_u *)&local_178[24];
        *(uint32_u *)&local_1c8[20] = v35;
        *(uint64_u *)local_1c8 = 0x7f8000007f800000;
        *(uint64_u *)&local_1c8[8] = 0x7f8000007f800000;
        sub_140e1acf0(a1, &local_1e8, local_1c8, &local_1a8, v46, 1, 0);
        v47 = *(v256_u *)((void *)a2 + 32);
        v48 = *(v256_u *)a2;
        *(v256_u *)&local_138[64] = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)&local_138[32] = v47;
        v49 = local_1e8;
        v50 = local_1a8;
        *(v256_u *)local_138 = v48;
        *(uint128_t *)local_138 = v49;
        *(uint128_t *)&local_138[16] = v50;
        sub_1434deb80(a1, local_138, &local_188, &local_1b0);
        v51 = local_1b0;
        if (v51 != -1) {
            v45 = v51;
        } else {
            v52 = v_shuffle32x4(v_fmul32x4(local_188, *(uint128_u *)local_1c8), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.0f)) {
                v45 = 0xffffffff;
            } else {
                v45 = 1;
            }
        }
        v35 = *(uint32_u *)&local_1c8[20];
        v25 = (void *)a8;
    }
    v54 = local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v55 = as_f32((uint32_t)v8) - as_f32((uint32_t)as_u128(atan2f(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v54, v54, 1, 1, 3, 3))));
        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v57 = as_f32((uint32_t)as_u128(fmodf(v56 + v55, 6.2831855f))) - v56;
        if (-3.1415927f >= v57 || as_f32(as_u32(v57) & 0x7fffffff) * 57.295776f > 45.0f) {
            local_1d8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v34 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v58 = local_1a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v59 = as_f32((uint32_t)v8) - as_f32((uint32_t)as_u128(atan2f(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v58, v58, 1, 1, 3, 3))));
        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v61 = as_f32((uint32_t)as_u128(fmodf(v60 + v59, 6.2831855f))) - v60;
        if (-3.1415927f >= v61 || as_f32(as_u32(v61) & 0x7fffffff) * 57.295776f > 45.0f) {
            local_1e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v44 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v62 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v62, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if (((v45 ^ 1) | v35) != 0) {
                if (v35 == 0) goto L_1434e2cc6;
                if (v45 == 1) goto L_1434e2c93;
            }
            v63 = *(uint128_t *)a3;
            v64 = v_shuffle32x4(v_fsub32x4(v34, v63), 0, 0, 1, 6, 3);
            v65 = v_shuffle32x4(v_fsub32x4(v44, v63), 0, 0, 1, 6, 3);
            v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v_fmul32x4(v16, v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v64)), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_shuffle32x4(v_fmul32x4(v16, v_fcmp_olt32x4(0, v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v65)), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
            *(uint128_t *)v1 = *(uint128_t *)(v78 ? (uint64_t)&local_1d8 : (uint64_t)&local_1e8);
            v79 = (void *)a7;
            *(uint128_t *)v4 = *(uint128_t *)(v78 ? (uint64_t)&local_198 : (uint64_t)&local_1a8);
            v80 = *(uint128_t *)(v78 ? (uint64_t)local_178 : (uint64_t)&local_188);
            v81 = v78 ? v35 : v45;
            goto L_b39;
        }
        if (v35 != 0) goto L_1434e2c78;
    L_1434e2cc6:
        v79 = (void *)a7;
        *(uint128_t *)v1 = local_1d8;
        *(uint128_t *)v4 = local_198;
        v80 = *(uint128_t *)local_178;
        v81 = 0;
        goto L_b39;
    }
L_1434e2c78:
    if (((v45 != 1) | ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v62, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) != 0) {
        return;
    }
L_1434e2c93:
    v79 = (void *)a7;
    *(uint128_t *)v1 = local_1e8;
    *(uint128_t *)v4 = local_1a8;
    v80 = local_188;
    v81 = 1;
L_b39:
    *(uint128_t *)v79 = v80;
    *(uint32_u *)v25 = v81;
    return;
}
