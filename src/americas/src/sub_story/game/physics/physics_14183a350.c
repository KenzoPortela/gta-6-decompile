#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"

void sub_14183a350(struct s_14183a350_0 *a1, int32_t a2, uint8_t a3, struct s_144e258f0_0 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v9, *v13, *v46;
    struct s_14183a350_32 *v2, *v3, *v4;
    int32_t v5, v7, v8;
    bool v6;
    v256_t v10, v14, v37;
    uint128_t v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];

    if (a3 == 0) {
        a1->f0xc0_32 = a2;
    } else {
        v1 = (void *)sub_144de7c70(a1->f0x90_32);
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14183a350_32 *)a5;
        v3 = (struct s_14183a350_32 *)VCALL(v1, 21)(v1);
        v4 = v2 == NULL ? v3 : v2;
        if (((v4 == NULL) | ((a4 == NULL) | (v3 == NULL))) != 0) {
            return;
        }
        v5 = a1->f0xc0_32;
        v6 = v4 == v3;
        if ((v6 & (v5 == a2)) != 0) {
            return;
        }
        v7 = a6;
        v8 = v7 > -1 ? v7 : v5;
        v9 = (void *)v4->f0x8_64;
        if (v9 == NULL) {
            sub_1410cf0b0(a1->f0x90_32, a1->f0x114_32, local_158);
        } else {
            v10 = *(v256_u *)v9;
            *(v256_u *)&local_158[16] = *(v256_u *)(v9 + 16);
            *(v256_u *)local_158 = v10;
            v11 = *(uint128_t *)(v9 + 48);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        }
        v13 = (void *)v3->f0x8_64;
        if (v13 == NULL) {
            sub_1410cf0b0(a1->f0x90_32, a1->f0x114_32, local_198);
        } else {
            v14 = *(v256_u *)v13;
            *(v256_u *)&local_198[16] = *(v256_u *)(v13 + 16);
            *(v256_u *)local_198 = v14;
            v15 = *(uint128_t *)(v13 + 48);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        }
        if (a2 >= 0) {
            sub_145026220(v3, (uint32_t)a2, local_198);
        }
        a1->f0xc0_32 = a2;
        if (v6) {
            v17 = *(uint128_t *)local_198;
            v18 = *(uint128_t *)&local_198[16];
            v19 = *(uint128_t *)&local_198[32];
            v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v24 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v26 = v_fmuladd32x4(v_fneg32x4(v23), v22, v_fmul32x4(v20, v21));
            v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v24, v22));
            v28 = v_fmuladd32x4(v_fneg32x4(v24), v21, v_fmul32x4(v23, v25));
            v29 = v_shuffle32x4(v_fmul32x4(v26, v19), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rcpps(v31);
            v33 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fsub32x4(*(uint128_t *)&local_198[48], *(uint128_u *)((void *)a1 + 32)));
            v35 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
            v36 = (uint32_t)v34;
            *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v28, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v33, 0, 4, 1, 5))));
        } else {
            if (v8 >= 0) {
                sub_145026220(v4, (uint32_t)v8, local_118);
                if ((uint8_t)sub_1453aba30(a4, (uint32_t)v8, 1, 1) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_118)) & 7) != 0) {
                        v37 = *(v256_u *)local_118;
                        *(v256_u *)&local_158[32] = *(v256_u *)&local_118[32];
                        *(v256_u *)local_158 = v37;
                    }
                }
            }
            sub_1410cce70(a1, local_b8);
            v38 = *(uint128_t *)local_158;
            v39 = *(uint32_u *)local_b8;
            v40 = *(uint128_t *)&local_158[16];
            v41 = *(uint32_u *)&local_b8[4];
            v42 = *(uint128_t *)&local_158[32];
            v43 = *(uint32_u *)&local_b8[8];
            v44 = a1->f0x8c_32;
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = (void *)a1 + 128;
            v47 = *(uint128_t *)v46;
            v48 = v_fadd32x4(v47, v47);
            v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v50 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v53 = v_fmuladd32x4(v_fneg32x4(v45), v52, v_fmul32x4(v49, v48));
            v54 = v_fmuladd32x4(v_fneg32x4(v52), v50, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v55 = (uint32_t)v_fmuladd32x4(v50, v48, v_fmul32x4(v51, v45));
            v56 = *(uint128_t *)&local_198[32];
            v57 = *(uint128_t *)&local_198[16];
            v58 = *(uint128_t *)local_198;
            v59 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            v60 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
            v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
            v62 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v65 = v_fmuladd32x4(v_fneg32x4(v62), v64, v_fmul32x4(v63, v61));
            v66 = v_fmuladd32x4(v_fneg32x4(v63), v60, v_fmul32x4(v59, v64));
            v67 = v_fmuladd32x4(v_fneg32x4(v59), v61, v_fmul32x4(v62, v60));
            v68 = v_shuffle32x4(v_fmul32x4(v65, v56), 0, 0, 1, 2, 7);
            v69 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rcpps(v71);
            v73 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
            v74 = v_shuffle32x4(v67, v65, 0, 4, 1, 5);
            v75 = v_shuffle32x4(v_shuffle32x4(v67, v65, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v76 = v_shuffle32x4(v74, v69, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v74, v69, 2, 6, 3, 7);
            v78 = v_fmul32x4(v73, v_fsub32x4(v_fmuladd32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_158[48]))), *(uint128_u *)&local_198[48]));
            v79 = (uint32_t)v78;
            v80 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
            *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v75, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v77, v80, v_fmul32x4(v76, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            sub_1410cc750(a1, 0.0, v80);
            v81 = v_fmul32x4(v73, v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v38))));
            local_c8 = 0;
            v82 = (uint32_t)v81;
            local_d8 = v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            sub_140684530(local_118, &local_c8, &local_d8);
            v83 = *(uint128_t *)local_118;
            v84 = *(uint128_t *)&local_118[16];
            v85 = *(uint128_t *)&local_118[32];
            v86 = v_shuffle32x4(v85, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 6), v_shuffle32x4(v86, v86, 1, 2, 4, 5));
            v88 = v_fadd32x4(v87, v_shuffle32x4(v86, v86, 0, 1, 6, 4));
            v89 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v86, v87), v88, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v90 = (uint32_t)v_fcmp_olt32x4(0, v88);
            v91 = rsqrtps(v89);
            v92 = v_shuffle32x4(v_shuffle32x4(v84, v85, 4, 5, 2, 3), v83, 2, 0, 5, 4);
            v93 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v85, 0, 5, 2, 3);
            v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
            v95 = v_fadd32x4(v92, v94);
            v96 = v_fsub32x4(v92, v94);
            v97 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
            v98 = *(uint32_u *)&local_118[40];
            v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            v100 = v_shuffle32x4(v95, v96, 4, 1, 2, 3);
            v101 = v_shuffle32x4(v95, v96, 0, 5, 2, 3);
            v102 = (uint32_t)v97;
            v103 = *(uint32_u *)local_118;
            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
            v105 = *(uint32_u *)&local_118[20];
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v34 = v_select32x4(v_fcmp_olt32x4(v104, v99) & v_fcmp_olt32x4(v106, v99), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v95, v96, 1, 0, 6, 6), v89, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v104, v106), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v101, v101, 1, 2), v89, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v89, 4, 1, 2, 3))));
            *(uint128_t *)v46 = v_select32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v_shuffle32x4(v96, v89, 0, 1, 2, 7)), v34);
        }
        sub_1410cc750(a1, 0.0, v34);
    }
    return;
}
