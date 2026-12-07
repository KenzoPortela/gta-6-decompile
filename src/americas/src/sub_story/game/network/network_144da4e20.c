#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

void sub_144da4e20(struct s_144da4e20_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v10, *v19, *v21;
    uint64_t v4, v5, v9, v15, v20, v46;
    uint128_t v6, v7, v8, v11, v12, v13, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    int16_t v14;
    uint8_t local_e8[48];

    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 + (int64_t)v1 * 96;
    v4 = (uint64_t)v3 + ((int64_t)a2 << 1) + 48;
    v5 = *(int16_u *)v4;
    sub_144da50b0(a1, local_e8, (uint32_t)a2);
    v6 = *(uint128_t *)local_e8;
    v7 = *(uint128_t *)&local_e8[16];
    v8 = *(uint128_t *)&local_e8[32];
    v9 = v5 * 48;
    v10 = v2 + v9;
    v11 = *(uint128_t *)v10;
    v12 = *(uint128_t *)(v10 + 16);
    v13 = *(uint128_t *)(v10 + 32);
    v14 = *(uint16_u *)(v4 + ((uint64_t)a1->f0x1d4_32 << 1));
    if (v14 == -1) {
        v15 = 0xffffffffffffffff;
    } else {
        v15 = *(int16_u *)(v3 + 48 + ((int64_t)v14 << 1));
    }
    v16 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v17 = (uint32_t)v6;
    v18 = v_fmul32x4(v12, v8);
    v19 = v2 + (uint64_t)(uint32_t)v1 * 48;
    v20 = v15 * 48 + (uint64_t)v19;
    v21 = (void *)(v20 + 48);
    v22 = *(uint128_t *)v21;
    v23 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v11, 4, 1, 2, 7);
    v25 = v_shuffle32x4(v23, v11, 0, 5, 2, 7);
    v26 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v11, v23, 1, 2), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v16, v11))));
    v28 = *(uint128_t *)(v20 + 80);
    v29 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v26));
    v31 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_fadd32x4(v30, v30);
    v33 = *(uint32_u *)v21;
    v34 = v_fmul32x4(v28, v_fadd32x4(v_fmuladd32x4(v32, v16, v_fadd32x4(v7, v18)), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v26))));
    v35 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v36 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    v38 = v_fadd32x4(v37, v37);
    v39 = *(uint32_u *)(v20 + 56);
    v40 = *(uint32_u *)(v20 + 60);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v31, v27, 0, 5, 2, 7);
    v43 = *(uint32_u *)(v20 + 52);
    v44 = v_shuffle32x4(v31, v27, 4, 1, 2, 7);
    v45 = v_fadd32x4(v_fmuladd32x4(v41, v38, v_fadd32x4(v34, *(uint128_u *)(v20 + 64))), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
    v46 = v9 + (uint64_t)v19;
    *(uint128_t *)(v46 + 48) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle64x2(v27, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fmul32x4(v41, v27))));
    *(uint128_t *)(v46 + 64) = v45;
    *(uint128_t *)(v46 + 80) = v_fmul32x4(v_fmul32x4(v8, v13), v28);
    return;
}

void sub_144da50b0(struct s_144da50b0_0 *a1, struct s_144da50b0_1 *a2, int32_t a3)
{
    int16_t v1;
    bool v2;
    int32_t v3, v5, v16;
    void *v4;
    uint64_t v6, v7, v18;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;

    v1 = *(uint16_u *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((uint64_t)a1->f0x1d4_32 << 1) + ((int64_t)a3 << 1) + 48);
    v2 = v1 == -1;
    v3 = (uint32_t)sub_144da5a50(a1, (uint32_t)a3);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0xc_32 = 0x3f800000;
    v4 = (void *)a2 + 32;
    *(uint64_u *)v4 = 0x3f8000003f800000;
    *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
    if (__builtin_expect(!!(((v3 == v1) | v2) != 0), 1)) {
        return;
    }
    v5 = a1->f0x1d0_32;
    v6 = a1->f0x18_64 + 48;
    v7 = *(uint64_u *)(v5 > v3 ? v6 : (uint64_t)&a1->f0x1a0_64) + ((int64_t)(v3 - (v5 <= v3 ? v5 : 0)) << 6);
    v8 = *(uint128_t *)(v7 + 16);
    v9 = *(uint128_t *)v7;
    v10 = *(uint128_t *)(v7 + 32);
    v11 = *(uint32_u *)(v7 + 52);
    v12 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v14 = *(uint32_u *)(v7 + 48);
    v15 = *(uint32_u *)(v7 + 56);
    v16 = v1 - v5;
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v12, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    if (v1 >= v5) {
        v18 = ((int64_t)v16 << 6) + a1->f0x1a0_64;
    } else {
        v18 = ((int64_t)v1 << 6) + *(uint64_u *)v6;
    }
    v19 = *(uint128_t *)v18;
    v20 = *(uint128_t *)(v18 + 16);
    v21 = (uint32_t)v9;
    v22 = *(uint128_t *)(v18 + 32);
    v23 = (uint32_t)v8;
    v24 = (uint32_t)v10;
    v25 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v26 = v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmul32x4(v19, v_shuffle32x4(v9, v9, 2, 2, 6, 6))));
    v27 = (uint32_t)v17;
    v28 = v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v9, v9, 1, 1, 5, 5))));
    v29 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    v30 = v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v18 + 48))));
    v31 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v33 = v_shuffle32x4(v29, v31, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v29, v31, 2, 6, 3, 7);
    v35 = v_fmuladd32x4(v32, v32, v_fmuladd32x4(v34, v34, v_fmul32x4(v33, v33)));
    v36 = rsqrtps(v35);
    v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v35, v_fmul32x4(v36, v36)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
    v38 = (uint32_t)v37;
    v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v25);
    v40 = v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v28);
    v41 = v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v26);
    v42 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v41, 0, 5, 2, 3);
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
    v47 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
    v48 = v_fadd32x4(v47, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
    v49 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v43, v47), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = rsqrtps(v49);
    v51 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0);
    v52 = (uint32_t)v_fcmp_olt32x4(0, v48);
    v53 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v54 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
    v55 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v39, 2, 0, 5, 4);
    v56 = (uint32_t)v39;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_fadd32x4(v55, v46);
    v59 = v_fsub32x4(v55, v46);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
    v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
    v63 = (uint32_t)v60;
    v64 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v54) & v_fcmp_olt32x4(v53, v54), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v53), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v49, 4, 1, 2, 3)))));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = rcpps(v37);
    *(uint128_t *)a2 = v_select32x4(v51, v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)((void *)a2 + 16) = v30;
    *(uint128_t *)v4 = v51 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
    return;
}
