#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ca57b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_143a38a40.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"

void sub_141ca57b0(struct s_141ca57b0_0 *a1, void *a2, struct s_141ca57b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127;
    struct s_141ca57b0_32 *v38;
    struct s_141ca57b0_33 *v44;
    uint32_t v45, v52, v53, v54, v55, v58, v59;
    void *v46;
    uint64_t v47, v48, v56, v128;
    struct s_141ca57b0_34 *v49;
    struct s_141ca57b0_35 *v50;
    struct s_141ca57b0_36 *v51;
    struct s_141ca57b0_37 *v57;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = *(uint128_t *)((void *)a3 + 16);
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
    v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    v20 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v24 = v_fadd32x4(v20, v20);
    v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v26 = v_fneg32x4(v22);
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v28 = v_fmuladd32x4(v_fneg32x4(v23), v25, v_fmul32x4(v21, v24));
    v29 = v_fadd32x4(v27, v27);
    v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v31 = v_fmuladd32x4(v22, v24, v_fmul32x4(v30, v23));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fneg32x4(v_fmuladd32x4(v21, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_fadd32x4(v_fmuladd32x4(v29, v23, v_fadd32x4(v2, *(uint128_u *)((void *)a3 + 32))), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v21)));
    sub_141ca60a0(a1->f0x10_64, local_118, a3->f0x30_8 & 1);
    v34 = *(uint128_t *)local_118;
    v35 = *(uint128_t *)&local_118[16];
    v36 = (uint32_t)v28;
    v37 = *(uint128_t *)&local_118[32];
    v38 = (struct s_141ca57b0_32 *)a1->f0x10_64;
    v39 = (uint32_t)v31;
    v40 = (uint32_t)v33;
    v41 = v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34)));
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
    v43 = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
    if (v38 != NULL) {
        v44 = (struct s_141ca57b0_33 *)v38->f0x20_64;
        do {
            v45 = v44->f0xc_32;
            if (v45 == 0) goto continue_b7;
            v46 = (void *)v44->f0x10_64;
            v47 = (uint64_t)v45 << 3;
            v48 = 0;
            do {
                v49 = *(ptr_u *)(v46 + v48);
                if (v49 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 0))(v49, 0xc5a55dbb)   == 0) goto continue_b6;
                v50 = (struct s_141ca57b0_35 *)v49->f0x38_64;
                v51 = (struct s_141ca57b0_36 *)v49->f0x40_64;
                if (v51 != NULL) {
                    v52 = atomic_add32((uint64_t)&v51->f0x8_32, 1);
                    v53 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
                    if (v53 == 1) {
                        VCALL(v51, 1)(v51);
                        v54 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
                        if (v54 == 1) {
                            VCALL(v51, 2)(v51);
                        }
                    }
                }
                if (v50 == NULL) goto L_b13;
                v55 = v50->f0x328_32;
                v56 = (uint64_t)v55 & 0x1ffff;
                if (v56 == 0x1ffff) goto L_b13;
                v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
                if (v57 == NULL) goto L_b13;
                v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                if (((v58 >> 17) & 0x3ff) != v55 >> 22) goto L_b13;
                v59 = v57->f0x30_32;
                if ((v58 & v59) != v59 || v57->f0x0_64 == 0) goto L_b13;
                *(uint64_u *)local_118 = 0x3f800000;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                *(uint64_u *)&local_118[24] = 0;
                *(uint64_u *)&local_118[32] = 0;
                *(uint64_u *)&local_118[40] = 0x3f800000;
                *(uint128_t *)&local_118[48] = 0;
                sub_143a38a40(v55, v50->f0x330_64, local_118);
                v60 = *(uint128_t *)&local_118[16];
                v61 = *(uint128_t *)&local_118[48];
                v62 = *(uint128_t *)local_118;
                v63 = *(uint128_t *)&local_118[32];
                v64 = v_shuffle32x4(v60, v60, 2, 0, 1, 3);
                v65 = v_shuffle32x4(v60, v60, 1, 2, 0, 3);
                v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v69 = v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v68, v68, 1, 3)), 0x4200000042000000, v_fneg32x4(v61)));
                v70 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v71 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v72 = v_fmuladd32x4(v_fneg32x4(v65), v71, v_fmul32x4(v64, v70));
                v73 = v_fmuladd32x4(v_fneg32x4(v70), v67, v_fmul32x4(v66, v71));
                v74 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fmul32x4(v67, v65));
                v75 = v_fadd32x4(v_shuffle32x4(v60, v_shuffle32x4(v63, v60, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v76 = v_shuffle32x4(v_fmul32x4(v72, v63), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rcpps(v75);
                v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v80 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78);
                v81 = rcpps(v79);
                v82 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                v83 = v_shuffle32x4(v74, v72, 0, 4, 1, 5);
                v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81) & v_fcmp_une32x4(v79 ^ u128(0x8000000080000000, 0x8000000080000000), v79);
                v85 = v_fmul32x4(v_shuffle32x4(v83, v82, 0, 4, 1, 5), v84);
                v86 = v_fmul32x4(v84, v_shuffle32x4(v83, v82, 2, 6, 3, 7));
                v87 = v_fmul32x4(v84, v_shuffle32x4(v_shuffle32x4(v74, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v88 = (uint32_t)v41;
                v89 = (uint32_t)v42;
                v90 = (uint32_t)v69;
                v42 = v_fmul32x4(v_fmuladd32x4(v87, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0)))), v80);
                v41 = v_fmul32x4(v_fmuladd32x4(v87, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0)))), v80);
                v43 = v_fmul32x4(v_fmuladd32x4(v87, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v85))), v80);
                goto L_b13;
            continue_b6:
                v48 = v48 + 8;
            } while (v47 != v48);
        continue_b7:
            v44 = (struct s_141ca57b0_33 *)v44->f0x28_64;
        } while (v44 != NULL);
    }
