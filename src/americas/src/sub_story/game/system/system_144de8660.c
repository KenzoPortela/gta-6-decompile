#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de8660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140019b50.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144de8660(struct s_144de8660_0 *a1, struct s_144de8710_2 *a2)
{
    struct s_144de8660_33 *v1;
    void *v2;
    uint8_t local_28[32];

    v1 = (struct s_144de8660_33 *)a1->f0x0_64;
    sub_144de8710(local_28, v1, a2, (a1->f0xc0_8 & 8) != 0 ? (uint64_t)a1 + 48 : 0, (void *)a1 + 176, (v1->f0x24_32 & 0x400) == 0);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_28;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)&local_28[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v2 = *(ptr_u *)&g_14abce2a8;
    } else {
        v2 = (void *)&g_14abce29c;
    }
    a1->f0xc_32 = *(uint32_u *)v2;
    return;
}

void sub_144de8710(void *a1, struct s_144de8710_1 *a2, struct s_144de8710_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    float v1, v26, v51, v77;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v142, v143, v144,
        v146, v147, v148, v149;
    uint32_t v8, v33, v58, v84, v139;
    struct s_144de8710_32 *v9;
    struct s_144de8710_33 *v34;
    struct s_144de8710_34 *v59;
    void *v76, *v117, *v140;
    struct s_144de8710_35 *v85;
    uint8_t v116;
    uint64_t v141, v145;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (float)(int32_t)(uint32_t)a2->f0x120_8 * 0.003921569f;
    if (v1 != 0.0f) {
        if ((uint8_t)sub_140019b90(a3->f0x8_64, a2->f0xb8_32, &local_12c) == 0) {
            v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v3 = (uint128_t)as_u32(v1 * 0.0f);
            v4 = v_fmul32x4(v2, u128(0x3f800000, 0x0));
            v5 = v_fmul32x4(v2, 0x3f800000);
            v6 = v_fmul32x4(v2, 0x3f80000000000000);
            v7 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        } else {
            v8 = local_12c;
            sub_144f5a1a0(a3, v8, local_118);
            v9 = (struct s_144de8710_32 *)sub_144f5a0b0(a3->f0x8_64, v8);
            v10 = *(uint128_t *)local_118;
            v11 = v9->f0x0_32;
            v12 = *(uint128_t *)&local_118[16];
            v13 = v9->f0x4_32;
            v14 = *(uint128_t *)&local_118[32];
            v15 = v9->f0x8_32;
            v16 = v9->f0x18_32;
            v17 = v9->f0x30_32;
            v18 = v9->f0x28_32;
            v19 = v9->f0x10_32;
            v20 = v9->f0x14_32;
            v21 = v9->f0x20_32;
            v22 = v9->f0x24_32;
            v23 = v9->f0x34_32;
            v24 = v9->f0x38_32;
            v25 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v4 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))), v25);
            v5 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0)))), v25);
            v6 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))), v25);
            v7 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))), v25);
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    }
    v26 = (float)(int32_t)(uint32_t)a2->f0x121_8 * 0.003921569f;
    if (v26 != 0.0f) {
        if ((uint8_t)sub_140019b90(a3->f0x8_64, a2->f0xbc_32, &local_12c) == 0) {
            v27 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
            v28 = (uint128_t)as_u32(v26 * 0.0f);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fmul32x4(v27, u128(0x3f800000, 0x0));
            v31 = v_fmul32x4(v27, 0x3f80000000000000);
            v32 = v_fmul32x4(v27, 0x3f800000);
        } else {
            v33 = local_12c;
            sub_144f5a1a0(a3, v33, local_118);
            v34 = (struct s_144de8710_33 *)sub_144f5a0b0(a3->f0x8_64, v33);
            v35 = *(uint128_t *)local_118;
            v36 = v34->f0x0_32;
            v37 = *(uint128_t *)&local_118[16];
            v38 = v34->f0x4_32;
            v39 = *(uint128_t *)&local_118[32];
            v40 = v34->f0x8_32;
            v41 = v34->f0x24_32;
            v42 = v34->f0x28_32;
            v43 = v34->f0x30_32;
            v44 = v34->f0x18_32;
            v45 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
            v46 = v34->f0x10_32;
            v47 = v34->f0x14_32;
            v48 = v34->f0x20_32;
            v49 = v34->f0x38_32;
            v50 = v34->f0x34_32;
            v29 = v_fmul32x4(v_fmuladd32x4(v39, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))), v45);
            v30 = v_fmul32x4(v45, v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))));
            v31 = v_fmul32x4(v45, v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
            v32 = v_fmul32x4(v45, v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
        }
        v4 = v_fadd32x4(v30, v4);
        v5 = v_fadd32x4(v32, v5);
        v6 = v_fadd32x4(v6, v31);
        v7 = v_fadd32x4(v7, v29);
    }
    v51 = (float)(int32_t)(uint32_t)a2->f0x122_8 * 0.003921569f;
    if (v51 != 0.0f) {
        if ((uint8_t)sub_140019b90(a3->f0x8_64, a2->f0xc0_32, &local_12c) == 0) {
            v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
            v53 = (uint128_t)as_u32(v51 * 0.0f);
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = v_fmul32x4(v52, u128(0x3f800000, 0x0));
            v56 = v_fmul32x4(v52, 0x3f80000000000000);
            v57 = v_fmul32x4(v52, 0x3f800000);
        } else {
            v58 = local_12c;
            sub_144f5a1a0(a3, v58, local_118);
            v59 = (struct s_144de8710_34 *)sub_144f5a0b0(a3->f0x8_64, v58);
            v60 = *(uint128_t *)local_118;
            v61 = v59->f0x0_32;
            v62 = *(uint128_t *)&local_118[16];
            v63 = v59->f0x4_32;
            v64 = *(uint128_t *)&local_118[32];
            v65 = v59->f0x8_32;
            v66 = v59->f0x18_32;
            v67 = v59->f0x28_32;
            v68 = v59->f0x38_32;
            v69 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
            v70 = v59->f0x10_32;
            v71 = v59->f0x14_32;
            v72 = v59->f0x20_32;
            v73 = v59->f0x24_32;
            v74 = v59->f0x30_32;
            v75 = v59->f0x34_32;
            v54 = v_fmul32x4(v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))), v69);
            v55 = v_fmul32x4(v69, v_fmuladd32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v72, v72, 0, 0, 0, 0)))));
            v56 = v_fmul32x4(v69, v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v70, v70, 0, 0, 0, 0)))));
            v57 = v_fmul32x4(v69, v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0)))));
        }
        v4 = v_fadd32x4(v55, v4);
        v5 = v_fadd32x4(v57, v5);
        v6 = v_fadd32x4(v6, v56);
        v7 = v_fadd32x4(v7, v54);
    }
    v76 = (void *)a5;
    v77 = (float)(int32_t)(uint32_t)a2->f0x123_8 * 0.003921569f;
    if (v77 != 0.0f) {
        if ((uint8_t)sub_140019b90(a3->f0x8_64, a2->f0xc4_32, &local_12c) == 0) {
            v78 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
            v79 = (uint128_t)as_u32(v77 * 0.0f);
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = v_fmul32x4(v78, u128(0x3f800000, 0x0));
            v82 = v_fmul32x4(v78, 0x3f80000000000000);
            v83 = v_fmul32x4(v78, 0x3f800000);
        } else {
            v84 = local_12c;
            sub_144f5a1a0(a3, v84, local_118);
            v85 = (struct s_144de8710_35 *)sub_144f5a0b0(a3->f0x8_64, v84);
            v86 = *(uint128_t *)local_118;
            v87 = v85->f0x0_32;
            v88 = *(uint128_t *)&local_118[16];
            v89 = v85->f0x4_32;
            v90 = *(uint128_t *)&local_118[32];
            v91 = v85->f0x8_32;
            v92 = v85->f0x24_32;
            v93 = v85->f0x28_32;
            v94 = v85->f0x30_32;
            v95 = v85->f0x18_32;
            v96 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
            v97 = v85->f0x10_32;
            v98 = v85->f0x14_32;
            v99 = v85->f0x20_32;
            v100 = v85->f0x38_32;
            v101 = v85->f0x34_32;
            v80 = v_fmul32x4(v_fmuladd32x4(v90, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))), v96);
            v81 = v_fmul32x4(v96, v_fmuladd32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v99, v99, 0, 0, 0, 0)))));
            v82 = v_fmul32x4(v96, v_fmuladd32x4(v90, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v97, v97, 0, 0, 0, 0)))));
            v83 = v_fmul32x4(v96, v_fmuladd32x4(v90, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v87, v87, 0, 0, 0, 0)))));
        }
        v4 = v_fadd32x4(v81, v4);
        v6 = v_fadd32x4(v6, v82);
        v5 = v_fadd32x4(v83, v5);
        v7 = v_fadd32x4(v7, v80);
    }
    if (v76 != NULL) {
        v102 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = rsqrtps(v108);
        v110 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_shuffle32x4(v_fmul32x4(insert128(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v112), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104), 64, 64), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        *(uint32_u *)v76 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    }
    v116 = a6;
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 48);
    v117 = a1 + 16;
    *(uint128_t *)v117 = *(uint128_t *)((void *)a2 + 64);
    v118 = *(uint128_t *)a1;
    v119 = *(uint128_t *)v117;
    v120 = v_fmul32x4(v_fadd32x4(v119, v118), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v121 = v_fmul32x4(v_fsub32x4(v119, v118), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v122 = (uint32_t)v120;
    v123 = (uint32_t)v121;
    v124 = v_fmuladd32x4(v4, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v7)));
    v125 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v126 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v127 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v128 = v_fmuladd32x4(v125, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v127)));
    if (a4 != NULL) {
        v129 = *(uint128_t *)((void *)a2 + 80);
        v130 = *(uint128_t *)((void *)a2 + 96);
        v131 = v_fmul32x4(v_fadd32x4(v130, v129), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v132 = (uint32_t)v131;
        v133 = v_fmul32x4(v_fsub32x4(v130, v129), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v134 = v_fmuladd32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v4, v_fmuladd32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v6, v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v5, v7)));
        v135 = (uint32_t)v133;
        v136 = v_fmuladd32x4(v_shuffle32x4(v133, v133, 2, 2, 6, 6), v125, v_fmuladd32x4(v_shuffle32x4(v133, v133, 1, 1, 5, 5), v126, v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v127)));
        *(uint128_t *)a4 = v_fsub32x4(v134, v136);
        *(uint128_t *)(a4 + 16) = v_fadd32x4(v134, v136);
    }
    v137 = v_fsub32x4(v124, v128);
    v138 = v_fadd32x4(v124, v128);
    if (v116 != 0) {
        v139 = a2->f0x9c_32;
        if (v139 != 0) {
            v140 = (void *)a2->f0xa0_64;
            v141 = (uint64_t)v139 << 2;
            __unknown("unlifted vcvtph2ps",   a2->f0xf2_16,   &v142);
            v143 = (uint32_t)v142;
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = 0;
            do {
                if ((uint8_t)sub_140019b90(a3->f0x8_64, *(uint32_u *)(v140 + v145), local_118) != 0) {
                    sub_144de8fd0(a3, &local_128, *(uint32_u *)local_118);
                    v146 = v_shuffle32x4(v144, local_128, 4, 5, 6, 3);
                    v138 = v_fmax_x86_32x4(v_fadd32x4(v144, v146), v138);
                    v137 = v_fmin_x86_32x4(v_fsub32x4(v146, v144), v137);
                }
                v145 = v145 + 4;
            } while (v141 != v145);
        }
    }
    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v147);
    v148 = (uint32_t)v147;
    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fsub32x4(v137, v149);
    *(uint128_t *)v117 = v_fadd32x4(v138, v149);
    return;
}
