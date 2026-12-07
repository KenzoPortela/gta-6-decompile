#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"

void sub_1453c1f60(struct s_1453c1f60_0 *a1, struct s_1453c1f60_1 *a2, struct s_1453c1f60_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149;
    v256_t v37;
    void *v110;

    v1 = a1->f0x80_32;
    a2->f0x80_32 = v1;
    if (v1 > 8) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 2:
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)&a3->f0x20_32;
        v4 = *(uint128_t *)&a3->f0x10_32;
        v5 = *(uint128_t *)&a1->f0x10_32;
        v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v7 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v9 = (uint32_t)v6;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v5;
        break;
    case 1:
        v10 = *(uint128_t *)&a3->f0x30_32;
        v11 = *(uint128_t *)a3;
        v12 = *(uint128_t *)&a3->f0x20_32;
        v13 = *(uint128_t *)&a3->f0x10_32;
        v14 = v_fsub32x4(*(uint128_t *)a1, v10);
        v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v17 = v_fsub32x4(*(uint128_t *)&a1->f0x10_32, v10);
        v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v19 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
        v21 = (uint32_t)v14;
        v22 = (uint32_t)v17;
        *(uint128_t *)a2 = v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v23 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19)));
        *(uint128_t *)((void *)a2 + 16) = v23;
        break;
    case 3:
        v24 = *(uint128_t *)a3;
        v25 = *(uint128_t *)&a3->f0x20_32;
        v26 = *(uint128_t *)&a3->f0x10_32;
        v27 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v28 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v33 = a1->f0x18_32;
        v34 = (uint32_t)v27;
        v35 = a1->f0x14_32;
        v36 = a1->f0x10_32;
        v37 = *(v256_u *)&a1->f0x20_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31)));
        *(v256_u *)((void *)a2 + 32) = v37;
        break;
    case 4:
        v40 = *(uint128_t *)&a1->f0x10_32;
        v38 = *(uint128_t *)a1;
        v39 = *(uint128_t *)a3;
        v41 = *(uint128_t *)&a3->f0x10_32;
        v42 = *(uint128_t *)&a1->f0x20_32;
        v43 = *(uint128_t *)&a3->f0x20_32;
        v44 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)&a3->f0x30_32);
        v45 = v_shuffle32x4(v_fmul32x4(v39, v38), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v43, v38), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v41, v40), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v43, v40), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v39, v42), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v41, v42), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v_fmul32x4(v39, v44), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v41, v44), 0, 0, 1, 2, 7);
        v61 = v_shuffle32x4(v_fmul32x4(v44, v43), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
        v65 = *(uint128_t *)((void *)a1 + 64);
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v_shuffle32x4(v62, v56, 0, 2, 4, 6), v_shuffle32x4(v62, v56, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 32) = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 48) = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 64) = v65;
        break;
    case 5:
        v66 = *(uint128_t *)a3;
        v67 = *(uint128_t *)&a3->f0x20_32;
        v68 = *(uint128_t *)&a3->f0x10_32;
        v69 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v70 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
        v71 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
        v72 = (uint32_t)v69;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
        break;
    case 6:
        v73 = *(uint128_t *)a3;
        v74 = *(uint128_t *)&a3->f0x20_32;
        v75 = *(uint128_t *)&a3->f0x10_32;
        v76 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v77 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
        v78 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        v79 = v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v80 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
        v81 = v_shuffle32x4(v77, v78, 2, 6, 3, 7);
        v82 = a1->f0x14_32;
        v83 = (uint32_t)v76;
        v84 = a1->f0x10_32;
        v85 = a1->f0x18_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v79, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        v23 = v_fmuladd32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v23;
        break;
    case 7:
        v86 = *(uint128_t *)a3;
        v88 = *(uint128_t *)&a3->f0x10_32;
        v87 = *(uint128_t *)&a3->f0x20_32;
        v89 = a1->f0x24_32;
        v90 = a1->f0x20_32;
        v91 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
        v92 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
        v93 = v_shuffle32x4(v91, v92, 0, 4, 1, 5);
        v94 = v_shuffle32x4(v91, v92, 2, 6, 3, 7);
        v95 = v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v96 = a1->f0x28_32;
        v97 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&a3->f0x30_32);
        v98 = (uint32_t)v97;
        *(uint128_t *)a2 = v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v93)));
        v99 = *(uint128_t *)&a3->f0x10_32;
        v100 = *(uint128_t *)a3;
        v101 = *(uint128_t *)&a3->f0x20_32;
        v102 = v_fsub32x4(*(uint128_t *)&a1->f0x10_32, *(uint128_u *)&a3->f0x30_32);
        v103 = v_shuffle32x4(v100, v101, 0, 4, 1, 5);
        v104 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
        v105 = (uint32_t)v102;
        *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v100, v101, 2, 6, 3, 7), v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v103, v104, 2, 6, 3, 7), v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v104, 0, 4, 1, 5), v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 32) = v_fmuladd32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        break;
    case 8:
        v106 = *(uint128_t *)a1;
        v107 = *(uint128_t *)a3;
        v108 = *(uint128_t *)&a3->f0x10_32;
        v109 = *(uint128_t *)&a3->f0x20_32;
        v110 = (void *)a1 + 48;
        v111 = *(uint128_t *)&a1->f0x10_32;
        v112 = *(uint128_t *)&a1->f0x20_32;
        v113 = v_fsub32x4(*(uint128_t *)v110, *(uint128_u *)&a3->f0x30_32);
        v114 = v_shuffle32x4(v_fmul32x4(v107, v106), 0, 0, 1, 2, 7);
        v115 = v_shuffle32x4(v_fmul32x4(v108, v106), 0, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v109, v106), 0, 0, 1, 2, 7);
        v117 = v_shuffle32x4(v_fmul32x4(v107, v111), 0, 0, 1, 2, 7);
        v118 = v_shuffle32x4(v_fmul32x4(v108, v111), 0, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v109, v111), 0, 0, 1, 2, 7);
        v120 = v_shuffle32x4(v_fmul32x4(v107, v112), 0, 0, 1, 2, 7);
        v121 = v_shuffle32x4(v_fmul32x4(v108, v112), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v109, v112), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v114, v115, 0, 2, 4, 6), v_shuffle32x4(v114, v115, 1, 3, 5, 7));
        v125 = v_shuffle32x4(v_fmul32x4(v107, v113), 0, 0, 1, 2, 7);
        v126 = v_shuffle32x4(v_fmul32x4(v108, v113), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v113, v109), 0, 0, 1, 2, 7);
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v124, v123, 0, 2, 4, 6), v_shuffle32x4(v124, v123, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v117, v118, 0, 2, 4, 6), v_shuffle32x4(v117, v118, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v120, v121, 0, 2, 4, 6), v_shuffle32x4(v120, v121, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v_shuffle32x4(v129, v128, 0, 2, 4, 6), v_shuffle32x4(v129, v128, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v122, v121, 0, 2, 4, 6), v_shuffle32x4(v122, v121, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v125, v126, 0, 2, 4, 6), v_shuffle32x4(v125, v126, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 32) = v_fadd32x4(v_shuffle32x4(v130, v131, 0, 2, 4, 6), v_shuffle32x4(v130, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v127, v126, 0, 2, 4, 6), v_shuffle32x4(v127, v126, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 48) = v_fadd32x4(v_shuffle32x4(v132, v133, 0, 2, 4, 6), v_shuffle32x4(v132, v133, 1, 3, 5, 7));
        v134 = *(uint128_t *)a1;
        v135 = a3->f0x0_32;
        v136 = *(uint128_t *)&a1->f0x10_32;
        v137 = a3->f0x4_32;
        v138 = *(uint128_t *)&a1->f0x20_32;
        v139 = a3->f0x8_32;
        v140 = a3->f0x24_32;
        v141 = a3->f0x28_32;
        v142 = a3->f0x30_32;
        v143 = a3->f0x18_32;
        v144 = v_fmuladd32x4(v134, v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)v110);
        v145 = a3->f0x10_32;
        v146 = a3->f0x14_32;
        v147 = a3->f0x20_32;
        v148 = a3->f0x38_32;
        v149 = a3->f0x34_32;
        *(uint128_t *)((void *)a2 + 64) = v_fmuladd32x4(v138, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v136, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 80) = v_fmuladd32x4(v138, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v136, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 96) = v_fmuladd32x4(v138, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v136, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 112) = v_fmuladd32x4(v138, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v136, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v144));
        break;
    default:
        __unreachable();
    }
    return;
}
