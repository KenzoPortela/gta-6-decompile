#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_140d1f410(struct s_140d1f410_0 *a1, void *a2)
{
    struct s_140d1f410_32 *v1, *v4, *v50;
    struct s_140d1f410_33 *v2, *v10, *v47;
    uint64_t v3, v5, v34, v49, v51, v68, v81, v89;
    uint32_t v6, v52, v67;
    uint8_t v7, v53;
    struct s_140d1f410_40 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v71, v72, v76, v77, v78, v82, v83,
        v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    void *v11, *v54;
    struct s_140d1f410_35 *v48;
    struct s_140d1f410_37 *v73;
    struct s_140d1f410_38 *v74;
    struct s_140d1f410_39 *v75;
    uint16_t v79, v80;
    uint8_t local_100[72];

    v1 = (struct s_140d1f410_32 *)a1->f0x0_64;
    v2 = (struct s_140d1f410_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_140d1f410_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 == 255) {
            v1 = (struct s_140d1f410_32 *)a1->f0x0_64;
        } else {
            v1 = (struct s_140d1f410_32 *)a1->f0x0_64;
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = *(uint128_t *)((void *)v8 + 768);
                v10 = (struct s_140d1f410_33 *)v1->f0x20_64;
                v11 = *(ptr_u *)((void *)v10 + ((uint64_t)v8->f0x38c_8 << 3) + 784);
                v12 = *(uint128_t *)((void *)v10 + 192);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_shuffle32x4(0, *(uint128_u *)(v11 + 16), 4, 5, 6, 3);
                v15 = *(uint128_t *)v11;
                v16 = v_fadd32x4(v12, *(uint128_u *)(v11 + 48));
                v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
                v18 = v_shuffle32x4(0, *(uint128_u *)(v11 + 32), 4, 5, 6, 3);
                v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v8->f0x330_32;
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21);
                v25 = rcpps(v24);
                v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
                v27 = v_fmul32x4(v26, *(uint128_u *)((void *)v8 + 784));
                v28 = v_fmul32x4(v26, *(uint128_u *)((void *)v8 + 800));
                v29 = v8->f0x334_32;
                v30 = v8->f0x338_32;
                *(uint128_t *)&local_100[56] = v12;
                v31 = v_shuffle32x4(v16, *(uint128_u *)&local_100[56], 0, 1, 2, 7);
                v32 = v_fmul32x4(v26, v9);
                v33 = v_fround_rtz32x4(v_fmul32x4(v17, v31));
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3);
                v36 = v_add16x8(v_shuffle32x4(v35, ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4), v31);
                v37 = (uint32_t)v32;
                v38 = (uint32_t)v27;
                v39 = v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v35, v36, 0, 1, 2, 7))));
                v40 = (uint32_t)v28;
                *(uint128_t *)a2 = v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15)));
                v41 = v_shuffle32x4(v39, v36, 0, 1, 2, 7);
                v42 = v_fround_rtz32x4(v_fmul32x4(v41, v17));
                v43 = v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v15))), v43, 0, 1, 2, 4);
                *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15))), v43, 0, 1, 2, 6);
                v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                v45 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
                return;
            }
        }
    }
    v47 = (struct s_140d1f410_33 *)v1->f0x20_64;
    if (v47 != NULL) {
        if ((v47->f0x26e_8 & 2) == 0) {
            v48 = (struct s_140d1f410_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
        } else {
            v49 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v50 = (struct s_140d1f410_32 *)a1->f0x0_64;
            if (v50 == NULL) {
                v51 = 0;
            } else {
                v52 = v50->f0x10_32;
                v51 = v52 + (v52 == 0);
            }
            v53 = (uint8_t)sub_145022f60(v47, ((uint64_t)(uint16_t)v49 << 32) | v51 | 0xffff000000000000);
            if (v53 == 255) {
                v48 = (struct s_140d1f410_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
            } else {
                v54 = *(ptr_u *)((void *)v47 + ((uint64_t)v53 << 3) + 1048);
                if (v54 == NULL) {
                    v48 = (struct s_140d1f410_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
                } else {
                    v48 = v54 + 16;
                }
            }
        }
    } else {
        v48 = (struct s_140d1f410_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
    }
    v55 = *(uint128_t *)((void *)v48 + 288);
    v56 = v48->f0x12c_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = *(uint128_t *)((void *)v48 + 304);
    v59 = v_fadd32x4(v55, v55);
    v60 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    v64 = v_fmuladd32x4(v_fneg32x4(v57), v63, v_fmul32x4(v60, v59));
    v65 = v_fmuladd32x4(v61, v59, v_fmul32x4(v62, v57));
    v66 = v_fmuladd32x4(v_fneg32x4(v63), v61, v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    sub_142455ff0(a1, local_100);
    v67 = *(uint32_u *)local_100;
    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
    if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) {
        v69 = 0;
        v70 = 0x3f800000;
        v71 = 0x3f80000000000000;
        v72 = u128(0x3f800000, 0x0);
    } else {
        v73 = *(ptr_u *)v68;
        if (v73 == NULL) {
            v69 = 0;
            v70 = 0x3f800000;
            v71 = 0x3f80000000000000;
            v72 = u128(0x3f800000, 0x0);
        } else {
            v74 = (struct s_140d1f410_38 *)v73->f0x8_64;
            *(uint128_t *)&local_100[40] = v58;
            v75 = (struct s_140d1f410_39 *)v74->f0x20_64;
            *(uint64_u *)&local_100[8] = 0;
            *(uint64_u *)&local_100[16] = 0x3f800000;
            if (v75 == NULL) {
                v76 = 0x3f80000000000000;
                v77 = 0x3f800000;
                v78 = 0;
            } else if (v75->f0x10_8 != 6) {
                v76 = 0x3f80000000000000;
                v77 = 0x3f800000;
                v78 = 0;
            } else {
                v79 = *(uint16_u *)&local_100[4];
                if (v79 == 0xfffe) {
                    v76 = 0x3f80000000000000;
                    v77 = 0x3f800000;
                    v78 = 0;
                } else {
                    v80 = (uint16_t)sub_1403dc2f0(v73, v79);
                    if (v80 == 0xffff) {
                        v76 = 0x3f80000000000000;
                        v77 = 0x3f800000;
                        v78 = 0;
                    } else if (v80 >= v75->f0x9a_16) {
                        v76 = 0x3f80000000000000;
                        v77 = 0x3f800000;
                        v78 = 0;
                    } else {
                        v81 = v75->f0x78_64 + ((uint32_t)v80 << 6);
                        v77 = *(uint128_t *)v81;
                        v76 = *(uint128_t *)(v81 + 16);
                        v78 = *(uint128_t *)(v81 + 48);
                        *(uint128_t *)&local_100[8] = *(uint128_t *)(v81 + 32);
                    }
                }
            }
            v82 = *(uint128_t *)((void *)v73 + 128);
            v83 = *(uint128_t *)((void *)v73 + 80);
            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82);
            v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
            v88 = v_fround_rtz32x4(v_fmul32x4(v85, v87));
            v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            v90 = ((uint128_t)v89 << 64) | v89;
            *(uint128_t *)&local_100[24] = v90;
            v91 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v90, 0, 1, 2, 4);
            v92 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v96 = v_shuffle32x4(0, *(uint128_u *)((void *)v73 + 96), 4, 5, 6, 3);
            v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
            v98 = rcpps(v97);
            v99 = v_select32x4(v_fcmp_oeq32x4(v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98));
            v100 = v_fmul32x4(v99, *(uint128_u *)&local_100[8]);
            v101 = v_fmul32x4(v77, v99);
            v102 = v_fmul32x4(v99, v76);
            v103 = (uint32_t)v101;
            v104 = (uint32_t)v102;
            v105 = (uint32_t)v100;
            v106 = (uint32_t)v78;
            v107 = v_shuffle32x4(0, *(uint128_u *)((void *)v73 + 112), 4, 5, 6, 3);
            v108 = v_fmuladd32x4(v107, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v83, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v91)));
            v109 = v_shuffle32x4(v108, (uint128_t)*(uint32_u *)&local_100[24], 0, 1, 2, 4);
            v110 = v_fround_rtz32x4(v_fmul32x4(v109, v87));
            v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
            v69 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v91), 0, 1, 2, 7);
            v70 = v_fmuladd32x4(v107, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v83)));
            v71 = v_shuffle32x4(v_fmuladd32x4(v107, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
            v58 = *(uint128_t *)&local_100[40];
            v72 = v_shuffle32x4(v_fmuladd32x4(v107, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
        }
    }
    v112 = (uint32_t)v65;
    v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v114 = (uint32_t)v66;
    v115 = (uint32_t)v64;
    v116 = (uint32_t)v58;
    *(uint128_t *)a2 = v_fmuladd32x4(v72, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v72, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v70)));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v72, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v70, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v113, v113, 1, 3), 0x4200000042000000, v69))));
    return;
}
