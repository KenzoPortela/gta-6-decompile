#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14017b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/scene/scene_145f179e0.h"
#include "americas/src/sub_story/game/scene/scene_145f17c90.h"

void sub_14017b6e0(struct s_144ece020_0 *a1, struct s_14017b6e0_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v112;
    uint64_t v2, v3, v5, v26, v28, v36;
    uint16_t v7, v9, v27;
    struct s_145f179e0_1 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v29, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109,
        v110, v111, v113, v114, v115, v116, v117, v118;
    struct s_14017b6e0_34 *v20;
    struct s_14017b6e0_36 *v21;
    uint32_t v108;
    uint128_t local_198;
    uint8_t local_180[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)a5;
    v2 = sub_144ece020(a1);
    if ((a2->f0x26e_8 & 2) != 0) {
        sub_145336810((void *)a2 + 768);
    }
    if (a4 == 0) {
        sub_140039480(v2 + 16, *(uint64_u *)v2, v1); return;
    }
    v3 = *(uint64_u *)v2;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = (uint32_t)(uint16_t)v3 << 4;
    v6 = v4 + v5;
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != (uint16_t)(v3 >> 16)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v6;
    }
    if ((a2->f0x26e_8 & 2) == 0) {
        v9 = v7;
    } else {
        if ((uint8_t)sub_140038aa0(v3) != 0) {
            sub_1447c0110(a2, local_128, v3);
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = *(uint128_t *)&local_128[48];
            v12 = *(uint128_t *)local_128;
            v13 = *(uint128_t *)&local_128[16];
            v14 = *(uint128_t *)&local_128[32];
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
            goto L_b22;
        }
        v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v9 = *(uint16_u *)(v4 + v5 + 8);
    }
    if (v9 != (uint16_t)(v3 >> 16)) {
        v16 = 0;
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
    } else {
        v20 = *(ptr_u *)(v4 + v5);
        if (v20 == NULL) {
            v16 = 0;
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
        } else {
            v21 = *(ptr_u *)(v20->f0x8_64 + 32);
            if (v21 == NULL) {
                v22 = 0x3f800000;
                v23 = 0x3f80000000000000;
                v24 = u128(0x3f800000, 0x0);
                v25 = 0;
            } else {
                v26 = v3 >> 32;
                if ((uint16_t)(v3 >> 32) == 0xfffe) {
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0;
                } else if (v21->f0x10_8 != 6) {
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0;
                } else {
                    v27 = (uint16_t)sub_1403dc2f0(v20, v26);
                    if (v27 == 0xffff || v27 >= v21->f0x9a_16) {
                        v22 = 0x3f800000;
                        v23 = 0x3f80000000000000;
                        v24 = u128(0x3f800000, 0x0);
                        v25 = 0;
                    } else {
                        v28 = v21->f0x78_64 + ((uint32_t)v27 << 6);
                        v22 = *(uint128_t *)v28;
                        v23 = *(uint128_t *)(v28 + 16);
                        v24 = *(uint128_t *)(v28 + 32);
                        v25 = *(uint128_t *)(v28 + 48);
                    }
                }
            }
            v29 = *(uint128_t *)((void *)v20 + 128);
            v30 = *(uint128_t *)((void *)v20 + 80);
            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
            v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
            v35 = v_fround_rtz32x4(v_fmul32x4(v32, v34));
            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v37 = ((uint128_t)v36 << 64) | v36;
            v38 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v37, 0, 1, 2, 4);
            v39 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 96), 4, 5, 6, 3);
            v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
            v45 = rcpps(v44);
            v46 = v_select32x4(v_fcmp_oeq32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
            v47 = v_fmul32x4(v22, v46);
            v48 = v_fmul32x4(v23, v46);
            v49 = v_fmul32x4(v24, v46);
            v50 = (uint32_t)v47;
            v51 = (uint32_t)v48;
            v52 = (uint32_t)v49;
            v53 = (uint32_t)v25;
            v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 112), 4, 5, 6, 3);
            v55 = v_fmuladd32x4(v54, v_shuffle32x4(v25, v25, 2, 2, 2, 2), v_fmuladd32x4(v43, v_shuffle32x4(v25, v25, 1, 1, 1, 1), v_fmuladd32x4(v30, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38)));
            v56 = v_shuffle32x4(v55, v37, 0, 1, 2, 4);
            v57 = v_fround_rtz32x4(v_fmul32x4(v56, v34));
            v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            v16 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38), 0, 1, 2, 7);
            v17 = v_fmuladd32x4(v54, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30)));
            v18 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
        }
    }
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = *(uint128_t *)((void *)a2 + 192);
    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_198 = v60;
    v62 = v_shuffle32x4(v_fadd32x4(v60, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v59, v59, 1, 3), v_fneg32x4(v16))), local_198, 0, 1, 2, 7);
    v63 = *(uint128_t *)((void *)a2 + 176);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
    v64 = v_fround_rtz32x4(v_fmul32x4(v15, v62));
    v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
    v66 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v67, v67, 1, 3), v_fneg32x4(v66));
    v69 = *(uint128_t *)((void *)a2 + 144);
    v70 = *(uint128_t *)((void *)a2 + 160);
    v71 = v_shuffle32x4(v69, v63, 0, 4, 1, 5);
    v72 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
    v73 = v_shuffle32x4(v_shuffle32x4(v69, v63, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v74 = (uint32_t)v17;
    v75 = v_shuffle32x4(v_fmul32x4(v68, v69), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v68, v70), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v63, v68), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
    v79 = v_shuffle32x4(v71, v72, 2, 6, 3, 7);
    v80 = (uint32_t)v18;
    v81 = (uint32_t)v19;
    v82 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    v12 = v_fmuladd32x4(v73, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v13 = v_fmuladd32x4(v73, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v14 = v_fmuladd32x4(v73, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
L_b22:
    v84 = *(uint128_t *)(a3 + 16);
    v85 = *(uint128_t *)(a3 + 32);
    v86 = *(uint128_t *)a3;
    v87 = *(uint128_t *)(a3 + 48);
    v88 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v84, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11);
    v89 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
    v94 = rcpps(v93);
    v95 = v_select32x4(v_fcmp_oeq32x4(v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94));
    v96 = v_fmul32x4(v95, v12);
    v97 = v_fmul32x4(v95, v13);
    v98 = v_fmul32x4(v95, v14);
    v99 = (uint32_t)v96;
    v100 = (uint32_t)v97;
    v101 = (uint32_t)v98;
    *(uint128_t *)local_128 = v_fmuladd32x4(v85, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v86)));
    v102 = (uint32_t)v88;
    v103 = v_fmuladd32x4(v85, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v86, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v87)));
    v104 = v_shuffle32x4(v103, v87, 0, 1, 2, 7);
    v105 = v_fround_rtz32x4(v_fmul32x4(v104, v15));
    v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
    v107 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v105, u128(0xc2000000c2000000, 0xc2000000c2000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v87), 0, 1, 2, 7);
    *(uint128_t *)&local_128[48] = v107;
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v86))), v84, 0, 1, 2, 7);
    *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v86))), v85, 0, 1, 2, 7);
    v108 = *(uint32_u *)v1;
    v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v110 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v107);
    v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v112 = a3 + 80;
    v113 = *(uint128_t *)v112;
    v114 = v_fadd32x4(v110, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v111, v111, 1, 3), v_fneg32x4(v87)));
    v115 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_shuffle32x4(v114, v114, 2, 0, 5, 7), *(uint128_u *)(a3 + 64));
    local_148 = v110;
    sub_145f179e0(&local_138, v8, v3, &local_148, local_180, v108);
    v116 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7)), v_shuffle32x4(v114, v114, 1, 2, 4, 7), v115), local_138);
    v117 = *(uint128_t *)v112;
    sub_145f17c90(&local_158, v8, v3, local_180, *(uint32_u *)v1);
    v118 = v_fadd32x4(v117, local_158);
    local_178 = v116;
    local_168 = v118;
    sub_145431f90(v2 + 16, local_128, &local_178, &local_168);
    return;
}
