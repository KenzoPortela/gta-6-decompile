#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897270.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

void class_14668a4f0::sub_144897270(struct s_140005a50_0 *a2)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67;
    uint64_t v3;
    uint8_t local_108[48];
    uint8_t local_c8[48];

    v1 = (void *)(uint64_t)this->vt;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    v3 = (uint32_t)(uint16_t)v2 | 0x10000;
    ((struct class_14668a4f0_vtbl *)v1)->vf20(this, local_c8, v3);
    v4 = *(uint128_t *)local_c8;
    v5 = *(uint128_t *)&local_c8[32];
    v6 = *(uint128_t *)&local_c8[16];
    v7 = a2->f0x0_32;
    v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v10 = a2->f0x4_32;
    v11 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    this->vt->vf19(this, local_108, v3, v8);
    v12 = *(uint128_t *)local_108;
    v13 = *(uint128_t *)&local_108[16];
    v14 = *(uint128_t *)&local_108[32];
    v15 = *(uint32_u *)&local_108[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v24 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
    v26 = v_fadd32x4(v23, v25);
    v27 = v_fsub32x4(v23, v25);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
    v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
    v31 = (uint32_t)v28;
    v32 = *(uint32_u *)local_108;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = *(uint32_u *)&local_108[20];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = *(uint128_t *)&local_c8[16];
    v37 = *(uint128_t *)&local_c8[32];
    v38 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v16) & v_fcmp_olt32x4(v33, v16), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v21, 4, 1, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
    v39 = *(uint128_t *)local_c8;
    v40 = v_shuffle32x4(v37, v_shuffle32x4(v39, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
    v42 = v_fadd32x4(v41, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v40, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = (uint32_t)v_fcmp_olt32x4(0, v42);
    v45 = rsqrtps(v43);
    v46 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v39, 2, 0, 5, 4);
    v47 = v_shuffle32x4(v_shuffle32x4(v39, v36, 4, 5, 2, 3), v37, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fadd32x4(v46, v48);
    v50 = v_fsub32x4(v46, v48);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v52 = *(uint32_u *)&local_c8[40];
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
    v55 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v56 = (uint32_t)v51;
    v57 = *(uint32_u *)local_c8;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(uint32_u *)&local_c8[20];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v53) & v_fcmp_olt32x4(v60, v53), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v60), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v43, 0, 5, 2, 3), v_shuffle32x4(v51, v51, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
    v62 = (uint32_t)v61;
    v63 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v64 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v65 = v_shuffle32x4(v64, v38, 0, 5, 2, 7);
    v66 = v_shuffle32x4(v64, v38, 4, 1, 2, 7);
    v67 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle64x2(v38, v64, 1, 2), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v38))));
    *(uint128_t *)(((char *)((void *)this)) + 224) = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fneg32x4(v67));
    this->vt->vf0(this, v63, v64, v67);
    return;
}
