#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142118ad0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_142118ad0(struct s_142118ad0_0 *a1, struct s_142118ad0_1 *a2, struct s_142118ad0_2 *a3, struct s_142118ad0_3 *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v61, v63, v64, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    uint32_t v14;
    void *v27, *v28, *v29, *v30, *v51, *v60, *v62;
    struct s_142118ad0_33 *v53;
    v256_t v58;
    uint64_t v59;
    struct s_142118ad0_34 *v65;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[60];

    v1 = a3->f0x90_32;
    v2 = a3->f0x94_32;
    v3 = a3->f0x98_32;
    v4 = *(uint128_t *)&a3->f0x70_32;
    v5 = *(uint128_t *)&a3->f0x80_32;
    v6 = *(uint128_t *)&a3->f0x90_32;
    v7 = *(uint128_t *)((void *)a3 + 160);
    v8 = a3->f0x70_32;
    v9 = a3->f0x80_32;
    v10 = a3->f0x74_32;
    v11 = a3->f0x84_32;
    v12 = a3->f0x78_32;
    v13 = a3->f0x88_32;
    v14 = a5;
    local_158 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_168 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_178 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_1410fbc80(local_118, a2, a3);
    v15 = *(uint32_u *)local_118;
    v16 = *(uint32_u *)&local_118[4];
    v17 = *(uint32_u *)&local_118[8];
    v18 = *(uint32_u *)&local_118[24];
    v19 = *(uint32_u *)&local_118[40];
    v20 = *(uint32_u *)&local_118[56];
    v21 = *(uint32_u *)&local_118[16];
    v22 = *(uint32_u *)&local_118[20];
    v23 = *(uint32_u *)&local_118[32];
    v24 = *(uint32_u *)&local_118[36];
    v25 = *(uint32_u *)&local_118[48];
    v26 = *(uint32_u *)&local_118[52];
    v27 = (void *)a2 + 240;
    *(uint128_t *)v27 = v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v28 = (void *)a2 + 256;
    *(uint128_t *)v28 = v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v29 = (void *)a2 + 272;
    *(uint128_t *)v29 = v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v30 = (void *)a2 + 288;
    *(uint128_t *)v30 = v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v7)));
    sub_1413acea0(a3->f0x108_64, *(uint64_u *)(a3->f0x2f8_64 + 8), a2->f0xc_32, (void *)a2 + 304, (void *)a2 + 320, (void *)a2 + 368);
    v31 = a2->f0x170_32;
    v32 = a2->f0x188_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = a2->f0x174_32;
    v35 = a2->f0x184_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = a2->f0x180_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fmuladd32x4(v36, v6, v_fmuladd32x4(v33, v5, v_fmul32x4(v4, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v40 = v_fmuladd32x4(v38, v6, v_fmuladd32x4(v5, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v4, v33)));
    v41 = a2->f0x178_32;
    v42 = v_fmuladd32x4(v6, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v5, v38, v_fmul32x4(v4, v36)));
    v43 = v_fmuladd32x4(v42, local_168, v_fmuladd32x4(v40, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v39)));
    v44 = v_fmuladd32x4(v42, local_178, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v40, v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v39)));
    *(uint128_t *)&a2->f0x170_32 = v_shuffle32x4(v_shuffle32x4(v44, v_shuffle32x4(v_fmuladd32x4(v42, local_158, v_fmuladd32x4(v40, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v39))), v43, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&a2->f0x170_32, 0, 1, 2, 7);
    *(uint128_t *)&a2->f0x180_32 = v_shuffle32x4(v44, v_shuffle32x4(v43, v44, 0, 0, 5, 4), 1, 0, 4, 6);
    v45 = a2->f0x130_32;
    v46 = a2->f0x134_32;
    v47 = a2->f0x138_32;
    *(uint128_t *)&a2->f0x130_32 = v_fmuladd32x4(v6, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v48 = a2->f0x140_32;
    v49 = a2->f0x144_32;
    v50 = a2->f0x148_32;
    *(uint128_t *)&a2->f0x140_32 = v_fmuladd32x4(v6, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    a1->f0x2_8 = v14;
    if (((a4 != NULL) & (v14 != 255)) != 0) {
        v51 = (void *)a2 + 80;
        if ((a4->f0x26e_8 & 2) != 0) {
            v52 = *(uint128_t *)((void *)a4 + 192);
            v53 = *(ptr_u *)((void *)a4 + ((uint64_t)(uint8_t)v14 << 3) + 784);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v52), *(uint128_u *)((void *)v53 + 48));
        } else {
            v56 = *(uint128_t *)((void *)a4 + 192);
            v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v53 = (void *)a4 + 144;
            v55 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
        }
        v58 = *(v256_u *)v53;
        a2->f0x70_64 = v53->f0x20_64;
        v59 = v53->f0x28_64;
        *(v256_u *)v51 = v58;
        a2->f0x78_64 = v59;
        *(uint128_t *)((void *)a2 + 128) = v55;
        if ((a4->f0x26e_8 & 2) != 0) {
            v60 = *(ptr_u *)((void *)a4 + ((uint64_t)(uint8_t)v14 << 3) + 784);
            v61 = *(uint128_t *)(v60 + 48);
            v62 = v60 + 224;
            v63 = *(uint128_t *)v62;
            v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_shuffle32x4(v61, v61, 2, 0, 5, 7), *(uint128_u *)(v60 + 208)));
        } else {
            v64 = *(uint128_t *)((void *)a4 + 208);
            v62 = (void *)a4 + 224;
        }
        *(uint128_t *)((void *)a2 + 144) = v64;
        *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)v62;
        if ((a4->f0x26e_8 & 2) != 0) {
            v65 = *(ptr_u *)((void *)a4 + ((uint64_t)(uint8_t)v14 << 3) + 784);
            v66 = *(uint128_t *)v65;
            v67 = *(uint128_t *)&v65->f0x10_32;
            v68 = *(uint128_t *)&v65->f0x20_32;
            v69 = v65->f0x18_32;
            v70 = v65->f0x28_32;
            v71 = (uint128_t)as_u32(1.0f / v65->f0x110_f32);
            v72 = (uint128_t)as_u32(1.0f / v65->f0x114_f32);
            v73 = (uint128_t)as_u32(1.0f / v65->f0x118_f32);
            v74 = v_fmul32x4(v66, 0);
            v75 = v_fmuladd32x4(v68, 0, v_fmuladd32x4(v67, 0, v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v66)));
            v76 = v_fmuladd32x4(v68, 0, v_fmuladd32x4(v67, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v74));
            v77 = v65->f0x10_32;
            v78 = v65->f0x20_32;
            v79 = v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v67, 0, v74));
            v80 = v65->f0x0_32;
            v81 = v65->f0x24_32;
            v82 = v65->f0x4_32;
            v83 = v65->f0x14_32;
            v84 = v65->f0x8_32;
            v85 = v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            v86 = v_fmuladd32x4(v79, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
            v87 = v_shuffle32x4(v85, v86, 0, 0, 5, 4);
            v88 = v_shuffle32x4(v_shuffle32x4(v86, v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v80, v80, 0, 0, 0, 0)))), v85, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v65->f0x11c_f32), 0, 32), 0, 1, 2, 4);
        } else {
            v89 = a4->f0x2c_32;
            sub_1451987d0(a4, local_148);
            v90 = *(uint128_t *)&local_148[16];
            v86 = *(uint128_t *)&local_148[32];
            v87 = v_shuffle32x4(v90, v86, 0, 0, 5, 4);
            v88 = v_shuffle32x4(v_shuffle32x4(v86, v_shuffle32x4(v90, *(uint128_u *)local_148, 4, 1, 6, 7), 4, 5, 2, 3), v89, 0, 1, 2, 4);
        }
        *(uint128_t *)((void *)a2 + 208) = v88;
        *(uint128_t *)((void *)a2 + 224) = v_shuffle32x4(v86, v87, 1, 0, 4, 6);
        v91 = *(uint128_t *)v51;
        v92 = *(uint128_t *)((void *)a2 + 96);
        v93 = *(uint128_t *)v27;
        v94 = *(uint128_t *)&a2->f0x70_64;
        v95 = *(uint128_t *)v29;
        v96 = *(uint128_t *)v28;
        v97 = v_fsub32x4(*(uint128_t *)v30, v55);
        v98 = v_shuffle32x4(v_fmul32x4(v91, v93), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v92, v93), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v94, v93), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v91, v96), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v92, v96), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v94, v96), 0, 0, 1, 2, 7);
        v104 = v_shuffle32x4(v_fmul32x4(v91, v95), 0, 0, 1, 2, 7);
        v105 = v_shuffle32x4(v_fmul32x4(v92, v95), 0, 0, 1, 2, 7);
        v106 = v_shuffle32x4(v_fmul32x4(v94, v95), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v103, v102, 0, 2, 4, 6), v_shuffle32x4(v103, v102, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
        v111 = v_shuffle32x4(v_fmul32x4(v91, v97), 0, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v_fmul32x4(v92, v97), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v97, v94), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v112, 0, 2, 4, 6), v_shuffle32x4(v113, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v101, v102, 0, 2, 4, 6), v_shuffle32x4(v101, v102, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 16) = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 32) = v_fadd32x4(v_shuffle32x4(v115, v109, 0, 2, 4, 6), v_shuffle32x4(v115, v109, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v111, v112, 0, 2, 4, 6), v_shuffle32x4(v111, v112, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 48) = v_fadd32x4(v_shuffle32x4(v116, v110, 0, 2, 4, 6), v_shuffle32x4(v116, v110, 1, 3, 5, 7));
        *(uint128_t *)((void *)a2 + 64) = v_fadd32x4(v_shuffle32x4(v117, v114, 0, 2, 4, 6), v_shuffle32x4(v117, v114, 1, 3, 5, 7));
    } else {
        *(uint64_u *)((void *)a2 + 16) = 0x3f800000;
        *(uint64_u *)((void *)a2 + 24) = 0;
        *(uint64_u *)((void *)a2 + 32) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 40) = 0;
        *(uint64_u *)((void *)a2 + 48) = 0;
        *(uint64_u *)((void *)a2 + 56) = 0x3f800000;
        *(uint128_t *)((void *)a2 + 64) = 0;
        memcpy((void *)a2 + 80, v27, 160);
    }
    a2->f0x1d8_32 = 0;
    a2->f0x240_32 = 0;
    *(uint128_t *)((void *)a2 + 592) = 0;
    return 0;
}
