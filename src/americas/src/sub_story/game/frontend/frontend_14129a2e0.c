#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129a2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14129a2e0(struct s_14129a2e0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13)
{
    uint8_t v1;
    struct s_14129a2e0_39 *v2;
    struct s_1450bc1b0_1 *v3;
    void *v4, *v8, *v9;
    uint32_t v5, v6, v7;
    struct s_14129a2e0_32 *v10;
    uint64_t v11, v23, v31, v70, v83, v91;
    uint128_t v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73,
        v74, v78, v79, v80, v81, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131;
    struct s_14129a2e0_33 *v16;
    struct s_14129a2e0_35 *v17;
    uint16_t v22, v82;
    struct s_14129a2e0_36 *v75;
    struct s_14129a2e0_37 *v76;
    struct s_14129a2e0_38 *v77;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a13;
    v2 = (struct s_14129a2e0_39 *)a7;
    v3 = (struct s_1450bc1b0_1 *)a10;
    v4 = (void *)a11;
    v5 = a12;
    v6 = a5;
    v7 = a6;
    v8 = (void *)a8;
    v9 = (void *)a9;
    v10 = *(ptr_u *)&g_14abbf348;
    v11 = v10->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(a2 >> 16)) {
        v12 = 0;
        v13 = 0x3f80000000000000;
        v14 = 0x3f800000;
        v15 = u128(0x3f800000, 0x0);
    } else {
        v16 = *(ptr_u *)v11;
        if (v16 == NULL) {
            v12 = 0;
            v13 = 0x3f80000000000000;
            v14 = 0x3f800000;
            v15 = u128(0x3f800000, 0x0);
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = 0;
                v21 = u128(0x3f800000, 0x0);
            } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = 0;
                v21 = u128(0x3f800000, 0x0);
            } else if (v17->f0x10_8 != 6) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = 0;
                v21 = u128(0x3f800000, 0x0);
            } else {
                v22 = (uint16_t)sub_1403dc2f0(v16, (uint16_t)(uint32_t)(a2 >> 32));
                if (v22 == 0xffff) {
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = 0;
                    v21 = u128(0x3f800000, 0x0);
                } else if (v22 >= v17->f0x9a_16) {
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = 0;
                    v21 = u128(0x3f800000, 0x0);
                } else {
                    v23 = v17->f0x78_64 + ((uint32_t)v22 << 6);
                    v18 = *(uint128_t *)v23;
                    v19 = *(uint128_t *)(v23 + 16);
                    v20 = *(uint128_t *)(v23 + 48);
                    v21 = *(uint128_t *)(v23 + 32);
                }
            }
            v24 = *(uint128_t *)((void *)v16 + 128);
            v25 = *(uint128_t *)((void *)v16 + 80);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
            v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v16 + 96), 4, 5, 6, 3);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v18, v40);
            v42 = v_fmul32x4(v40, v21);
            v43 = v_fmul32x4(v19, v40);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v43;
            v46 = (uint32_t)v42;
            v47 = (uint32_t)v20;
            v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v16 + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, (uint128_t)(uint32_t)v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v29));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v12 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v14 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v25)));
            v15 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v10 = *(ptr_u *)&g_14abbf348;
        }
    }
    v53 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)v8);
    v56 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v57 = v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v58 = v_shuffle32x4(v56, v53, 0, 4, 1, 5);
    v59 = v_shuffle32x4(v56, v53, 2, 6, 3, 7);
    local_148 = v58;
    v60 = (uint32_t)v55;
    v61 = v_fmuladd32x4(v57, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v58)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
    v67 = rcpps(v66);
    local_158 = u128(0x8000000080000000, 0x8000000080000000);
    v68 = v_ftosi_rtz32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x447fc000, v_fmul32x4(v_fmul32x4(v61, u128(0x43ff8000, 0x447fc000447fc000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67))), u128(0x43ff8000, 0x447fc000447fc000)), u128(0xc3ff8000, 0xc47fc000c47fc000))) & u128(0x3ff, 0x7ff000007ff);
    a1->f0x10_64 = v_shuffle32x4(v_shl32x4(v_shuffle32x4(v68, v68, 2, 3, 2, 3), 22) | v_shl32x4(v_shuffle32x4(v68, v68, 1, 1, 1, 1), 11) | v68, v66, 0, 4, 1, 5);
    v69 = *(uint128_t *)v9;
    v70 = v10->f0x28_64 + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v70 + 8) != (uint16_t)(a3 >> 16)) {
        v71 = 0;
        v72 = 0x3f80000000000000;
        v73 = 0x3f800000;
        v74 = u128(0x3f800000, 0x0);
    } else {
        v75 = *(ptr_u *)v70;
        if (v75 == NULL) {
            v71 = 0;
            v72 = 0x3f80000000000000;
            v73 = 0x3f800000;
            v74 = u128(0x3f800000, 0x0);
        } else {
            v76 = (struct s_14129a2e0_37 *)v75->f0x8_64;
            local_f8 = v69;
            local_108 = v57;
            local_118 = v59;
            v77 = (struct s_14129a2e0_38 *)v76->f0x20_64;
            if (v77 == NULL) {
                v78 = 0;
                v79 = 0x3f800000;
                v80 = 0x3f80000000000000;
                v81 = u128(0x3f800000, 0x0);
            } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v77->f0x10_8 != 6)) == 0) {
                v82 = (uint16_t)sub_1403dc2f0(v75, (uint16_t)(uint32_t)(a3 >> 32));
                if (v82 == 0xffff) {
                    v78 = 0;
                    v79 = 0x3f800000;
                    v80 = 0x3f80000000000000;
                    v81 = u128(0x3f800000, 0x0);
                } else if (v82 >= v77->f0x9a_16) {
                    v78 = 0;
                    v79 = 0x3f800000;
                    v80 = 0x3f80000000000000;
                    v81 = u128(0x3f800000, 0x0);
                } else {
                    v83 = v77->f0x78_64 + ((uint32_t)v82 << 6);
                    v78 = *(uint128_t *)(v83 + 48);
                    v79 = *(uint128_t *)v83;
                    v80 = *(uint128_t *)(v83 + 16);
                    v81 = *(uint128_t *)(v83 + 32);
                }
            } else {
                v78 = 0;
                v79 = 0x3f800000;
                v80 = 0x3f80000000000000;
                v81 = u128(0x3f800000, 0x0);
            }
            v84 = *(uint128_t *)((void *)v75 + 128);
            v85 = *(uint128_t *)((void *)v75 + 80);
            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v84);
            v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v89 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88);
            v90 = v_fround_rtz32x4(v_fmul32x4(v87, v89));
            v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
            v92 = ((uint128_t)v91 << 64) | v91;
            local_128 = v92;
            v93 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v92, 0, 1, 2, 4);
            v94 = v_shuffle32x4(0, *(uint128_u *)((void *)v75 + 96), 4, 5, 6, 3);
            local_138 = v93;
            v95 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = rsqrtps(v97);
            v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97);
            v100 = rcpps(v99);
            v101 = v_select32x4(v_fcmp_oeq32x4(v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100));
            v102 = v_fmul32x4(v79, v101);
            v103 = v_fmul32x4(v80, v101);
            v104 = v_fmul32x4(v81, v101);
            v105 = (uint32_t)v102;
            v106 = (uint32_t)v103;
            v107 = (uint32_t)v104;
            v108 = (uint32_t)v78;
            v109 = v_shuffle32x4(0, *(uint128_u *)((void *)v75 + 112), 4, 5, 6, 3);
            v110 = v_fmuladd32x4(v109, v_shuffle32x4(v78, v78, 2, 2, 2, 2), v_fmuladd32x4(v94, v_shuffle32x4(v78, v78, 1, 1, 1, 1), v_fmuladd32x4(v85, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v93)));
            v111 = v_shuffle32x4(v110, (uint128_t)(uint32_t)v91, 0, 1, 2, 4);
            v112 = v_fround_rtz32x4(v_fmul32x4(v111, v89));
            v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
            v71 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v93, v_shuffle32x4(v113, v113, 0, 0, 0, 0)), 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmuladd32x4(v109, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v85))), 0, 0, 1, 2, 7);
            v73 = v_fmuladd32x4(v109, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v85)));
            v74 = v_shuffle32x4(v_fmuladd32x4(v109, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v85))), 0, 0, 1, 2, 7);
        }
    }
    v114 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
    v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v116 = v_fadd32x4(v69, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v115, v115, 1, 3)), 0x4200000042000000, v_fneg32x4(v71)));
    v117 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
    v118 = (uint32_t)v116;
    v119 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v117, v114, 2, 6, 3, 7), v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v117, v114, 0, 4, 1, 5))));
    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    v124 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v122);
    v125 = rcpps(v124);
    v126 = v_ftosi_rtz32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x447fc000, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v124, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125), v_fmul32x4(v119, u128(0x43ff8000, 0x447fc000447fc000)))), u128(0x43ff8000, 0x447fc000447fc000)), u128(0xc3ff8000, 0xc47fc000c47fc000))) & u128(0x3ff, 0x7ff000007ff);
    a1->f0x18_64 = v_shuffle32x4(v_shlv32x4(v_shuffle32x4(v126, v126, 2, 3, 2, 3), u128(0x16, 0x16)) | v_shlv32x4(v_shuffle32x4(v126, v126, 1, 1, 1, 1), u128(0xb0000000b, 0xb0000000b)) | v126, v124, 0, 4, 1, 5);
    v127 = v2->f0x0_32;
    v128 = v2->f0x4_32;
    v129 = v2->f0x8_32;
    v130 = v_ftosi_rtz32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v57, v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v59, v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v58))), u128(0x43ff8000, 0x447fc000447fc000)), u128(0x43ff8000, 0x447fc000447fc000)), u128(0xc3ff8000, 0xc47fc000c47fc000))) & u128(0x3ff, 0x7ff000007ff);
    a1->f0x20_32 = v130 | (v_shlv32x4(v_shuffle32x4(v130, v130, 1, 1, 1, 1), u128(0xb0000000b, 0xb0000000b)) | v_shlv32x4(v_shuffle32x4(v130, v130, 2, 3, 2, 3), u128(0x16, 0x16)));
    a1->f0x28_64 = a2;
    a1->f0x30_64 = a3;
    a1->f0x48_64 = a4;
    a1->f0x38_32 = v6;
    a1->f0x3c_32 = v7;
    a1->f0x40_32 = 0x3f800000;
    a1->f0x44_32 = v5;
    sub_1450bc1b0(a1, v3);
    if (v4 != NULL) {
        v131 = v_ftosi_rtz32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x43ff8000, 0x447fc000447fc000), *(uint128_u *)v4), u128(0x43ff8000, 0x447fc000447fc000)), u128(0xc3ff8000, 0xc47fc000c47fc000))) & u128(0x3ff, 0x7ff000007ff);
        a1->f0x24_32 = v131 | (v_shl32x4(v_shuffle32x4(v131, v131, 1, 1, 1, 1), 11) | v_shl32x4(v_shuffle32x4(v131, v131, 2, 3, 2, 3), 22));
    }
    a1->f0x50_8 = 1;
    a1->f0x51_8 = v1;
    return;
}
