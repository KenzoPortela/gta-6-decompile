#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14534d620.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/scene/scene_14534dba0.h"

void sub_14534d620(struct s_14534d620_0 *a1, struct s_14534d620_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v13;
    uint32_t v3;
    uint64_t v4, v7, v15;
    uint16_t v5;
    int32_t v6, v8;
    uint128_t v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    int16_t v14;
    v256_t v16;
    uint32_t local_11c;
    uint8_t local_118[64];

    v1 = a5;
    local_11c = 0xffffffff;
    v2 = (void *)sub_144e33370(a4, &local_11c);
    v3 = local_11c;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v3;
    if (v1 == 0) {
        sub_14534dba0(a2, v2, a4, a3); return;
    }
    if (a4 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = 0x8000000080000000;
    *(uint64_u *)&local_118[56] = 0x8000000080000000;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(a3 + (v4 << 1));
        v6 = a2->f0x1d0_32;
        if (v5 >= v6) {
            v7 = ((v5 - (uint64_t)v6) << 6) + a2->f0x1a0_64;
        } else {
            v7 = ((uint32_t)v5 << 6) + *(uint64_u *)(a2->f0x18_64 + 48);
        }
        v8 = a2->f0x1d8_32;
        v9 = *(uint128_t *)v7;
        v10 = *(uint128_t *)(v7 + 16);
        v11 = *(uint128_t *)(v7 + 32);
        v12 = *(uint128_t *)(v7 + 48);
        v13 = (void *)a2->f0x0_64;
        v14 = *(uint16_u *)(v13 + (int64_t)v8 * 96 + ((uint64_t)v5 << 1) + 48);
        if (v14 == -1) {
            sub_144da5ae0(a2, local_118, v5);
        } else {
            v15 = (int64_t)v14 * 48 + ((uint64_t)v13 + (uint64_t)(uint32_t)v8 * 48);
            v16 = *(v256_u *)(v15 + 48);
            *(v256_u *)&local_118[16] = *(v256_u *)(v15 + 64);
            *(v256_u *)local_118 = v16;
        }
        v17 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
        v4 = v4 + 1;
        v18 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v17, v18, 2, 6, 3, 7);
        v22 = v_fmuladd32x4(v19, v19, v_fmuladd32x4(v21, v21, v_fmul32x4(v20, v20)));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        v27 = (uint32_t)v26;
        v28 = v_fmul32x4(v10, v_shuffle32x4(v26, v26, 1, 1, 5, 5));
        v29 = v_fmul32x4(v9, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        v30 = v_fmul32x4(v11, v_shuffle32x4(v26, v26, 2, 2, 6, 6));
        v31 = v_shuffle32x4(v30, v_shuffle32x4(v29, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v30, 0, 5, 2, 3);
        v33 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0);
        v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
        v35 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v37 = *(uint128_t *)&local_118[48];
        v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v40 = rsqrtps(v38);
        v41 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
        v42 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v43 = v_shuffle32x4(v_shuffle32x4(v28, v30, 4, 5, 2, 3), v29, 2, 0, 5, 4);
        v44 = (uint32_t)v29;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_fadd32x4(v43, v34);
        v47 = v_fsub32x4(v43, v34);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
        v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
        v51 = (uint32_t)v48;
        v52 = *(uint128_t *)&local_118[32];
        v53 = *(uint32_u *)&local_118[12];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v42) & v_fcmp_olt32x4(v41, v42), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v41), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
        v56 = v_fmul32x4(v55, v55);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fmul32x4(v52, v12);
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = *(uint128_t *)local_118;
        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v63 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
        v64 = v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v62));
        v65 = v_fadd32x4(v64, v64);
        v66 = v_select32x4(v33, v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), u128(0x3f80000000000000, 0x0));
        v67 = v66 ^ v37;
        v68 = *(uint32_u *)local_118;
        v69 = v_shuffle32x4(v67, v66, 0, 5, 2, 7);
        v70 = v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)), v_fmuladd32x4(v54, v65, v_fadd32x4(v58, *(uint128_u *)&local_118[16])));
        v71 = *(uint32_u *)&local_118[4];
        v72 = v_shuffle32x4(v67, v66, 4, 1, 2, 7);
        v73 = (uint32_t)v70;
        v74 = *(uint32_u *)&local_118[8];
        v75 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v66, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v54, v66))));
        v76 = v75 ^ v37;
        *(uint128_t *)v2 = v75;
        v77 = v_shuffle32x4(v76, v75, 0, 5, 2, 7);
        v78 = v_shuffle32x4(v76, v75, 4, 1, 2, 7);
        v79 = rcpps(v26);
        *(uint128_t *)(v2 + 16) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle64x2(v75, v76, 1, 2), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)(v2 + 32) = v_fmul32x4(v52, v33 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79));
        v2 = v2 + 48;
    } while (a4 != (uint32_t)v4);
    return;
}
