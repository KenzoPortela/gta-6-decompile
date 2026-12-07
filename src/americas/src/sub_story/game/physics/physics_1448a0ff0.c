#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_1417f4370.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"

void sub_1448a0ff0(struct s_1448a0ff0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v10, v19, v27, v87, v109, v111, v112, v113, v115, v117, v118, v119, v120, v121,
        v122, v123, v124;
    void *v2;
    uint128_t v3, v6, v7, v8, v9, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v83, v84, v85, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v110, v114, v116,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137;
    struct s_1448a0ff0_33 *v11;
    struct s_1448a0ff0_34 *v12;
    struct s_1448a0ff0_35 *v13;
    uint16_t v18, v86;
    float v60;
    struct s_1448a0ff0_37 *v77;
    struct s_1448a0ff0_38 *v81;
    struct s_1448a0ff0_39 *v82;
    uint8_t v107;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    v2 = (void *)a1 + ((uint64_t)a2 << 6);
    *(uint8_t *)(v2 + 236) = 1;
    v3 = *(uint128_t *)a3;
    v4 = (uint32_t)(uint16_t)v1 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v1 >> 16)) {
        v6 = 0;
        v7 = 0x3f800000;
        v8 = u128(0x3f800000, 0x0);
        v9 = 0x3f80000000000000;
        v10 = v1;
    } else {
        v11 = *(ptr_u *)v5;
        if (v11 == NULL) {
            v6 = 0;
            v7 = 0x3f800000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0x3f80000000000000;
            v10 = v1;
        } else {
            v12 = (struct s_1448a0ff0_34 *)v11->f0x8_64;
            local_238 = v3;
            v13 = (struct s_1448a0ff0_35 *)v12->f0x20_64;
            if (v13 == NULL) {
                v14 = 0x3f800000;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0;
                v10 = v1;
            } else if ((uint16_t)(v1 >> 32) == 0xfffe) {
                v14 = 0x3f800000;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0;
                v10 = v1;
            } else if (v13->f0x10_8 != 6) {
                v14 = 0x3f800000;
                v15 = 0x3f80000000000000;
                v16 = u128(0x3f800000, 0x0);
                v17 = 0;
                v10 = v1;
            } else {
                v18 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)(uint32_t)(v1 >> 32));
                if (v18 == 0xffff) {
                    v14 = 0x3f800000;
                    v15 = 0x3f80000000000000;
                    v16 = u128(0x3f800000, 0x0);
                    v17 = 0;
                    v10 = a5;
                } else {
                    v10 = a5;
                    if (v18 >= v13->f0x9a_16) {
                        v14 = 0x3f800000;
                        v15 = 0x3f80000000000000;
                        v16 = u128(0x3f800000, 0x0);
                        v17 = 0;
                    } else {
                        v19 = v13->f0x78_64 + ((uint32_t)v18 << 6);
                        v14 = *(uint128_t *)v19;
                        v15 = *(uint128_t *)(v19 + 16);
                        v16 = *(uint128_t *)(v19 + 32);
                        v17 = *(uint128_t *)(v19 + 48);
                    }
                }
            }
            v20 = *(uint128_t *)((void *)v11 + 128);
            v21 = *(uint128_t *)((void *)v11 + 80);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
            v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = ((uint128_t)v27 << 64) | v27;
            v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v28, 0, 1, 2, 4);
            v30 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 96), 4, 5, 6, 3);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v14, v37);
            v39 = v_fmul32x4(v15, v37);
            v40 = v_fmul32x4(v16, v37);
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v17;
            v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 112), 4, 5, 6, 3);
            v46 = v_fmuladd32x4(v45, v_shuffle32x4(v17, v17, 2, 2, 2, 2), v_fmuladd32x4(v34, v_shuffle32x4(v17, v17, 1, 1, 1, 1), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
            v47 = v_shuffle32x4(v46, v28, 0, 1, 2, 4);
            v48 = v_fround_rtz32x4(v_fmul32x4(v47, v25));
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v6 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            v3 = local_238;
            v7 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21)));
            v8 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
        }
    }
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v50, v50, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
    v52 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v54 = (uint32_t)v51;
    *(uint128_t *)(v2 + 192) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v52, v53, 0, 4, 1, 5))));
    v55 = *(uint128_t *)a4;
    v56 = *(uint128_t *)((void *)a1 + 96);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v55), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v59, u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v60 = as_f32((uint32_t)v_fmul32x4(0x3c8efa35, *(uint128_u *)((void *)a1 + 144)));
        v61 = (uint128_t)as_u32(v60 + 1.5707964f);
        v62 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0), 0, 4, 1, 5);
        v63 = v_fround_rne32x4(v_fmul32x4(v62, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v64 = v_fmuladd32x4(v63, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v62);
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v63) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v66, v64), v_fmuladd32x4(v_fneg32x4(v64), v66, u128(0x8000000080000000, 0x8000000080000000)));
        v68 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v59, v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v69 = v_fmuladd32x4(v_fneg32x4(v56), v59, v55);
            v70 = (uint32_t)v67;
            v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
            v76 = rcpps(v75);
            v56 = v_select32x4(v_fcmp_ole32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v75), v_fmuladd32x4(v56, v68, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76))), v56);
        } else {
            v56 = v55;
        }
    }
    v77 = (struct s_1448a0ff0_37 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4);
    if (*(uint16_u *)((void *)v77 + 8) != (uint16_t)(v1 >> 16)) {
        v78 = 0x3f800000;
        v79 = u128(0x3f800000, 0x0);
        v80 = 0x3f80000000000000;
    } else {
        v81 = *(ptr_u *)v77;
        if (v81 == NULL) {
            v78 = 0x3f800000;
            v79 = u128(0x3f800000, 0x0);
            v80 = 0x3f80000000000000;
        } else {
            v82 = *(ptr_u *)(v81->f0x8_64 + 32);
            if (v82 == NULL || (uint16_t)(v1 >> 32) == 0xfffe) {
                v83 = 0x3f800000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0x3f80000000000000;
            } else if (v82->f0x10_8 != 6) {
                v83 = 0x3f800000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0x3f80000000000000;
            } else {
                v86 = (uint16_t)sub_1403dc2f0(v81, (uint16_t)(uint32_t)(v1 >> 32));
                if (v86 == 0xffff) {
                    v83 = 0x3f800000;
                    v84 = u128(0x3f800000, 0x0);
                    v85 = 0x3f80000000000000;
                } else if (v86 >= v82->f0x9a_16) {
                    v83 = 0x3f800000;
                    v84 = u128(0x3f800000, 0x0);
                    v85 = 0x3f80000000000000;
                } else {
                    v87 = v82->f0x78_64 + ((uint32_t)v86 << 6);
                    v83 = *(uint128_t *)v87;
                    v84 = *(uint128_t *)(v87 + 32);
                    v85 = *(uint128_t *)(v87 + 16);
                }
            }
            v88 = *(uint128_t *)((void *)v81 + 80);
            v89 = v_shuffle32x4(0, *(uint128_u *)((void *)v81 + 96), 4, 5, 6, 3);
            v90 = v_shuffle32x4(0, *(uint128_u *)((void *)v81 + 112), 4, 5, 6, 3);
            v91 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            v95 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
            v96 = rcpps(v95);
            v97 = v_select32x4(v_fcmp_oeq32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96));
            v98 = v_fmul32x4(v83, v97);
            v99 = v_fmul32x4(v97, v84);
            v100 = v_fmul32x4(v85, v97);
            v101 = (uint32_t)v98;
            v102 = (uint32_t)v99;
            v103 = (uint32_t)v100;
            v78 = v_fmuladd32x4(v90, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v88)));
            v79 = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v88))), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v88))), 0, 0, 1, 2, 7);
        }
    }
    v104 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
    v105 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v106 = (uint32_t)v56;
    *(uint128_t *)(v2 + 208) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v78, v79, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v105, 0, 4, 1, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
    *(uint64_u *)(v2 + 224) = v10;
    v107 = a1->f0x12c_8;
    if (a1->f0xec_8 != 1) {
        if (v107 == 0) {
            return;
        }
        v108 = *(uint128_t *)((void *)a1 + 272);
        v109 = a1->f0x120_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v110);
        local_188 = v108;
        v111 = (uint32_t)(uint16_t)v110 | 0x10000;
        sub_1417f4660(&local_188, v109, local_168, v111);
        v112 = a1->f0x120_64;
        local_198 = *(uint128_t *)((void *)a1 + 256);
        sub_1448a1a90(&local_198, v112, &local_178, v111);
        v113 = (uint64_t)local_168;
        v114 = local_178;
        v115 = (uint64_t)local_1a8;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v116);
        if (v107 == 0) {
            v117 = a1->f0xe0_64;
            v118 = (uint32_t)(uint16_t)v116 | 0x10000;
            local_1b8 = *(uint128_t *)((void *)a1 + 208);
            sub_1417f4660(&local_1b8, v117, local_148, v118);
            v119 = a1->f0xe0_64;
            local_1c8 = *(uint128_t *)((void *)a1 + 192);
            sub_1448a1a90(&local_1c8, v119, &local_158, v118);
            v113 = (uint64_t)local_148;
            v114 = local_158;
            v115 = (uint64_t)local_1d8;
        } else {
            v120 = a1->f0xe0_64;
            v121 = (uint32_t)(uint16_t)v116 | 0x10000;
            local_1e8 = *(uint128_t *)((void *)a1 + 192);
            sub_1448a1a90(&local_1e8, v120, &local_f8, v121);
            v122 = a1->f0xe0_64;
            local_1f8 = *(uint128_t *)((void *)a1 + 208);
            sub_1417f4660(&local_1f8, v122, &local_108, v121);
            v123 = a1->f0x120_64;
            local_208 = *(uint128_t *)((void *)a1 + 256);
            sub_1448a1a90(&local_208, v123, &local_118, v121);
            v124 = a1->f0x120_64;
            local_218 = *(uint128_t *)((void *)a1 + 272);
            sub_1417f4660(&local_218, v124, &local_128, v121);
            v125 = local_108;
            v126 = local_f8;
            v127 = local_118;
            v128 = v_fsub32x4(v127, v126);
            v129 = v_fmul32x4(v_fadd32x4(v125, local_128), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v130 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
            v131 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
            v132 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v130));
            v133 = v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 2, 4, 7), v131));
            v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = rsqrtps(v136);
            local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v136), v_fmul32x4(v133, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137)), v125);
            v114 = v_fmul32x4(v_fadd32x4(v127, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v115 = (uint64_t)local_228;
            v113 = (uint64_t)&local_138;
        }
    }
    *(uint128_t *)v115 = v114;
    sub_1438f7d70(a1, v115, v113, v10);
    return;
}

void sub_1448a1a90(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v2, v9, v11;
    struct s_1448a1a90_33 *v3;
    struct s_1448a1a90_35 *v4;
    uint16_t v10;
    uint8_t local_e8[64];

    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a2 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450f6d40(local_e8, v3, a4);
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v10 = (uint16_t)sub_1403dc2f0(v3, v9);
            if (v10 == 0xffff || v10 >= v4->f0x9a_16) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v11 = v4->f0x78_64 + ((uint32_t)v10 << 6);
            v5 = *(uint128_t *)(v11 + 48);
            v6 = *(uint128_t *)v11;
            v7 = *(uint128_t *)(v11 + 16);
            v8 = *(uint128_t *)(v11 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v5 = 0;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
L_b9:
    v12 = *(uint128_t *)&local_e8[16];
    v13 = *(uint128_t *)&local_e8[32];
    v14 = *(uint128_t *)local_e8;
    v15 = *(uint128_t *)&local_e8[48];
    v16 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v17 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v23, v6);
    v25 = v_fmul32x4(v23, v7);
    v26 = v_fmul32x4(v23, v8);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v16;
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15)));
    v33 = v_shuffle32x4(v32, v15, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14))), v13, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v14))), v12, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v14))), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36))));
    return;
}
