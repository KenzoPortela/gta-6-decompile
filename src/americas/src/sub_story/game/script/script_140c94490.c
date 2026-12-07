#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c94490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83a30.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fd10.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_140c94490(struct class_1461efe00 *a1, uint64_t a2, struct s_140c94490_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v94,
        v95, v96, v98, v99, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168;
    void *v2, *v3, *v4, *v5, *v103;
    struct s_140c94490_32 *v6;
    struct s_140c94490_33 *v8;
    float v62, v63, v64, v65;
    uint32_t v84, v92;
    struct s_140c94490_34 *v87;
    struct s_140c94490_35 *v88;
    uint64_t v89, v93, v100;
    struct s_140c94490_36 *v90;
    struct s_140c94490_37 *v91;
    uint8_t v97;
    uint64_t local_150;
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a6;
    local_150 = a2;
    *(uint128_t *)local_148 = v1;
    local_f8 = *(uint128_t *)v2;
    v6 = (struct s_140c94490_32 *)sub_144d9f7c0(a3->f0x9c_32);
    v7 = *(uint128_t *)((void *)a3 + 80);
    v8 = (struct s_140c94490_33 *)v6->f0x1e68_64;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
    *(uint128_t *)v3 = *(uint128_t *)v2;
    if ((a1->f0x90_8 & 0x20) != 0) {
        v14 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_140c95020(a3, local_148, &local_f8);
        v15 = *(uint128_t *)local_148;
        v16 = local_f8;
        *(uint128_t *)&local_148[64] = v_sub16x8(v16, v15);
        v17 = v_shuffle32x4(v_fsub32x4(v16, v15), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), v13);
        *(uint128_t *)v4 = v24;
        v25 = *(uint128_t *)v5;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v24);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v32), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v39 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v40 = (uint32_t)v39;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
            v43 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
            v44 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v41, v42), v_select32x4(v_fcmp_olt32x4(v41, v43), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v42, v43), 0x3f80000000000000, u128(0x3f800000, 0x0))), v35);
            v45 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v38), 0, 1, 2, 4);
            v46 = v_fmul32x4(v45, v45);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
        } else {
            v14 = u128(0x3f80000000000000, 0x0);
        }
        if (v8 != NULL && v8->f0x1b_8 == 1) {
            v50 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55);
            v57 = rsqrtps(v56);
            v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
            v59 = v_fmul32x4(v54, v54);
            v60 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v61 = v_select32x4(v54, v_fmuladd32x4(v_fneg32x4(v60), v58, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v58, v60));
            v62 = *(float_u *)&g_149fef1c4;
            v63 = as_f32((uint32_t)v61) + as_f32((uint32_t)v61);
            v64 = f32_fma(-v62, 0.017453292f, -0.0f);
            v65 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v63 < v64), 0, 32), (uint128_t)as_u32(v64), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v62, v63)), 0, 32)));
            v66 = (uint128_t)as_u32(v65 * 0.5f);
            v67 = (uint128_t)as_u32(v65 * 0.31830987f);
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v70 = v_ftosi_rtz32x4(v_fadd32x4(v69, v68));
            v71 = v_sitof32x4(v70);
            v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = v70 & u128(0x100000001, 0x100000001);
            v76 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
            v77 = v_select32x4(v_eq32x4(v75, 0), v76, v74);
            v78 = v_select32x4(v_sub32x4(0, v75), v76, v74);
            v79 = v_select32x4(v_eq32x4(v_sub32x4(v70, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
            v14 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v14)), v79, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v81 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
            v82 = v_fmuladd32x4(v81, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
            v83 = v_fadd32x4(v82, v82);
            *(uint128_t *)v4 = v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v79, v79, 3, 3, 7, 7), v25), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80)));
        }
    }
    v84 = a3->f0x9c_32;
    v85 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v86 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v85, v85);
    v87 = (struct s_140c94490_34 *)sub_144da10f0(v84);
    if (v87 != NULL) {
        v88 = (struct s_140c94490_35 *)sub_140c95010(v87->f0x650_64);
        if (v88 != NULL) {
            v89 = v88->f0x948_64;
            if (v89 != 0) {
                v90 = (struct s_140c94490_36 *)sub_144da6540(v84);
                if (v90 != NULL) {
                    v91 = (struct s_140c94490_37 *)v90->f0x10c8_64;
                    if (v91 != NULL) {
                        v92 = v91->f0xfc0_32;
                        if ((uint8_t)sub_14501bbd0(v92, v91->f0x1010_8) == 0) {
                            v93 = 0;
                        } else {
                            v93 = sub_144de7c70(v92);
                        }
                        if (v93 == v89) {
                            v94 = *(uint128_t *)((void *)v91 + 5104);
                            v95 = v_fmul32x4(v86, v94);
                            v96 = u128(0xc2000000c2000000, 0xc2000000c2000000);
                            v97 = v8 == NULL;
                            goto L_b18;
                        }
                    }
                }
            }
        }
    }
    if (v8 == NULL) {
        v98 = u128(0x3f80000000000000, 0x0);
    } else {
        v94 = *(uint128_t *)((void *)v8 + 96);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v94, 0)) & 7) == 0) {
            v98 = u128(0x3f80000000000000, 0x0);
            goto L_b9;
        }
        v95 = v_fmul32x4(v86, v94);
        v96 = u128(0xc2000000c2000000, 0xc2000000c2000000);
        v97 = 0;
    L_b18:
        v99 = v_fround_rtz32x4(v95);
        v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
        v101 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v99, v96, v94), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
        v102 = *(uint128_t *)a4;
        v103 = (void *)a8;
        *(uint128_t *)&local_148[48] = v_sub16x8(v101, v102);
        v104 = v_shuffle32x4(v_fsub32x4(v101, v102), *(uint128_u *)&local_148[48], 0, 1, 2, 7);
        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v106 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v105, v105, 1, 3), v104);
        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = rsqrtps(v109);
        v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109);
        v112 = rcpps(v111);
        v113 = *(uint32_u *)&g_149fef1f8;
        *(uint128_t *)&local_148[32] = v102;
        v114 = v_shuffle32x4(v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), v13, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v106)), v_fmax_x86_32x4(v111, v_shuffle32x4(v113, v113, 0, 0, 0, 0)), v102), *(uint128_u *)&local_148[32], 0, 1, 2, 7);
        *(uint128_t *)v103 = v101;
        v115 = *(uint128_t *)local_148;
        v116 = v_fround_rtz32x4(v_fmul32x4(v86, v114));
        v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
        v118 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v116, u128(0xc2000000c2000000, 0xc2000000c2000000), v114), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v114), 0, 1, 2, 7);
        *(uint128_t *)&local_148[16] = v_sub16x8(v118, v115);
        v119 = v_shuffle32x4(v_fsub32x4(v118, v115), *(uint128_u *)&local_148[16], 0, 1, 2, 7);
        v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v121 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v119);
        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = rsqrtps(v124);
        v126 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v124), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121), v13);
        *(uint128_t *)v4 = v126;
        v127 = *(uint128_t *)v5;
        v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = rsqrtps(v130);
        v132 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v127);
        v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v126);
        v138 = v_shuffle32x4(v_fmul32x4(v137, v134), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v140, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v98 = u128(0x3f80000000000000, 0x0);
        } else {
            v141 = v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v142 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
            v143 = (uint32_t)v141;
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = v_shuffle32x4(v141, v141, 2, 2, 6, 6);
            v146 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v144, v142), v_select32x4(v_fcmp_olt32x4(v144, v145), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v142, v145), 0x3f80000000000000, u128(0x3f800000, 0x0))), v137);
            v147 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7)), v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_shuffle32x4(v134, v134, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v140), 0, 1, 2, 4);
            v148 = v_fmul32x4(v147, v147);
            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = rsqrtps(v150);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v147);
        }
        if (v97 == 0) {
            v152 = v8->f0x7c_32;
            v153 = v8->f0x70_32;
            v154 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
            v155 = v8->f0x74_32;
            v156 = v8->f0x78_32;
            v157 = v_shuffle32x4(v154, v98, 0, 5, 2, 7);
            v158 = v_shuffle32x4(v154, v98, 4, 1, 2, 7);
            v98 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle64x2(v98, v154, 1, 2), v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v157, v157, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v98))));
        }
    }
