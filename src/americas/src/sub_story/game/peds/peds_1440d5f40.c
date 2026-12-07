#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d5f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f81290.h"
#include "americas/src/sub_story/game/vfx/vfx_142094400.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1440d5f40(struct s_1440d5f40_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v9;
    struct s_1440d5f40_32 *v3;
    void *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
        if (a1->f0x4_8 != 1) {
            v9 = v6;
        } else {
            sub_14031ebd0(v8, 0);
            v9 = __clobbered_r9;
        }
        sub_1440d6010(v8, (void *)a1 + 16, a1->f0x40_8, (v9 & 0xffffffffffffff00) | a1->f0x41_8, a1->f0x42_8, a1->f0x43_8, a1->f0x44_8, a1->f0x45_8);
    }
    return;
}

void sub_1440d6010(struct s_1440d6010_0 *a1, struct s_1440d6010_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v3, *v32, *v34;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v67, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v135, v136, v137, v138,
        v141, v142, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v166, v167, v168, v169;
    uint8_t v63, v68, v73;
    struct s_1440d6010_0 *v64;
    uint64_t v65, v139, v143, v154, v165;
    struct s_1440d6010_32 *v66;
    struct s_142094400_0 *v120;
    int32_t v132;
    struct s_1440d6010_33 *v140;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)a1 + 96;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 80;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    local_1f8 = v4;
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    *(uint128_t *)local_1e8 = v5;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v11, u128(0x3f800000, 0x0));
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v6, v_fmul32x4(v13, v5));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    } else {
        v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v13, 0x3f800000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = rsqrtps(v24);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        } else {
            v26 = local_1f8;
            v27 = v_fmuladd32x4(v_fneg32x4(v6), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 0, 3), 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
        }
    }
    v32 = (void *)a1 + 112;
    v33 = *(uint128_t *)v32;
    v34 = (void *)a2 + 16;
    v35 = *(uint128_t *)v34;
    local_198 = v_sub16x8(v33, v35);
    v36 = v_shuffle32x4(v_fsub32x4(v33, v35), local_198, 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        local_1d8 = v6;
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), v13, v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14));
        v39 = v_shuffle32x4(v12, v_shuffle32x4(v20, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
        v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
        v42 = (uint32_t)v_fcmp_olt32x4(0, v41);
        local_1c8 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v_shuffle32x4(v38, v12, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v44 = (uint32_t)v20;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
        v47 = v_shuffle32x4(v_shuffle32x4(v20, v38, 4, 5, 2, 3), v12, 0, 5, 2, 3);
        v48 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
        v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_fsub32x4(v43, v49);
        v52 = v_fadd32x4(v43, v49);
        v53 = rsqrtps(v50);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = v_shuffle32x4(v52, v51, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v52, v51, 4, 1, 2, 3);
        v57 = (uint32_t)v54;
        v6 = local_1d8;
        v58 = v_select32x4(local_1c8, v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v51, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v48) & v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v51, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v46), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
        v59 = *(uint128_t *)a2;
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v59) & v_fcmp_ole32x4(v59, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58))) & v_eq32x4(v59, v59)) == 0) {
            v60 = local_1f8;
            v61 = *(uint128_t *)((void *)a2 + 32);
            v62 = v_shuffle32x4(v60, v_shuffle32x4(v2, v60, 3, 0, 7, 4), 3, 3, 4, 6);
            if ((((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v62, u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef)), v61) & v_fcmp_ole32x4(v61, v_fadd32x4(v62, u128(0x3f8000083f800008, 0x3f8000083f800008)))) & 7) == 0) & (a3 ^ 1)) != 0) {
                return;
            }
        }
    }
    v63 = (a1->f0x30_8 == 2) & a5;
    v64 = v63 != 0 ? a1 : NULL;
    if (v63 == 0) {
        v65 = 0;
        v66 = NULL;
        v67 = *(uint128_t *)local_1e8;
    } else {
        v66 = (struct s_1440d6010_32 *)sub_14515d910(a1->f0x9c_32);
        v68 = v66 != NULL;
        if ((v68 & a3) != 1) {
            v65 = (__clobbered_rcx & 0xffffffffffffff00) | v68;
            v67 = *(uint128_t *)local_1e8;
        } else {
            v66->f0x181_8 = 1;
            v2 = *(uint128_t *)v1;
            v69 = *(uint128_t *)v3;
            local_1f8 = v69;
            v70 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v72 = rsqrtps(v9);
            v65 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
            v67 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v6 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        }
    }
    v73 = a7;
    *(uint64_u *)local_1e8 = v65;
    v74 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v11, u128(0x3f800000, 0x0));
    v75 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v76 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v77 = v_fmuladd32x4(v_fneg32x4(v76), v6, v_fmul32x4(v75, v67));
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v80) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v81 = rsqrtps(v80);
        v82 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
        v83 = v_fmul32x4(v82, v77);
    } else {
        v84 = v_fmuladd32x4(u128(0x3f800000, 0x0), v76 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v75, 0x3f800000));
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v87) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v88 = rsqrtps(v87);
            v89 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88);
            v83 = v_fmul32x4(v89, v84);
        } else {
            v90 = local_1f8;
            v91 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v6, v_fmul32x4(v_shuffle32x4(v90, v90, 1, 2, 0, 3), 0x3f800000));
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v83 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v94), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91), 0x3f800000);
        }
    }
    v96 = *(uint128_t *)v32;
    sub_14506dd20(local_128, a2, a1, v73);
    VCALL(a1, 46)(a1, local_128, 1, a6, a3);
    if ((uint8_t)a4 != 0) {
        a1->f0xec_32 = (a1->f0xec_32 & 0xfffbffff) | ((uint32_t)a8 << 18);
        sub_140090ca0(a1, 0, 0);
    }
    if ((v63 & a3) != 1) {
        return;
    }
    local_1d8 = u128(0x8000000080000000, 0x8000000080000000);
    v97 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
    v98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 1, 2, 4, 7)), v75, v_fmul32x4(v76, v_shuffle32x4(v83, v83, 2, 0, 5, 7)));
    v99 = v_shuffle32x4(v74, v_shuffle32x4(v83, v98, 0, 5, 2, 3), 4, 5, 2, 3);
    v100 = v_shuffle32x4(v_shuffle32x4(v83, v98, 4, 5, 2, 3), v74, 0, 5, 2, 3);
    v101 = v_shuffle32x4(v_shuffle32x4(v98, v74, 4, 5, 2, 3), v83, 2, 0, 5, 4);
    v102 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
    v103 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
    v104 = v_fadd32x4(v101, v102);
    v105 = v_fsub32x4(v101, v102);
    v106 = v_fadd32x4(v103, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
    v107 = v_shuffle32x4(v104, v105, 0, 5, 2, 3);
    v108 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v99, v103), v106, 0, 1, 2, 7));
    v109 = rsqrtps(v108);
    v110 = v_shuffle32x4(v104, v105, 4, 1, 2, 3);
    v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v112 = (uint32_t)v111;
    v113 = local_1f8;
    v114 = (uint32_t)v83;
    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    v116 = v_shuffle32x4(v98, v98, 1, 1, 5, 5);
    v117 = (uint32_t)v_fcmp_olt32x4(0, v106);
    v118 = v_select32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v_shuffle32x4(v105, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v115, v97) & v_fcmp_olt32x4(v116, v97), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v104, v105, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v116), v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
    v119 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v113, v_shuffle32x4(v2, v113, 3, 0, 7, 4), 3, 3, 4, 6));
    v120 = (struct s_142094400_0 *)sub_14518cf60(v64->f0x9c_32);
    if (v120 != NULL) {
        v121 = v_fadd32x4(v118, v118);
        v122 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
        v123 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
        v124 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
        v125 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
        v126 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
        v127 = v_fmuladd32x4(v124, v121, v_fmul32x4(v125, v122));
        v128 = v_fmuladd32x4(v_fneg32x4(v122), v126, v_fmul32x4(v123, v121));
        v129 = v_fmuladd32x4(v_fneg32x4(v126), v124, v_fneg32x4(v_fmuladd32x4(v123, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v128, v_shuffle32x4(v129, v127, 0, 5, 2, 3), 4, 5, 2, 3), v119);
        *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v127, v_shuffle32x4(v128, v129, 0, 5, 2, 3), 4, 5, 2, 3), v119);
        *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v129, v_shuffle32x4(v127, v128, 0, 5, 2, 3), 4, 5, 2, 3), v119);
        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v96);
        sub_142094400(v120, local_168);
    }
    v131 = local_1d8;
    if (*(uint8_t *)local_1e8 == 0) {
        return;
    }
    v132 = v66->f0x94_32;
    if (v132 < 1) {
        sub_1402c34a0(v66, 1);
        return;
    }
    v133 = v119 ^ v131;
    v134 = v_shuffle32x4(v118 ^ v131, v118, 0, 1, 2, 7);
    v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
    v136 = v_shuffle32x4(v134, v134, 2, 0, 5, 7) ^ v131;
    v137 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v138 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v137, v137);
    v139 = 0;
    do {
        v140 = *(ptr_u *)(v66->f0x98_64 + (v139 << 3));
        if (v140 == NULL) goto continue_b29;
        v141 = *(uint128_t *)((void *)v140 + 176);
        v142 = v_fround_rtz32x4(v_fmul32x4(v138, v141));
        v143 = v_truncsats32to16x4(v_ftosi_rtz32x4(v142));
        v144 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v142), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), ((uint128_t)v143 << 64) | v143, 0, 1, 2, 4);
        local_1a8 = v_sub16x8(v144, v96);
        v145 = v_shuffle32x4(v_fsub32x4(v144, v96), local_1a8, 0, 1, 2, 7);
        v146 = *(uint128_t *)v34;
        v147 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v148 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v147, v147, 1, 3), v145);
        v149 = v_fmuladd32x4(v136, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v148, v148, 2, 0, 5, 7)));
        v150 = v_fadd32x4(v149, v149);
        v151 = rcpps(v119);
        v152 = v_fmul32x4(v_fmuladd32x4(v136, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmuladd32x4(v135, v_shuffle32x4(v150, v150, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v150, v148))), v_fmuladd32x4(v_fmuladd32x4(v133, v151, u128(0x3f8000003f800000, 0x3f8000003f800000)), v151, v151));
        v153 = v_fround_rtz32x4(v_fmul32x4(v138, v152));
        v154 = v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
        v155 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v152), 4, 5, 2, 3), ((uint128_t)v154 << 64) | v154, 0, 1, 2, 4);
        v156 = *(uint128_t *)a2;
        v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v158 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v157, v157, 1, 3), v155), *(uint128_u *)((void *)a2 + 32));
        v159 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
        v160 = v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7));
        v161 = v_fmuladd32x4(v160, v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 7), v159));
        v162 = v_fadd32x4(v161, v161);
        v163 = a2->f0xc_32;
        local_1b8 = v146;
        v164 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v162, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fadd32x4(v158, v146)), v_fmuladd32x4(v160, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v159))), local_1b8, 0, 1, 2, 7);
        if (v140->f0xa0_32 != 0) {
            v165 = v140->f0x118_64;
            v166 = v_fround_rtz32x4(v_fmul32x4(v138, v164));
            v167 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v166));
            v168 = v_shuffle32x4(v_shuffle32x4(v164, v_fmuladd32x4(v166, u128(0xc2000000c2000000, 0xc2000000c2000000), v164), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v164), 0, 1, 2, 7);
            local_178 = *(uint128_t *)((void *)v140 + 240);
            v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v168, v168, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_188 = v_fmuladd32x4(v_shuffle64x2(v169, v169, 1, 3), 0x4200000042000000, v168);
            sub_141f81290(v140, v140->f0x80_32, &local_188, &local_178, v165, 0);
        }
    continue_b29:
        v139 = v139 + 1;
    } while ((uint64_t)v132 != v139);
    sub_1402c34a0(v66, 1);
    return;
}
