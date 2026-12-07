#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421161f0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e9150.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1060.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void class_14667ad00::vf40(void *a2)
{
    v256_t v1;
    void *v2, *v3, *v30, *v34, *v47, *v69, *v72;
    struct s_1421161f0_32 *v4, *v37;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v70, v71;
    uint64_t v46;
    struct s_1421161f0_33 *v48;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = ((char *)((void *)this)) + 144;
    *(v256_u *)v2 = *(v256_u *)a2;
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)v3 = v1;
    v4 = (struct s_1421161f0_32 *)this->f0x310_64;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v7 = *(uint128_t *)v3;
    v8 = v4->f0x10_32;
    v9 = v4->f0x20_32;
    v10 = v4->f0x24_32;
    v11 = *(uint128_t *)&v4->f0x30_32;
    v12 = v4->f0x28_32;
    v13 = *(uint128_t *)&v4->f0x20_32;
    v14 = v4->f0x34_32;
    local_108 = *(uint128_t *)v4;
    local_118 = *(uint128_t *)&v4->f0x10_32;
    v15 = v4->f0x30_32;
    local_128 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v16 = v4->f0x0_32;
    v17 = v4->f0x4_32;
    v18 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v19 = v4->f0x14_32;
    v20 = v4->f0x8_32;
    v21 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v22 = v4->f0x18_32;
    v23 = *(uint128_t *)&v4->f0xe0_32;
    v24 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v25 = v4->f0x38_32;
    v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v4)) + 208)));
    v27 = (uint32_t)v26;
    v28 = v4->f0xe4_32;
    v29 = v_fneg32x4(v24);
    v30 = ((char *)(a2)) + 64;
    v31 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v18)))), *(uint128_u *)v30);
    v32 = v4->f0xe0_32;
    v33 = v4->f0xe8_32;
    v34 = ((char *)(a2)) + 80;
    v35 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))), *(uint128_u *)v34);
    *(uint128_t *)v4 = v5;
    *(uint128_t *)&v4->f0x10_32 = v6;
    *(uint128_t *)&v4->f0x20_32 = v7;
    *(uint128_t *)&v4->f0x30_32 = 0;
    v36 = *(uint128_t *)v34;
    v37 = (struct s_1421161f0_32 *)this->f0x310_64;
    v38 = *(uint128_t *)v30;
    *(uint128_t *)&v37->f0xe0_32 = v36;
    v39 = *(uint128_t *)(this->f0x310_64 + 48);
    *(uint128_t *)(((char *)((void *)v37)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v38));
    if ((this->f0x30c_8 & 0xfe) != 0) {
        v40 = local_108;
        v41 = local_118;
        v42 = v_shuffle32x4(v40, v13, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
        v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v40, v13, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), local_128))));
        v45 = (uint32_t)v44;
        v46 = 99;
        for (;;) {
            v47 = ((char *)((void *)this)) + (v46 << 3);
            v48 = ((struct s_1421161f0_32 *)(*(ptr_u *)v47));
            v49 = v48->f0x0_32;
            v50 = v48->f0x4_32;
            v51 = v48->f0x8_32;
            v52 = v48->f0x18_32;
            v53 = v48->f0x28_32;
            v54 = v48->f0x10_32;
            v55 = v48->f0x14_32;
            v56 = v48->f0x20_32;
            v57 = v48->f0x34_32;
            v58 = v48->f0x24_32;
            v59 = v48->f0x30_32;
            v60 = v48->f0x38_32;
            v61 = *(uint128_t *)&v48->f0x30_32;
            v62 = v_fmuladd32x4(v24, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v6, v_fmul32x4(v5, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))))));
            v63 = *(uint128_t *)&v48->f0xe0_32;
            v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_shuffle32x4(v61, v61, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v48)) + 208)));
            v65 = v48->f0xe8_32;
            v66 = (uint32_t)v64;
            v67 = v48->f0xe0_32;
            v68 = v48->f0xe4_32;
            *(uint128_t *)v48 = v_fmuladd32x4(v24, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v18)));
            *(uint128_t *)&v48->f0x10_32 = v_fmuladd32x4(v24, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v18)));
            *(uint128_t *)&v48->f0x20_32 = v_fmuladd32x4(v24, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v18)));
            *(uint128_t *)&v48->f0x30_32 = v62;
            v69 = *(ptr_u *)v47;
            v70 = v_fmuladd32x4(v24, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v35)));
            *(uint128_t *)(((char *)(v69)) + 224) = v70;
            v71 = *(uint128_t *)(*(uint64_u *)v47 + 48);
            *(uint128_t *)(((char *)(v69)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7)), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v71, v71, 1, 2, 4, 7)), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v31))), v_fmuladd32x4(v29, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v18))))))));
            if (v46 - 97 < this->f0x30c_8) {
                v46 = v46 + 1;
            } else {
                break;
            }
        }
    }
    v72 = ((char *)((void *)this)) + 768;
    sub_145322af0(((struct s_140233fd0_0 *)(v72)));
    sub_140334fa0(((struct s_140233fd0_0 *)(v72)), __noarg, __noarg, __noarg);
    sub_1451eedb0(((struct s_140233fd0_0 *)(v72)));
    sub_1451ee910(this);
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    ((struct class_146622660 *)(this))->sub_1453e9150(local_f8);
    sub_140db8cc0(((struct s_14002cd70_0 *)(this->f0x8_64)), local_f8);
    sub_1454c1060(this->f0x524_32, ((void *)(this->f0x528_64)));
    sub_140db9190(this); return;
}
