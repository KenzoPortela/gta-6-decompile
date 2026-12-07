#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144832570.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/camera/camera_14013e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"

void sub_144832570(struct s_144832570_0 *a1, struct s_14013e1a0_0 *a2, uint128_t a3)
{
    void *v1, *v5, *v44, *v48, *v130;
    uint128_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45,
        v46, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129;
    v256_t v4, v47, v90, v131;
    uint32_t v7, v50, v92, v132;
    float v42;
    bool v43;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (void *)a1 + 144;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)((void *)a1 + 160);
    v4 = *(v256_u *)((void *)a1 + 112);
    v5 = (void *)a1 + 176;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0x1c_32;
    v8 = a1->f0xc0_32;
    v9 = a1->f0xc4_32;
    v10 = a1->f0xc8_32;
    *(v256_u *)local_198 = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)&local_198[32] = v4;
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v17 = *(uint32_u *)&local_198[56];
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fmul32x4(v12, v11));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v12, v_fmul32x4(v15, v14));
    v20 = v_fmuladd32x4(v_fneg32x4(v11), v15, v_fmul32x4(v16, v13));
    v21 = v_shuffle32x4(v_fmul32x4(v18, v6), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
    v27 = v_shuffle32x4(v19, v18, 0, 4, 1, 5);
    v28 = *(uint32_u *)&local_198[40];
    v29 = v_fmul32x4(v26, v_shuffle32x4(v27, v22, 0, 4, 1, 5));
    v30 = v_fmul32x4(v_shuffle32x4(v27, v22, 2, 6, 3, 7), v26);
    v31 = v_fmul32x4(v26, v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v32 = *(uint32_u *)&local_198[8];
    v33 = *(uint32_u *)&local_198[24];
    v34 = *(uint32_u *)&local_198[4];
    v35 = *(uint32_u *)local_198;
    v36 = *(uint32_u *)&local_198[16];
    v37 = *(uint32_u *)&local_198[20];
    v38 = *(uint32_u *)&local_198[32];
    v39 = *(uint32_u *)&local_198[36];
    v40 = *(uint32_u *)&local_198[48];
    v41 = *(uint32_u *)&local_198[52];
    *(uint128_t *)local_198 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    *(uint128_t *)&local_198[16] = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29)));
    *(uint128_t *)&local_198[32] = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29)));
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v8, v8, 0, 0, 0, 0))))))));
    *(uint128_u *)&local_158[32] = *(uint128_u *)&local_198[32];
    *(uint128_u *)&local_158[48] = *(uint128_u *)&local_198[48];
    *(uint128_u *)local_158 = *(uint128_u *)local_198;
    *(uint128_u *)&local_158[16] = *(uint128_u *)&local_198[16];
    v42 = as_f32((uint32_t)a3) + -1.0f;
    v43 = 1e-6f > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
    if (!v43) {
        sub_14013e1a0(a2, 0xf791a95f, 0x98e1750c, v7, local_118, 0);
        sub_145314670(local_158, local_118, local_198, a3);
    }
    sub_140229110(a2, 0xf791a95f, 0x98e1750c, v7, local_158, 0);
    v44 = (void *)a1 + 208;
    v45 = *(uint128_t *)v44;
    v46 = *(uint128_t *)((void *)a1 + 224);
    v47 = *(v256_u *)v5;
    v48 = (void *)a1 + 240;
    v49 = *(uint128_t *)v48;
    v50 = a1->f0x20_32;
    v51 = a1->f0x100_32;
    v52 = a1->f0x104_32;
    v53 = a1->f0x108_32;
    *(v256_u *)local_198 = *(v256_u *)v1;
    *(v256_u *)&local_198[32] = v47;
    v54 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v56 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v57 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v59 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v57), v56, v_fmul32x4(v55, v54));
    v61 = v_fmuladd32x4(v_fneg32x4(v54), v58, v_fmul32x4(v59, v56));
    v62 = v_fmuladd32x4(v_fneg32x4(v59), v55, v_fmul32x4(v58, v57));
    v63 = *(uint32_u *)&local_198[48];
    v64 = v_shuffle32x4(v_fmul32x4(v60, v49), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rcpps(v67);
    v69 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
    v70 = v_shuffle32x4(v62, v60, 0, 4, 1, 5);
    v71 = *(uint32_u *)&local_198[36];
    v72 = *(uint32_u *)&local_198[40];
    v73 = v_fmul32x4(v69, v_shuffle32x4(v70, v65, 0, 4, 1, 5));
    v74 = v_fmul32x4(v69, v_shuffle32x4(v70, v65, 2, 6, 3, 7));
    v75 = v_fmul32x4(v69, v_shuffle32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v76 = *(uint32_u *)&local_198[8];
    v77 = *(uint32_u *)&local_198[24];
    v78 = *(uint32_u *)&local_198[4];
    v79 = *(uint32_u *)local_198;
    v80 = *(uint32_u *)&local_198[16];
    v81 = *(uint32_u *)&local_198[20];
    v82 = *(uint32_u *)&local_198[32];
    v83 = *(uint32_u *)&local_198[56];
    v84 = *(uint32_u *)&local_198[52];
    *(uint128_t *)local_198 = v_fmuladd32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v73, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
    *(uint128_t *)&local_198[16] = v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v73)));
    *(uint128_t *)&local_198[32] = v_fmuladd32x4(v75, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v73)));
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v75, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v73, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))))));
    v85 = *(uint128_u *)&local_198[32];
    v86 = *(uint128_u *)local_198;
    *(uint128_u *)&local_158[48] = *(uint128_u *)&local_198[48];
    v87 = *(uint128_u *)&local_198[16];
    *(uint128_u *)&local_158[32] = v85;
    *(uint128_u *)local_158 = v86;
    *(uint128_u *)&local_158[16] = v87;
    if (!v43) {
        sub_14013e1a0(a2, 0xf791a95f, 0x98e1750c, v50, local_118, 0);
        sub_145314670(local_158, local_118, local_198, a3);
    }
    sub_140229110(a2, 0xf791a95f, 0x98e1750c, v50, local_158, 0);
    v88 = *(uint128_t *)((void *)a1 + 272);
    v89 = *(uint128_t *)((void *)a1 + 288);
    v90 = *(v256_u *)v48;
    v91 = *(uint128_t *)((void *)a1 + 304);
    v92 = a1->f0x24_32;
    v93 = a1->f0x140_32;
    v94 = a1->f0x144_32;
    v95 = a1->f0x148_32;
    *(v256_u *)local_198 = *(v256_u *)v44;
    *(v256_u *)&local_198[32] = v90;
    v96 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    v97 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
    v98 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
    v99 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
    v100 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
    v101 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
    v102 = v_fmuladd32x4(v_fneg32x4(v99), v98, v_fmul32x4(v97, v96));
    v103 = v_fmuladd32x4(v_fneg32x4(v96), v101, v_fmul32x4(v100, v98));
    v104 = v_fmuladd32x4(v_fneg32x4(v100), v97, v_fmul32x4(v101, v99));
    v105 = *(uint32_u *)&local_198[48];
    v106 = v_shuffle32x4(v_fmul32x4(v102, v91), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = rcpps(v108);
    v110 = v_shuffle32x4(v104, v102, 0, 4, 1, 5);
    v111 = *(uint32_u *)&local_198[36];
    v112 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109);
    v113 = v_shuffle32x4(v103, 0, 0, 4, 1, 5);
    v114 = *(uint32_u *)&local_198[40];
    v115 = v_fmul32x4(v112, v_shuffle32x4(v110, v113, 0, 4, 1, 5));
    v116 = v_fmul32x4(v112, v_shuffle32x4(v110, v113, 2, 6, 3, 7));
    v117 = v_fmul32x4(v112, v_shuffle32x4(v_shuffle32x4(v104, v102, 2, 6, 3, 7), v_shuffle32x4(v103, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v118 = *(uint32_u *)&local_198[8];
    v119 = *(uint32_u *)&local_198[24];
    v120 = *(uint32_u *)&local_198[4];
    v121 = *(uint32_u *)local_198;
    v122 = *(uint32_u *)&local_198[16];
    v123 = *(uint32_u *)&local_198[20];
    v124 = *(uint32_u *)&local_198[32];
    v125 = *(uint32_u *)&local_198[56];
    v126 = *(uint32_u *)&local_198[52];
    *(uint128_t *)local_198 = v_fmuladd32x4(v117, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v115, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    *(uint128_t *)&local_198[16] = v_fmuladd32x4(v117, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v116, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v115)));
    *(uint128_t *)&local_198[32] = v_fmuladd32x4(v117, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v116, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v115)));
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v117, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v116), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v116, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v115, v_shuffle32x4(v93, v93, 0, 0, 0, 0))))))));
    v127 = *(uint128_u *)&local_198[32];
    v128 = *(uint128_u *)local_198;
    *(uint128_u *)&local_158[48] = *(uint128_u *)&local_198[48];
    v129 = *(uint128_u *)&local_198[16];
    *(uint128_u *)&local_158[32] = v127;
    *(uint128_u *)local_158 = v128;
    *(uint128_u *)&local_158[16] = v129;
    if (!v43) {
        sub_14013e1a0(a2, 0xf791a95f, 0x98e1750c, v92, local_118, 0);
        sub_145314670(local_158, local_118, local_198, a3);
    }
    sub_140229110(a2, 0xf791a95f, 0x98e1750c, v92, local_158, 0);
    v130 = (void *)a1 + 336;
    v131 = *(v256_u *)v130;
    v132 = a1->f0x2c_32;
    *(v256_u *)&local_158[32] = *(v256_u *)((void *)a1 + 368);
    *(v256_u *)local_158 = v131;
    if (!v43) {
        sub_14013e1a0(a2, 0xf791a95f, 0x98e1750c, v132, local_118, 0);
        sub_145314670(local_158, local_118, v130, a3);
    }
    sub_140229110(a2, 0xf791a95f, 0x98e1750c, v132, local_158, 0);
    return;
}
