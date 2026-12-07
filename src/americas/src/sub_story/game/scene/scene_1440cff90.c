#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1440cff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_1440cff90(struct s_1440cff90_0 *a1)
{
    uint64_t v1, v13, v58, v99;
    void *v2, *v4, *v5, *v6;
    v256_t v3;
    uint32_t v7, v10, v14, v15, v17;
    struct s_1440cff90_32 *v8;
    uint8_t v9;
    struct s_1440cff90_33 *v11;
    struct s_1440cff90_34 *v12;
    struct s_144ec07b0_0 *v16;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98;
    uint8_t local_b8[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 64);
    v3 = *(v256_u *)v2;
    v4 = (void *)(v1 + 96);
    v5 = (void *)a1 + 1024;
    *(v256_u *)v5 = *(v256_u *)v4;
    v6 = (void *)a1 + 992;
    *(v256_u *)v6 = v3;
    v7 = *(uint32_u *)(v1 + 156);
    v8 = (struct s_1440cff90_32 *)sub_144de6230(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x30_8;
    v10 = (uint32_t)v9 & 0x1f;
    if (!(lshr32(28, v10) & 1)) {
        return;
    }
    v11 = (struct s_1440cff90_33 *)sub_1450ed6c0(v7);
    if (v11 != NULL) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v13 = v12->f0x8_32;
        v14 = (uint32_t)(((uint64_t)v8 - v12->f0x0_64) / v13) & 0x1ffff;
        v15 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000;
        a1->f0x420_32 = (v10 << 17) | v14 | v15;
        a1->f0x424_32 = (int16_t)v11->f0x148_16;
        v16 = (struct s_144ec07b0_0 *)VCALL(v8, 21)(v8, v15, v12, v13);
        v17 = a1->f0x424_32;
        if (((v16 == NULL) | (v17 == -1)) != 0) {
            v18 = *(uint128_t *)(v1 + 112);
            v19 = *(uint128_t *)((void *)v8 + 112);
            v20 = *(uint128_t *)((void *)v8 + 80);
            v21 = *(uint128_t *)((void *)v8 + 96);
            v22 = *(uint32_u *)(v1 + 104);
            v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = *(uint128_t *)((void *)v8 + 64);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_shuffle32x4(v26, v26, 1, 2, 0, 3);
            v29 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v26, v26, 2, 0, 1, 3);
            v31 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v19)));
            v33 = v_fmuladd32x4(v_fneg32x4(v31), v30, v_fmul32x4(v29, v28));
            v34 = v_fmuladd32x4(v_fneg32x4(v24), v29, v_fmul32x4(v23, v31));
            v35 = v_fmuladd32x4(v_fneg32x4(v28), v23, v_fmul32x4(v24, v30));
            v36 = v_shuffle32x4(v_fmul32x4(v33, v21), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rcpps(v38);
            v40 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v34, v33, 0, 4, 1, 5);
            v42 = *(uint32_u *)(v1 + 72);
            v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39) & v_fcmp_une32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
            v44 = *(uint32_u *)(v1 + 88);
            v45 = v_fmul32x4(v43, v_shuffle32x4(v_shuffle32x4(v34, v33, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v46 = *(uint32_u *)v2;
            v47 = v_fmul32x4(v43, v_shuffle32x4(v41, v40, 0, 4, 1, 5));
            v48 = v_fmul32x4(v43, v_shuffle32x4(v41, v40, 2, 6, 3, 7));
            v49 = *(uint32_u *)(v1 + 68);
            v50 = *(uint32_u *)(v1 + 80);
            v51 = *(uint32_u *)(v1 + 84);
            v52 = *(uint32_u *)v4;
            v53 = *(uint32_u *)(v1 + 100);
            *(uint128_t *)v6 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 1008) = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            v54 = (uint32_t)v32;
            v55 = v_fmuladd32x4(v45, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47)));
            v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v57 = v_fround_rtz32x4(v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56)));
            v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            *(uint128_t *)v5 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47))), 0, 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 1040) = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
        } else {
            *(uint64_u *)local_b8 = 0x3f800000;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[40] = 0x3f800000;
            *(uint128_t *)&local_b8[48] = 0;
            sub_144ec07b0(v16, v17, local_b8);
            v59 = *(uint128_t *)(v1 + 112);
            v60 = *(uint128_t *)local_b8;
            v61 = *(uint128_t *)&local_b8[16];
            v62 = *(uint128_t *)&local_b8[32];
            v63 = *(uint32_u *)(v1 + 104);
            v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v67 = *(uint128_t *)&local_b8[48];
            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v69 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
            v70 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
            v71 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v66, v66, 1, 3), v59), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v68, v68, 1, 3), v_fneg32x4(v67)));
            v72 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v73 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v74 = v_fmuladd32x4(v_fneg32x4(v70), v73, v_fmul32x4(v69, v72));
            v75 = v_fmuladd32x4(v_fneg32x4(v65), v69, v_fmul32x4(v64, v70));
            v76 = v_fmuladd32x4(v_fneg32x4(v72), v64, v_fmul32x4(v65, v73));
            v77 = v_shuffle32x4(v_fmul32x4(v74, v62), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rcpps(v79);
            v81 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v75, v74, 0, 4, 1, 5);
            v83 = *(uint32_u *)(v1 + 72);
            v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80) & v_fcmp_une32x4(v79 ^ u128(0x8000000080000000, 0x8000000080000000), v79);
            v85 = *(uint32_u *)(v1 + 88);
            v86 = v_fmul32x4(v84, v_shuffle32x4(v_shuffle32x4(v75, v74, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v87 = *(uint32_u *)v2;
            v88 = v_fmul32x4(v84, v_shuffle32x4(v82, v81, 0, 4, 1, 5));
            v89 = v_fmul32x4(v84, v_shuffle32x4(v82, v81, 2, 6, 3, 7));
            v90 = *(uint32_u *)(v1 + 68);
            v91 = *(uint32_u *)(v1 + 80);
            v92 = *(uint32_u *)(v1 + 84);
            v93 = *(uint32_u *)v4;
            v94 = *(uint32_u *)(v1 + 100);
            *(uint128_t *)v6 = v_fmuladd32x4(v86, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
            v95 = (uint32_t)v71;
            v96 = v_fmuladd32x4(v86, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v88)));
            v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v98 = v_fround_rtz32x4(v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97)));
            v99 = v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
            *(uint128_t *)((void *)a1 + 1008) = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v91, v91, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            *(uint128_t *)v5 = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v88))), 0, 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 1040) = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), ((uint128_t)v99 << 64) | v99, 0, 1, 2, 4);
        }
    }
    return;
}