L_b9:
    v159 = (uint32_t)v14;
    v160 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
    v161 = v_shuffle32x4(v160, v98, 0, 5, 2, 7);
    v162 = v_shuffle32x4(v160, v98, 4, 1, 2, 7);
    v163 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v162, v162, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v98, v160, 1, 2), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v161, v161, 3, 2, 5, 4), v_fmul32x4(v98, v_shuffle32x4(v14, v14, 3, 3, 7, 7)))));
    *(uint128_t *)local_150 = v163;
    v164 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
    v165 = *(uint128_t *)v5;
    v166 = v_fneg32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7));
    v167 = v_fmuladd32x4(v166, v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmul32x4(v164, v_shuffle32x4(v165, v165, 2, 0, 5, 7)));
    v168 = v_fadd32x4(v167, v167);
    *(uint128_t *)v4 = v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v163, v163, 3, 3, 7, 7), v165), v_fmuladd32x4(v166, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v164)));
    return;
}

uint64_t sub_140c95010(struct s_144f3ea40_0 *a1)
{
    return sub_144f3ea40(a1, 1);
}

void sub_140c95020(struct s_140c95020_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v8, v30;
    void *v2;
    struct s_140c95020_32 *v3;
    struct s_140c95020_33 *v5, *v6;
    struct s_140c95020_34 *v7, *v18;
    uint128_t v9, v10, v11, v14, v16, v23, v24, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    float v12, v17, v22, v25, v26;
    struct s_1401d89d0_1 *v13;
    struct s_142557530_0 *v15;
    struct s_140c95020_35 *v19;
    struct s_140c95020_36 *v20;
    struct s_140c95020_37 *v21;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_140c95020_32 *)sub_1450975b0(v2, 0);
    v4 = sub_145097680(v2, 0);
    if (v3 == NULL || v4 == 0) {
        return;
    }
    v5 = (struct s_140c95020_33 *)v3->f0x340_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = v5->f0x30_8 == 4 ? v5 : NULL;
    }
    v7 = (struct s_140c95020_34 *)v3->f0x28_64;
    v8 = sub_1450e1330(v7, 15);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)v8 == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v7, 23) != 0) {
        return;
    }
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a3;
    local_e8 = v_sub16x8(v10, v9);
    v11 = v_shuffle32x4(v_fsub32x4(v10, v9), local_e8, 0, 1, 2, 7);
    v12 = *(float_u *)&g_146dd5298;
    v13 = *(ptr_u *)v4;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v13 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_142557530_0 *)sub_1401d89d0(v4 + 128, v13);
    }
    v16 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11);
    v17 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    if (sub_142557530(v15) != 0) {
        v18 = (struct s_140c95020_34 *)v3->f0x28_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_140c95020_35 *)v18->f0x28_64;
        }
        if (v19->f0x118_16 != 0) {
            v20 = *(ptr_u *)v19->f0x110_64;
            if (v20 != NULL) {
                v21 = (struct s_140c95020_37 *)v20->f0x30_64;
                if (v21 != NULL) {
                    v17 = v17 * *(float_u *)(v21->f0x10_64 + 136);
                }
            }
        }
    }
    v22 = f32_sqrt(as_f32((uint32_t)sub_141f83a30(v3, 0, -1.0f)) * v17);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32))) > v22 * 0.2f) {
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v29 = v_fround_rtz32x4(v_fmul32x4(v28, 0));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        local_a8 = v_shuffle32x4(v_fmul32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v30 << 64) | v30, 0, 1, -1, 4);
        sub_14254fd10(v3, (void *)v6 + 64, &local_a8);
        v31 = local_a8;
        v32 = *(uint128_t *)a3;
        local_f8 = v_sub16x8(v32, v31);
        v33 = v_shuffle32x4(v_fsub32x4(v32, v31), local_f8, 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
        v41 = rcpps(v40);
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v35);
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v32);
        local_d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v31);
        sub_14252cde0(&local_b8, v22, a1, v3->f0x28_64, &local_d8, &local_c8, 0xbf800000, 0xbf800000);
        v44 = *(uint128_t *)a2;
        v45 = v_fmuladd32x4(v40, local_b8, v44);
        local_108 = v44;
        v46 = v_shuffle32x4(v45, local_108, 0, 1, 2, 7);
        v47 = v_fround_rtz32x4(v_fmul32x4(v28, v46));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    }
    return;
}
