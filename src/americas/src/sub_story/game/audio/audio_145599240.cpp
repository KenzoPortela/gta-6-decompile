#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145599240.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_144431590.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void *class_146622c10::vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    int32_t v1;
    struct s_145162950_1 *v2;
    uint128_t v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    void *v4, *v119;
    struct s_145599240_32 *v5;
    struct s_145599240_33 *v8;
    uint32_t v9;
    bool v118;
    uint64_t v120;
    uint16_t v121;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[52];

    v1 = a8;
    v2 = (struct s_145162950_1 *)a7;
    v3 = *(uint128_t *)a5;
    v4 = ((char *)((void *)v2)) + ((int64_t)v1 << 4);
    v5 = ((struct s_140164480_33 *)(*(ptr_u *)v4));
    if ((v5->f0x2c_8 & 1) != 0) {
        v6 = (uint32_t)v3;
        v7 = v_fmuladd32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)(((char *)(a4)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(*(uint128_u *)(((char *)(a4)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 2, 2, 6, 6))));
        v8 = ((struct s_1401be7e0_36 *)(*(ptr_u *)(((char *)(v4)) + 8)));
        v9 = v8->f0xc_32;
        local_168 = *(uint128_t *)(((char *)(a4)) + 48);
        if (v9 == 0) {
            v10 = *(uint128_t *)v5;
            v11 = *(uint128_t *)(((char *)((void *)v5)) + 16);
            v12 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            v13 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v14 = v10;
            v15 = v13;
            v16 = v11;
            v17 = v12;
        } else {
            v18 = *(uint128_t *)(((char *)((void *)v8)) + 96);
            v19 = v8->f0x6c_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v13 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v21 = v8->f0x70_32;
            v22 = v8->f0x74_32;
            v23 = v8->f0x78_32;
            v24 = v_fadd32x4(v18, v18);
            v25 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v16 = *(uint128_t *)(((char *)((void *)v5)) + 16);
            v29 = v_fmuladd32x4(v_fneg32x4(v20), v28, v_fmul32x4(v25, v24));
            v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v20));
            v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v10 = *(uint128_t *)v5;
            v17 = *(uint128_t *)(((char *)((void *)v5)) + 32);
            v32 = (uint32_t)v30;
            v33 = (uint32_t)v31;
            v34 = (uint32_t)v29;
            v14 = v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
            v11 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v12 = v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v10)));
            v15 = v_fmuladd32x4(v_fsub32x4(v17, v12), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v16, v11), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v10, v14), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(v13, *(uint128_u *)(((char *)((void *)v8)) + 80)))));
        }
        v35 = v_fsub32x4(v13, v15);
        v36 = v_shuffle32x4(v_fmul32x4(v10, v14), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v10, v11), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v10, v12), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
        v41 = v_shuffle32x4(v_fmul32x4(v16, v14), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v16, v12), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v41, v43, 0, 2, 4, 6), v_shuffle32x4(v41, v43, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v_fmul32x4(v35, v14), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        v49 = v_shuffle32x4(v_fmul32x4(v35, v11), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v35, v12), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v47, v49, 0, 2, 4, 6), v_shuffle32x4(v47, v49, 1, 3, 5, 7));
        v53 = local_168;
        v54 = (uint32_t)v53;
        v55 = (uint32_t)v7;
        v56 = v_shuffle32x4(v_fmul32x4(v17, v14), 0, 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
        v62 = v_fmuladd32x4(v61, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7)))));
        v63 = v_fmuladd32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v64 = v_fmin_x86_32x4(v_fsub32x4(v53, v7), v_fsub32x4(v62, v63));
        v65 = v_fmax_x86_32x4(v_fadd32x4(v53, v7), v_fadd32x4(v62, v63));
        v66 = v_fmul32x4(v_fadd32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v67 = 0x3f800000;
        v68 = 0x3f80000000000000;
        v69 = u128(0x3f800000, 0x0);
        v3 = v_fmul32x4(v_fsub32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v66 = *(uint128_t *)(((char *)(a4)) + 48);
        v67 = *(uint128_t *)a4;
        v68 = *(uint128_t *)(((char *)(a4)) + 16);
        v69 = *(uint128_t *)(((char *)(a4)) + 32);
    }
    local_168 = v66;
    v70 = *(uint128_t *)(((char *)((void *)this)) + 368);
    v71 = *(uint128_t *)(((char *)((void *)this)) + 384);
    v72 = *(uint128_t *)(((char *)((void *)this)) + 400);
    v73 = v_shuffle32x4(v_fmul32x4(v70, v67), 0, 0, 1, 2, 7);
    local_148 = v73;
    v74 = v_shuffle32x4(v_fmul32x4(v71, v67), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_fmul32x4(v72, v67), 0, 0, 1, 2, 7);
    local_108 = v75;
    local_128 = v74;
    v76 = v_shuffle32x4(v_fmul32x4(v70, v68), 0, 0, 1, 2, 7);
    local_158 = v76;
    v77 = v_shuffle32x4(v_fmul32x4(v71, v68), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v72, v68), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v73, v74, 0, 2, 4, 6), v_shuffle32x4(v73, v74, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    local_138 = v77;
    local_118 = v78;
    v82 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v83 = v_shuffle32x4(v_fmul32x4(v70, v69), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v71, v69), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
    v86 = v_shuffle32x4(v_fmul32x4(v72, v69), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v84, 0, 2, 4, 6), v_shuffle32x4(v86, v84, 1, 3, 5, 7));
    v88 = v_fadd32x4(v3, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6));
    v89 = v_fadd32x4(v_shuffle32x4(v85, v87, 0, 2, 4, 6), v_shuffle32x4(v85, v87, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v90 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v91 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v92 = v_shuffle32x4(v90, v89, 0, 4, 1, 5);
    v93 = v_zext32to64x2((uint64_t)v91);
    v94 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)this)) + 432));
    v95 = (uint32_t)v94;
    v96 = (uint32_t)v88;
    v97 = v_fadd32x4(v_shuffle32x4(v84, 0, 0, 2, 4, 6), v_shuffle32x4(v84, 0, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v83, 0, 0, 2, 4, 6), v_shuffle32x4(v83, 0, 1, 3, 5, 7));
    v99 = local_148;
    v100 = local_158;
    v101 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
    v102 = v_fsub32x4(local_168, *(uint128_u *)(((char *)((void *)this)) + 416));
    v103 = v_shuffle32x4(v_fmul32x4(v70, v102), 0, 0, 1, 2, 7);
    v104 = v_shuffle32x4(v_fmul32x4(v71, v102), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v103, v104, 0, 2, 4, 6), v_shuffle32x4(v103, v104, 1, 3, 5, 7));
    v107 = local_128;
    v108 = local_138;
    v109 = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v111 = local_108;
    v112 = local_118;
    v113 = v_fadd32x4(v_shuffle32x4(v111, v112, 0, 2, 4, 6), v_shuffle32x4(v111, v112, 1, 3, 5, 7));
    v114 = v_shuffle32x4(v_fmul32x4(v72, v102), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v86, 0, 0, 2, 4, 6), v_shuffle32x4(v86, 0, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v114, v104, 0, 2, 4, 6), v_shuffle32x4(v114, v104, 1, 3, 5, 7));
    v118 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v113, v115, 0, 2, 4, 6), v_shuffle32x4(v113, v115, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v109, v97, 0, 2, 4, 6), v_shuffle32x4(v109, v97, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v101, v98, 0, 2, 4, 6), v_shuffle32x4(v101, v98, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v90, v89, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v92, v93, 2, 6, 3, 7), v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v92, v93, 0, 4, 1, 5), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v88)))) & v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v106, v117, 0, 2, 4, 6), v_shuffle32x4(v106, v117, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v94, 0, 0, 1, 2, 7)))))) & 7) == 0;
    if (v118) {
        v119 = (void *)a6;
        v120 = a9;
        *(ptr_u *)local_f0 = (void *)&g_146622928;
        *(ptr_u *)&local_f0[8] = this;
        *(v256_u *)&local_f0[16] = *(v256_u *)v2;
        *(uint32_u *)&local_f0[48] = v1;
        v121 = (uint16_t)sub_145162950(a3, v2, v119, ((uint64_t)(local_f0)), v1, v120);
    } else {
        v121 = 0;
    }
    *(uint16_u *)a2 = v121;
    return a2;
}
