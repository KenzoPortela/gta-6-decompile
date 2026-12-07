#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf5940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/scene/scene_14208e980.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"

void sub_143cf5940(struct s_143cf5940_0 *a1, float a2, uint128_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13)
{
    struct s_143cf5940_32 *v1;
    struct s_143cf5940_33 *v2;
    struct s_143cf5940_34 *v3;
    struct s_143cf5940_35 *v4;
    void *v5, *v7, *v8, *v67, *v114, *v115;
    uint32_t v6, v13, v66;
    uint128_t v9, v10, v11, v12, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v75, v76, v77, v78,
        v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v117, v118, v119, v120, v121,
        v122, v131;
    struct s_143cf5940_37 *v14;
    struct s_143cf5940_38 *v15;
    struct s_143cf5940_39 *v16;
    uint16_t v21, v22, v79, v80;
    uint64_t v23, v31, v81, v87, v113;
    struct s_143cf5940_41 *v57;
    struct s_143cf5940_42 *v72;
    struct s_143cf5940_43 *v73;
    struct s_143cf5940_44 *v74;
    uint8_t v116, v123, v124, v125, v126, v127, v128;
    v256_t v129, v130;
    uint8_t local_19d;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = (struct s_143cf5940_32 *)a12;
    v2 = (struct s_143cf5940_33 *)a10;
    v3 = (struct s_143cf5940_34 *)a9;
    v4 = (struct s_143cf5940_35 *)a5;
    v5 = (void *)a1 + 5632;
    local_19d = a4;
    sub_140dd72b0(v5, a3);
    sub_14053f610(v5, 9);
    sub_140dd72d0(v5, v1);
    v6 = v3->f0x0_32;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v8 = v7 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
        v9 = 0x3f800000;
        v10 = 0;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
        v13 = as_u32(a2);
    } else {
        v14 = *(ptr_u *)v8;
        if (v14 == NULL) {
            v9 = 0x3f800000;
            v10 = 0;
            v11 = 0x3f80000000000000;
            v12 = u128(0x3f800000, 0x0);
            v13 = as_u32(a2);
        } else {
            v15 = (struct s_143cf5940_38 *)v14->f0x8_64;
            local_19c = as_u32(a2);
            v16 = (struct s_143cf5940_39 *)v15->f0x20_64;
            if (v16 == NULL) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else if (v16->f0x10_8 != 6) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else {
                v21 = v3->f0x4_16;
                if (v21 != 0xfffe) {
                    v22 = (uint16_t)sub_1403dc2f0(v14, v21);
                    if (v22 == 0xffff) {
                        v17 = 0x3f800000;
                        v18 = 0x3f80000000000000;
                        v19 = u128(0x3f800000, 0x0);
                        v20 = 0;
                    } else if (v22 >= v16->f0x9a_16) {
                        v17 = 0x3f800000;
                        v18 = 0x3f80000000000000;
                        v19 = u128(0x3f800000, 0x0);
                        v20 = 0;
                    } else {
                        v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                        v17 = *(uint128_t *)v23;
                        v18 = *(uint128_t *)(v23 + 16);
                        v19 = *(uint128_t *)(v23 + 32);
                        v20 = *(uint128_t *)(v23 + 48);
                    }
                } else {
                    v17 = 0x3f800000;
                    v18 = 0x3f80000000000000;
                    v19 = u128(0x3f800000, 0x0);
                    v20 = 0;
                }
            }
            v24 = *(uint128_t *)((void *)v14 + 128);
            v25 = *(uint128_t *)((void *)v14 + 80);
            v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
            v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = ((uint128_t)v31 << 64) | v31;
            *(uint128_t *)&local_188[16] = v32;
            v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
            v34 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v36, v_fmul32x4(v37, v37)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v40 = rcpps(v39);
            v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
            v42 = v_fmul32x4(v17, v41);
            v43 = v_fmul32x4(v18, v41);
            v44 = v_fmul32x4(v41, v19);
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v44;
            v48 = (uint32_t)v20;
            v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
            v51 = v_shuffle32x4(v50, (uint128_t)*(uint32_u *)&local_188[16], 0, 1, 2, 4);
            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v9 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
            v10 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v13 = local_19c;
        }
    }
    v54 = v4->f0x0_32;
    v55 = v4->f0x4_32;
    v56 = v4->f0x8_32;
    v57 = (struct s_143cf5940_41 *)a6;
    v58 = v_fmuladd32x4(v12, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v10)));
    v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v60 = v_shuffle32x4(v58, v10, 0, 1, 2, 7);
    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59);
    v62 = v_fround_rtz32x4(v_fmul32x4(v61, v60));
    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
    v66 = v2->f0x0_32;
    v67 = v7 + ((uint32_t)(uint16_t)v66 << 4);
    if (*(uint16_u *)(v67 + 8) != (uint16_t)(v66 >> 16)) {
        v68 = 0x3f800000;
        v69 = 0;
        v70 = 0x3f80000000000000;
        v71 = u128(0x3f800000, 0x0);
    } else {
        v72 = *(ptr_u *)v67;
        if (v72 == NULL) {
            v68 = 0x3f800000;
            v69 = 0;
            v70 = 0x3f80000000000000;
            v71 = u128(0x3f800000, 0x0);
        } else {
            v73 = (struct s_143cf5940_43 *)v72->f0x8_64;
            local_19c = v13;
            v74 = (struct s_143cf5940_44 *)v73->f0x20_64;
            if (v74 == NULL) {
                v75 = 0x3f800000;
                v76 = 0x3f80000000000000;
                v77 = u128(0x3f800000, 0x0);
                v78 = 0;
            } else if (v74->f0x10_8 != 6) {
                v75 = 0x3f800000;
                v76 = 0x3f80000000000000;
                v77 = u128(0x3f800000, 0x0);
                v78 = 0;
            } else {
                v79 = v2->f0x4_16;
                if (v79 != 0xfffe) {
                    v80 = (uint16_t)sub_1403dc2f0(v72, v79);
                    if (v80 == 0xffff) {
                        v75 = 0x3f800000;
                        v76 = 0x3f80000000000000;
                        v77 = u128(0x3f800000, 0x0);
                        v78 = 0;
                    } else if (v80 >= v74->f0x9a_16) {
                        v75 = 0x3f800000;
                        v76 = 0x3f80000000000000;
                        v77 = u128(0x3f800000, 0x0);
                        v78 = 0;
                    } else {
                        v81 = v74->f0x78_64 + ((uint32_t)v80 << 6);
                        v75 = *(uint128_t *)v81;
                        v76 = *(uint128_t *)(v81 + 16);
                        v77 = *(uint128_t *)(v81 + 32);
                        v78 = *(uint128_t *)(v81 + 48);
                    }
                } else {
                    v75 = 0x3f800000;
                    v76 = 0x3f80000000000000;
                    v77 = u128(0x3f800000, 0x0);
                    v78 = 0;
                }
            }
            v82 = *(uint128_t *)((void *)v72 + 128);
            v83 = *(uint128_t *)((void *)v72 + 80);
            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82);
            v86 = v_fround_rtz32x4(v_fmul32x4(v61, v85));
            v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
            v88 = ((uint128_t)v87 << 64) | v87;
            v89 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v88, 0, 1, 2, 4);
            v90 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v94 = v_shuffle32x4(0, *(uint128_u *)((void *)v72 + 96), 4, 5, 6, 3);
            v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
            v96 = rcpps(v95);
            v97 = v_select32x4(v_fcmp_oeq32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96));
            v98 = v_fmul32x4(v75, v97);
            v99 = v_fmul32x4(v76, v97);
            v100 = v_fmul32x4(v97, v77);
            v101 = (uint32_t)v98;
            v102 = (uint32_t)v99;
            v103 = (uint32_t)v100;
            v104 = (uint32_t)v78;
            v105 = v_shuffle32x4(0, *(uint128_u *)((void *)v72 + 112), 4, 5, 6, 3);
            v106 = v_fmuladd32x4(v105, v_shuffle32x4(v78, v78, 2, 2, 2, 2), v_fmuladd32x4(v94, v_shuffle32x4(v78, v78, 1, 1, 1, 1), v_fmuladd32x4(v83, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v89)));
            v107 = v_shuffle32x4(v106, v88, 0, 1, 2, 4);
            v108 = v_fround_rtz32x4(v_fmul32x4(v61, v107));
            v109 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
            v68 = v_fmuladd32x4(v105, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v83)));
            v69 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v107), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v89), 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
            v13 = local_19c;
        }
    }
    v110 = v57->f0x0_32;
    v111 = v57->f0x4_32;
    v112 = v57->f0x8_32;
    v113 = a11;
    v114 = (void *)a8;
    v115 = (void *)a7;
    v116 = 1;
    v117 = v_fmuladd32x4(v71, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v69)));
    v118 = v_shuffle32x4(v117, v69, 0, 1, 2, 7);
    v119 = v_fround_rtz32x4(v_fmul32x4(v61, v118));
    v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    v121 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v119, u128(0xc2000000c2000000, 0xc2000000c2000000), v118), 4, 5, 2, 3), v_add16x8(v69, v_shuffle32x4(v120, v120, 0, 0, 0, 0)), 0, 1, 2, 7);
    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_198 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v116 = (uint8_t)sub_14208e980(v1->f0x9c_32, local_188, &local_198, v115, v3, v2);
    }
    local_f8 = *(uint128_t *)v115;
    sub_140541120(local_148, v3->f0x0_64, local_188, &local_f8, v113);
    sub_14053f7f0(a1, local_148);
    v123 = local_19d;
    local_158 = *(uint128_t *)v114;
    local_168 = *(uint128_u *)v115 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1424eb240(local_148, v2->f0x0_64, &local_198, &local_168, v13, v116, 0, v123, &local_158);
    v124 = a1->f0x15f0_8;
    v125 = v124;
    if ((uint8_t)sub_1406382f0(v124) != 0) {
        sub_140638300(a1);
        v125 = a1->f0x15f0_8;
    }
    v126 = a13;
    v127 = a1->f0x15ea_8 | 8;
    v128 = v127;
    a1->f0x15ea_8 = v127;
    v129 = *(v256_u *)local_148;
    v130 = *(v256_u *)&local_148[48];
    *(v256_u *)((void *)a1 + 5520) = *(v256_u *)&local_148[32];
    *(v256_u *)((void *)a1 + 5488) = v129;
    *(v256_u *)((void *)a1 + 5536) = v130;
    v131 = *(uint128_t *)v115;
    if ((uint8_t)sub_1406382f0(v125) != 0) {
        sub_140638300(a1);
        v128 = a1->f0x15ea_8;
    }
    a1->f0x15ea_8 = v128 | 1;
    *(uint128_t *)((void *)a1 + 4880) = v131;
    a1->f0x1320_64 = 0;
    a1->f0x1328_32 = v126 != 0 ? (uint32_t)0xcef2385b : 0x4c9ef866;
    a1->f0x132c_32 = 0;
    return;
}
