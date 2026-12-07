#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451623a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_144431bd0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void *class_146622b80::vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    int32_t v1;
    struct s_145162950_1 *v2;
    uint128_t v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95;
    void *v4, *v97;
    struct s_1451623a0_32 *v5;
    struct s_1451623a0_33 *v8;
    uint32_t v9;
    uint16_t v87;
    uint64_t v96;
    uint128_t local_f8;
    uint8_t local_e0[52];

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
        local_f8 = *(uint128_t *)(((char *)(a4)) + 48);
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
        v53 = local_f8;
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
        v68 = u128(0x3f800000, 0x0);
        v3 = v_fmul32x4(v_fsub32x4(v65, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v69 = 0x3f80000000000000;
    } else {
        v66 = *(uint128_t *)(((char *)(a4)) + 48);
        v67 = *(uint128_t *)a4;
        v68 = *(uint128_t *)(((char *)(a4)) + 32);
        v69 = *(uint128_t *)(((char *)(a4)) + 16);
    }
    v70 = v_fsub32x4(v66, *(uint128_u *)(((char *)((void *)this)) + 432));
    v71 = *(uint128_u *)(((char *)((void *)this)) + 288);
    v72 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
    v73 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 368), v70);
    v74 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 384), v70);
    v75 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 400), v70);
    v76 = v_fadd32x4(v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), v_shuffle32x4(v71, v71, 3, 3, 3, 3)), v3);
    v77 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
    v78 = v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v79 = v_shuffle32x4(v72, v77, 0, 4, 1, 5);
    v80 = (uint32_t)v73;
    v81 = v_shuffle32x4(v72, v77, 2, 6, 3, 7);
    v82 = v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v79)));
    v83 = (uint32_t)v74;
    v84 = v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v79)));
    v85 = (uint32_t)v75;
    v86 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v79)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmax_x86_32x4(v_fmax_x86_32x4(v82, v84), v86)) & v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v82, v84), v86), v76)) & 7) != 0) {
        v87 = 0;
    } else {
        v88 = this->f0x1a0_32;
        v89 = this->f0x1a4_32;
        v90 = this->f0x1a8_32;
        v91 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v78, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v81, v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v79)));
        v92 = v_shuffle32x4(v_fmul32x4(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v76), 0, 0, 1, 2, 7);
        v93 = v_shuffle32x4(v_fmul32x4(v82, v91), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) != 0) {
            v87 = 0;
        } else {
            v96 = a9;
            v97 = (void *)a6;
            *(ptr_u *)local_e0 = (void *)&g_1466228f8;
            *(ptr_u *)&local_e0[8] = this;
            *(v256_u *)&local_e0[16] = *(v256_u *)v2;
            *(uint32_u *)&local_e0[48] = v1;
            v87 = (uint16_t)sub_145162950(a3, v2, v97, ((uint64_t)(local_e0)), v1, v96);
        }
    }
    *(uint16_u *)a2 = v87;
    return a2;
}
