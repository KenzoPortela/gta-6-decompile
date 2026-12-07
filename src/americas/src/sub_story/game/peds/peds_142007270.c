#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142007270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int32_t sub_142007270(struct s_142007270_0 *a1, uint128_t a2, float a3)
{
    uint64_t rsi;
    struct s_142007270_32 *v1;
    uint64_t v2, v156;
    uint128_t v3, v4, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v97, v98,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117,
        v118, v119, v121, v129, v130, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v144,
        v145, v146, v147, v148, v149, v150, v151, v153;
    float v5, v18, v91, v93, v94, v99, v100, v111, v120, v122, v123, v127, v131, v132, v143, v152, v154;
    struct s_142007270_33 *v6;
    struct s_142007270_34 *v7;
    void *v8, *v32, *v44, *v46, *v96, *v128;
    struct s_142007270_35 *v9, *v92, *v95;
    struct s_142007270_36 *v17;
    struct s_142007270_37 *v26;
    struct s_142007270_38 *v29;
    struct s_142007270_40 *v88;
    struct s_142007270_41 *v89;
    bool v90;
    struct s_142007270_42 *v124;
    struct s_142007270_43 *v125;
    struct s_142007270_44 *v126;
    struct s_142007270_39 *v155;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[24];

    v1 = (struct s_142007270_32 *)a1->f0x38_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
    }
    v3 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_e8 = v3;
    sub_144e43930(v1, &local_f0);
    if ((uint8_t)sub_140441670(v1, local_f0, local_e8) == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
    }
    if (0.0f > as_f32((uint32_t)a2)) {
        v4 = 0x42480000;
    } else {
        v4 = a2;
    }
    local_f8 = v4;
    if (0.0f > a3) {
        v5 = 25.0f;
    } else {
        v5 = a3;
    }
    v6 = (struct s_142007270_33 *)sub_144e258f0(a1);
    if (v6 != NULL) {
        v7 = (struct s_142007270_34 *)v6->f0x170_64;
        if (v7 != NULL) {
            v8 = (void *)a1->f0x20_64;
            v9 = (struct s_142007270_35 *)v1->f0x8_64;
            v10 = *(uint128_t *)((void *)a1 + 64);
            v11 = *(uint128_t *)((void *)a1 + 80);
            v12 = *(uint128_t *)((void *)a1 + 96);
            v13 = *(uint128_t *)((void *)a1 + 112);
            v14 = *(uint128_t *)(v8 + 48);
            v15 = *(uint128_t *)(v8 + 64);
            v16 = VCALL(v9, 6)(v9, v4);
            v17 = (struct s_142007270_36 *)v7->f0x450_64;
            if (v17 == NULL) {
                v18 = as_f32((uint32_t)v16);
            } else {
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v15, v14));
                v21 = (uint32_t)v20;
                v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v14));
                v23 = (uint32_t)v22;
                v24 = v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v13))));
                v25 = v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                do {
                    v26 = (struct s_142007270_37 *)v17->f0x100_64;
                    if (v26 == NULL) goto continue_b13;
                    v27 = *(uint128_t *)((void *)v26 + 80);
                    v28 = *(uint128_t *)((void *)v26 + 128);
                    v29 = (struct s_142007270_38 *)v26->f0x8_64;
                    v30 = *(uint128_t *)((void *)v26 + 96);
                    v31 = *(uint128_t *)((void *)v26 + 112);
                    v32 = (void *)v29->f0x20_64;
                    v33 = *(uint128_t *)(v32 + 48);
                    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v35 = *(uint128_t *)(v32 + 32);
                    v36 = v_fmul32x4(v_fadd32x4(v33, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v33));
                    v38 = (uint32_t)v36;
                    v39 = (uint32_t)v37;
                    v40 = v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v28))));
                    v41 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v43 = v_fcmp_ole32x4(v_fsub32x4(v40, v42), v_fadd32x4(v24, v25));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v24, v25), v_fadd32x4(v40, v42)) & v43) & 7) == 0) {
                        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v29, 6))(v29, v43, v41, v37))), 0, 32);
                    }
                continue_b13:
                    v17 = (struct s_142007270_36 *)v17->f0x438_64;
                } while (v17 != NULL);
                v18 = as_f32((uint32_t)v16);
            }
            if (v18 > as_f32((uint32_t)a2)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
            }
        }
    }
    v44 = (void *)v1 + 112;
    v45 = *(uint128_t *)v44;
    v46 = (void *)v1 + 96;
    v47 = *(uint128_t *)v46;
    local_fc = as_u32(v5);
    v48 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v45);
    v53 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v55 = (uint32_t)v52;
    v56 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_fmul32x4(v53, v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v62 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v63 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
    v64 = rcpps(v62);
    v65 = (uint32_t)v63;
    v66 = v_fmuladd32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64));
    v67 = v_fmuladd32x4(v_fneg32x4(v61), v61, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = rsqrtps(v67);
    v69 = v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v70 = v_fcmp_ugt32x4(v_fadd32x4(v69, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v69));
    v71 = v_select32x4(v70, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), v52, 1, 3), v_shuffle64x2(v52, v61, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v66));
    v72 = v_select32x4(v70, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v63, v61, 1, 3), v61, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v66));
    v73 = rcpps(v71);
    v74 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v72);
    v76 = rcpps(v75);
    v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v78 = v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75);
    v79 = v_fmul32x4(v78, v78);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v77 & ((v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v78)));
    v82 = local_fc;
    v83 = v_select32x4(v_fcmp_oeq32x4(v74, v71), v_select32x4(v_fcmp_olt32x4(0, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v71, v74), v_fadd32x4(v81, v_select32x4(v_fcmp_olt32x4(v72, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v81));
    v84 = v_select32x4(v70, v83, v_fmul32x4(v62, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    v85 = v_shuffle32x4(v83, v84, 0, 5, 2, 3);
    v86 = v_fcmp_olt32x4(u128(0x3e860a923e860a92, 0x3e860a923e860a92), v_shuffle32x4(v85, v85, 1, 0, 6, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v87 = local_f8;
    if ((v_shuffle32x4(v86, v86, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v88 = (struct s_142007270_40 *)sub_144e258f0(a1);
        if (v88 == NULL) {
            v89 = NULL;
        } else {
            v89 = (struct s_142007270_41 *)v88->f0x170_64;
        }
        v90 = v89 == NULL;
        if (v90) {
            v91 = as_f32((uint32_t)v87);
        } else {
            v91 = as_f32((uint32_t)v82);
        }
        v92 = (struct s_142007270_35 *)v1->f0x8_64;
        v93 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v92, 6))(v92, v84, v87, v70));
        if (v93 > v91) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
        }
        v94 = v91 * 0.5f;
        if (!(v94 > v93)) {
            v95 = (struct s_142007270_35 *)v1->f0x8_64;
            local_f4 = as_u32(v93);
            v96 = (void *)v95->f0x20_64;
            v97 = v_fsub32x4(*(uint128_t *)(v96 + 32), *(uint128_u *)(v96 + 48));
            v98 = v_shuffle64x2(v97, v97, 1, 2);
            v99 = as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 3, 3));
            v100 = as_f32((uint32_t)v98) * (as_f32((uint32_t)v97) * v99);
            v101 = insert128(v98, as_u32(v100), 0, 32);
            if (!(0.6f > as_f32((uint32_t)as_u128(powf(v100, 0.33333334f))))) {
                v102 = *(uint128_t *)((void *)v1 + 80);
                v103 = *(uint128_t *)v46;
                v104 = *(uint128_t *)v44;
                v105 = v_fmul32x4(v97, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v106 = (uint32_t)v105;
                v107 = (uint32_t)v97;
                v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                v109 = v_fmuladd32x4(v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v110 = (uint128_t)as_u32(v99 * as_f32((uint32_t)v98));
                v111 = as_f32((uint32_t)v_shuffle64x2(v109, v109, 1, 2));
                v112 = v_shuffle32x4(v_fmul32x4(v102, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v113 = v_shuffle32x4(v_fmul32x4(v103, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v114 = v_shuffle32x4(v_fmul32x4(v104, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v118 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), v_fmul32x4(v_fmul32x4(v108, v_shuffle32x4(v97, v97, 2, 2, 6, 6)), v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))), 0, 5, 2, 3), v_fmul32x4(v_fmul32x4(v108, v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), 0, 1, 6, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = (as_f32((uint32_t)v119) + as_f32((uint32_t)v_shuffle32x4(v118, v118, 2, 3, 4, 5))) * (v111 + v111) / v100;
                if (((uint8_t)v_fcmp_olt32x4(0x34000000, v101) & (uint8_t)v_fcmp_olt32x4(0x3f800000, insert128(v119, as_u32(v120), 0, 32)) & 1) != 0) {
                    v121 = insert128(v119, as_u32(v120 + -2.0f), 0, 32);
                } else {
                    v121 = 0xbf800000;
                }
                if (f32_lessgreater(as_f32((uint32_t)v121), 0.0f)) {
                    v122 = as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(as_f32((uint32_t)v121) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v121)), -0.5f, 1.0f)), 0, 32)));
                } else if (!f32_unordered(as_f32((uint32_t)v121), 0.0f)) {
                    v122 = 1.0f;
                } else {
                    v122 = as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(as_f32((uint32_t)v121) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v121)), -0.5f, 1.0f)), 0, 32)));
                }
                v123 = v91 * v122;
                v87 = local_f8;
                v82 = local_fc;
                if (((as_f32(local_f4) > v123) | v90) == 0) goto L_b28;
                if (!(as_f32(local_f4) > v123)) goto L_b17;
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
            }
        }
        if (v90) goto L_b17;
    L_b28:
        v124 = (struct s_142007270_42 *)v89->f0x450_64;
        if (v124 != NULL) {
            for (;;) {
                v125 = (struct s_142007270_43 *)v124->f0x100_64;
                if (v125 != NULL) {
                    v126 = (struct s_142007270_44 *)v125->f0x8_64;
                    v127 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v126, 6))(v126, __noarg, v87));
                    if (v127 > v91) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
                    }
                    if (!(v94 > v127)) {
                        v128 = *(ptr_u *)(v125->f0x8_64 + 32);
                        v129 = v_fsub32x4(*(uint128_t *)(v128 + 32), *(uint128_u *)(v128 + 48));
                        v130 = v_shuffle64x2(v129, v129, 1, 2);
                        v131 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 3, 3));
                        v132 = as_f32((uint32_t)v130) * (as_f32((uint32_t)v129) * v131);
                        v133 = insert128(v130, as_u32(v132), 0, 32);
                        if (!(0.6f > as_f32((uint32_t)as_u128(powf(v132, 0.33333334f))))) {
                            v134 = *(uint128_t *)((void *)v125 + 80);
                            v135 = *(uint128_t *)((void *)v125 + 96);
                            v136 = *(uint128_t *)((void *)v125 + 112);
                            v137 = v_fmul32x4(v129, u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v138 = (uint32_t)v137;
                            v139 = (uint32_t)v129;
                            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                            v141 = v_fmuladd32x4(v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v134 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v142 = (uint128_t)as_u32(v131 * as_f32((uint32_t)v130));
                            v143 = as_f32((uint32_t)v_shuffle64x2(v141, v141, 1, 2));
                            v144 = v_shuffle32x4(v_fmul32x4(v134, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v145 = v_shuffle32x4(v_fmul32x4(v135, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v146 = v_shuffle32x4(v_fmul32x4(v136, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v147 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                            v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                            v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                            v150 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))), v_fmul32x4(v_fmul32x4(v140, v_shuffle32x4(v129, v129, 2, 2, 6, 6)), v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))), 0, 5, 2, 3), v_fmul32x4(v_fmul32x4(v140, v_shuffle32x4(v129, v129, 1, 1, 5, 5)), v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))), 0, 1, 6, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                            v152 = (as_f32((uint32_t)v151) + as_f32((uint32_t)v_shuffle32x4(v150, v150, 2, 3, 4, 5))) * (v143 + v143) / v132;
                            if (((uint8_t)v_fcmp_olt32x4(0x34000000, v133) & (uint8_t)v_fcmp_olt32x4(0x3f800000, insert128(v151, as_u32(v152), 0, 32)) & 1) != 0) {
                                v153 = insert128(v151, as_u32(v152 + -2.0f), 0, 32);
                            } else {
                                v153 = 0xbf800000;
                            }
                            if (f32_lessgreater(as_f32((uint32_t)v153), 0.0f) || f32_unordered(as_f32((uint32_t)v153), 0.0f)) {
                                v154 = as_f32((uint32_t)(~insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v153))), 0, 32)));
                            } else {
                                v154 = 0.0f;
                            }
                            if (v127 > v91 * f32_fma(v154, -0.5f, 1.0f)) {
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)0);
                            }
                            v87 = local_f8;
                            v82 = local_fc;
                        }
                    }
                }
                v124 = (struct s_142007270_42 *)v124->f0x438_64;
                if (v124 == NULL) break;
            }
        }
    }
L_b17:
    if ((v1->f0x154_8 & 1) == 0) {
        v155 = NULL;
    } else {
        v155 = (struct s_142007270_39 *)v1->f0x48_64;
        if (v155 != NULL) {
            if (!(((uint32_t)28 >> (v155->f0x30_32 & 0x1f)) & 1)) {
                v155 = NULL;
            }
        }
    }
    v156 = sub_1413ab740(v155, v1, v87, v82, 0x40000000, 0, 0x41200000, 0x43480000);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v156);
}
