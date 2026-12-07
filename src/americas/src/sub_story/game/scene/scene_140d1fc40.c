#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_140d1fc40(struct s_140d1fc40_0 *a1, void *a2)
{
    struct s_140d1fc40_32 *v1, *v4, *v55, *v69;
    struct s_140d1fc40_33 *v2, *v10, *v50;
    uint64_t v3, v5, v33, v51, v54, v56, v68, v76, v88, v96;
    uint32_t v6, v57, v70, v71;
    uint8_t v7, v58;
    struct s_140d1fc40_40 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v60, v61, v62, v63, v64, v65, v66, v67, v72, v73, v74, v75, v77, v78, v79, v80, v83, v84,
        v85, v86, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122;
    void *v11, *v52, *v59;
    struct s_140d1fc40_35 *v53;
    struct s_140d1fc40_37 *v81;
    struct s_140d1fc40_39 *v82;
    uint16_t v87;

    v1 = (struct s_140d1fc40_32 *)a1->f0x0_64;
    v2 = (struct s_140d1fc40_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_140d1fc40_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 == 255) {
            v1 = (struct s_140d1fc40_32 *)a1->f0x0_64;
        } else {
            v1 = (struct s_140d1fc40_32 *)a1->f0x0_64;
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = *(uint128_t *)((void *)v8 + 832);
                v10 = (struct s_140d1fc40_33 *)v1->f0x20_64;
                v11 = *(ptr_u *)((void *)v10 + ((uint64_t)v8->f0x38d_8 << 3) + 784);
                v12 = *(uint128_t *)((void *)v10 + 192);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_shuffle32x4(0, *(uint128_u *)(v11 + 16), 4, 5, 6, 3);
                v15 = *(uint128_t *)v11;
                v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
                v17 = v_shuffle32x4(0, *(uint128_u *)(v11 + 32), 4, 5, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v8->f0x370_32;
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
                v24 = rcpps(v23);
                v25 = v_select32x4(v_fcmp_oeq32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24));
                v26 = v_fmul32x4(v25, *(uint128_u *)((void *)v8 + 848));
                v27 = v_fmul32x4(v25, *(uint128_u *)((void *)v8 + 864));
                v28 = v8->f0x374_32;
                v29 = v8->f0x378_32;
                v30 = v_shuffle32x4(v_fadd32x4(v12, *(uint128_u *)(v11 + 48)), v12, 0, 1, 2, 7);
                v31 = v_fmul32x4(v25, v9);
                v32 = v_fround_rtz32x4(v_fmul32x4(v16, v30));
                v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                v34 = v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3);
                v35 = v_add16x8(v_shuffle32x4(v34, ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4), v30);
                v36 = (uint32_t)v31;
                v37 = (uint32_t)v26;
                v38 = v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 0, 1, 2, 7))));
                v39 = (uint32_t)v27;
                v40 = v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v41 = v_shuffle32x4(v38, v35, 0, 1, 2, 7);
                v42 = v_fround_rtz32x4(v_fmul32x4(v41, v16));
                v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                v44 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v46 = v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15)));
                v47 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15))), v40, 0, 1, 2, 4);
                v48 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v15))), v40, 0, 1, 2, 6);
                v49 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
                goto L_b23;
            }
        }
    }
    v50 = (struct s_140d1fc40_33 *)v1->f0x20_64;
    if (v50 != NULL) {
        if ((v50->f0x26e_8 & 2) == 0) {
            v51 = a1->f0x8_8;
            v52 = *(ptr_u *)(v1->f0x30_64 + 24);
            v53 = v52 + v51 * 432;
        } else {
            v54 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v55 = (struct s_140d1fc40_32 *)a1->f0x0_64;
            if (v55 == NULL) {
                v56 = 0;
            } else {
                v57 = v55->f0x10_32;
                v56 = v57 + (v57 == 0);
            }
            v58 = (uint8_t)sub_145022f60(v50, ((uint64_t)(uint16_t)v54 << 32) | v56 | 0xffff000000000000);
            if (v58 == 255) {
                v1 = (struct s_140d1fc40_32 *)a1->f0x0_64;
                v51 = a1->f0x8_8;
                v52 = *(ptr_u *)(v1->f0x30_64 + 24);
                v53 = v52 + v51 * 432;
            } else {
                v1 = (struct s_140d1fc40_32 *)a1->f0x0_64;
                v59 = *(ptr_u *)((void *)v50 + ((uint64_t)v58 << 3) + 1048);
                if (v59 == NULL) {
                    v51 = a1->f0x8_8;
                    v52 = *(ptr_u *)(v1->f0x30_64 + 24);
                    v53 = v52 + v51 * 432;
                } else {
                    v53 = v59 + 16;
                    v51 = a1->f0x8_8;
                    v52 = *(ptr_u *)(v1->f0x30_64 + 24);
                }
            }
        }
    } else {
        v51 = a1->f0x8_8;
        v52 = *(ptr_u *)(v1->f0x30_64 + 24);
        v53 = v52 + v51 * 432;
    }
    v60 = *(uint128_t *)((void *)v53 + 320);
    v61 = v53->f0x14c_32;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = *(uint128_t *)((void *)v53 + 336);
    v64 = v_fadd32x4(v60, v60);
    v65 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v68 = sub_1401c0010(v1, *(uint16_u *)(v52 + v51 * 432 + 386));
    v69 = (struct s_140d1fc40_32 *)a1->f0x0_64;
    if (v69 == NULL) {
        v70 = 0;
    } else {
        v71 = v69->f0x10_32;
        v70 = v71 + (v71 == 0);
    }
    v72 = v_fmuladd32x4(v66, v64, v_fmul32x4(v67, v62));
    v73 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v74 = v_fmuladd32x4(v73, v66, v_fneg32x4(v_fmuladd32x4(v65, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v75 = v_fmuladd32x4(v73, v62, v_fmul32x4(v65, v64));
    v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4);
    if (*(uint16_u *)(v76 + 8) != (uint16_t)(v70 >> 16)) {
        v77 = 0;
        v78 = 0x3f800000;
        v79 = 0x3f80000000000000;
        v80 = u128(0x3f800000, 0x0);
    } else {
        v81 = *(ptr_u *)v76;
        if (v81 == NULL) {
            v77 = 0;
            v78 = 0x3f800000;
            v79 = 0x3f80000000000000;
            v80 = u128(0x3f800000, 0x0);
        } else {
            v82 = *(ptr_u *)(v81->f0x8_64 + 32);
            if (v82 == NULL) {
                v83 = 0x3f800000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0x3f80000000000000;
                v86 = 0;
            } else if ((uint16_t)v68 == 0xfffe) {
                v83 = 0x3f800000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0x3f80000000000000;
                v86 = 0;
            } else if (v82->f0x10_8 != 6) {
                v83 = 0x3f800000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0x3f80000000000000;
                v86 = 0;
            } else {
                v87 = (uint16_t)sub_1403dc2f0(v81, (uint16_t)v68);
                if (v87 == 0xffff) {
                    v83 = 0x3f800000;
                    v84 = u128(0x3f800000, 0x0);
                    v85 = 0x3f80000000000000;
                    v86 = 0;
                } else if (v87 >= v82->f0x9a_16) {
                    v83 = 0x3f800000;
                    v84 = u128(0x3f800000, 0x0);
                    v85 = 0x3f80000000000000;
                    v86 = 0;
                } else {
                    v88 = v82->f0x78_64 + ((uint32_t)v87 << 6);
                    v83 = *(uint128_t *)v88;
                    v84 = *(uint128_t *)(v88 + 32);
                    v85 = *(uint128_t *)(v88 + 16);
                    v86 = *(uint128_t *)(v88 + 48);
                }
            }
            v89 = *(uint128_t *)((void *)v81 + 128);
            v90 = *(uint128_t *)((void *)v81 + 80);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v92 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v89);
            v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93);
            v95 = v_fround_rtz32x4(v_fmul32x4(v92, v94));
            v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
            v97 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
            v98 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v102 = v_shuffle32x4(0, *(uint128_u *)((void *)v81 + 96), 4, 5, 6, 3);
            v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
            v104 = rcpps(v103);
            v105 = v_select32x4(v_fcmp_oeq32x4(v103 ^ u128(0x8000000080000000, 0x8000000080000000), v103), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104));
            v106 = v_fmul32x4(v83, v105);
            v107 = v_fmul32x4(v105, v84);
            v108 = v_fmul32x4(v85, v105);
            v109 = (uint32_t)v106;
            v110 = (uint32_t)v108;
            v111 = (uint32_t)v107;
            v112 = (uint32_t)v86;
            v113 = v_shuffle32x4(0, *(uint128_u *)((void *)v81 + 112), 4, 5, 6, 3);
            v114 = v_fmuladd32x4(v113, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v97)));
            v115 = v_shuffle32x4(v114, (uint128_t)(uint32_t)v96, 0, 1, 2, 4);
            v116 = v_fround_rtz32x4(v_fmul32x4(v115, v94));
            v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
            v77 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v97), 0, 1, 2, 7);
            v78 = v_fmuladd32x4(v113, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v90)));
            v79 = v_shuffle32x4(v_fmuladd32x4(v113, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v90))), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v90))), 0, 0, 1, 2, 7);
        }
    }
    v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v119 = (uint32_t)v74;
    v120 = (uint32_t)v75;
    v121 = (uint32_t)v72;
    v122 = (uint32_t)v63;
    v46 = v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
    v47 = v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v120, v120, 0, 0, 0, 0))));
    v48 = v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    v49 = v_fmuladd32x4(v80, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v77))));
L_b23:
    *(uint128_t *)a2 = v46;
    *(uint128_t *)(a2 + 16) = v47;
    *(uint128_t *)(a2 + 32) = v48;
    *(uint128_t *)(a2 + 48) = v49;
    return;
}