L_b13:
    v91 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
    v96 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
    v97 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
    v98 = (uint32_t)v95;
    v99 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v96, v_shuffle32x4(v41, v41, 1, 2, 4, 7)));
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v_fmul32x4(v99, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
    v105 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
    v106 = v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v97));
    v107 = rcpps(v105);
    v108 = (uint32_t)v106;
    v109 = v_fmuladd32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000)), v107, v_fneg32x4(v107));
    v110 = v_fmuladd32x4(v_fneg32x4(v104), v104, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v111 = rsqrtps(v110);
    v112 = v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v113 = v_fcmp_ugt32x4(v_fadd32x4(v112, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v112, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v114 = v_select32x4(v113, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110), v95, 1, 3), v_shuffle64x2(v95, v104, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v109));
    v115 = v_select32x4(v113, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v106, v104, 1, 3), v104, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v109));
    v116 = rcpps(v114);
    v117 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
    v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v115);
    v119 = rcpps(v118);
    v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v121 = v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118);
    v122 = v_fmul32x4(v121, v121);
    v123 = v_fmul32x4(v122, v122);
    v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v120 & ((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v121)));
    v125 = v_select32x4(v_fcmp_oeq32x4(v114, v117), v_select32x4(v_fcmp_olt32x4(0, v115), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v117), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v115, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124));
    local_128 = v_shuffle32x4(v_select32x4(v113, v125, (uint128_t)(uint64_t)v_fmul32x4(v105, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v125, 4, 1, 2, 3);
    sub_145358920(*(uint64_u *)a2, &local_128);
    v126 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v127 = v_fround_rtz32x4(v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v126, v126)));
    v128 = v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
    local_138 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v128 << 64) | v128, 0, 1, 2, 4);
    sub_1454060d0(*(uint64_u *)a2, &local_138);
    return;
}

void sub_141ca60a0(struct s_141ca60a0_0 *a1, void *a2, uint8_t a3)
{
    struct s_141ca60a0_33 *v1;
    struct s_141ca60a0_32 *v2;
    uint32_t v3, v9, v10, v11, v12, v15, v16, v19, v22, v23;
    void *v4;
    uint64_t v5, v6, v13, v20, v34;
    struct s_141ca60a0_34 *v7;
    struct s_141ca60a0_35 *v8;
    struct s_141ca60a0_36 *v14;
    uint128_t v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61;
    struct s_141ca60a0_37 *v21;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_141ca60a0_32 *)a1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v1 = *(ptr_u *)(v4 + v6);
                if (v1 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xc5a55dbb)   != 0) goto break_b9;
                }
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_141ca60a0_32 *)v2->f0x28_64;
            if (v2 == NULL) {
                v1 = NULL;
                break;
            }
        }
    }
break_b9:
    v7 = (struct s_141ca60a0_34 *)v1->f0x38_64;
    v8 = (struct s_141ca60a0_35 *)v1->f0x40_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v12 = v7->f0x328_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            *(uint128_t *)local_c8 = *(uint128_t *)((void *)v7 + 48);
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                *(uint128_t *)local_c8 = *(uint128_t *)((void *)v7 + 48);
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v7 + 48);
                } else if (v14->f0x0_64 == 0) {
                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v7 + 48);
                } else {
                    local_a8 = *(uint128_t *)((void *)v7 + 96);
                    sub_1417b1710(v12, v7->f0x330_64, local_c8, &local_a8);
                }
            }
        }
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)((void *)v7 + 48);
    }
    if (a3 != 0) {
        v17 = *(uint128_t *)((void *)v1 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
            v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b16;
        }
    }
    v19 = v7->f0x328_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v21 == NULL) {
            local_b8 = *(uint128_t *)((void *)v7 + 64);
            v18 = local_b8;
        } else {
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
                local_b8 = *(uint128_t *)((void *)v7 + 64);
                v18 = local_b8;
            } else {
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23) {
                    local_b8 = *(uint128_t *)((void *)v7 + 64);
                    v18 = local_b8;
                } else if (v21->f0x0_64 == 0) {
                    local_b8 = *(uint128_t *)((void *)v7 + 64);
                    v18 = local_b8;
                } else {
                    local_a8 = *(uint128_t *)((void *)v7 + 112);
                    sub_141b40fc0(v19, v7->f0x330_64, &local_b8, &local_a8);
                    v18 = local_b8;
                }
            }
        }
    } else {
        local_b8 = *(uint128_t *)((void *)v7 + 64);
        v18 = local_b8;
    }
L_b16:
    v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v25, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v24, 0x3f800000));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    v32 = *(uint32_u *)local_c8;
    v33 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v25));
    v34 = *(uint64_u *)&local_c8[4];
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v32, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v32, 0, 1, 2, 4);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_shuffle32x4(v33, v33, 0, 1, 6, 4)), u128(0x3f800000, 0x0));
    v40 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    *(uint128_t *)(a2 + 32) = v39;
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v18, v18, 2, 0, 5, 4);
    v43 = v_fmuladd32x4(v_fneg32x4(v41), v42, v_fmul32x4(v40, v_shuffle32x4(v18, v18, 1, 2, 4, 4)));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v47 = v_fmuladd32x4(u128(0x3f800000, 0x0), v41 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v40));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v_fmul32x4(v51, v51), v50);
            v53 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v52, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
        } else {
            v54 = v_shuffle32x4(v18, v18, 0, 1, 6, 4);
            v55 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v42, v_fmul32x4(0x3f800000, v_shuffle32x4(v54, v54, 1, 2, 4, 7)));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v53 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), 0x3f800000);
        }
    } else {
        v60 = rsqrtps(v46);
        v61 = v_fmul32x4(v46, v_fmul32x4(v60, v60));
        v53 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v61, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    }
    *(uint128_t *)a2 = v53;
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7)), v40, v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v41));
    return;
}
