#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/text/text_14195f5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_14195eee0(struct s_14195eee0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v4, v7;
    struct s_14195eee0_32 *v2;
    struct s_14195eee0_33 *v3;
    float v5, v9, v10, v14, v43;
    void *v6, *v8, *v20;
    uint128_t v11, v12, v13, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74;
    struct s_14195eee0_35 *v15;
    uint64_t v16;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    local_f0 = a2;
    v2 = (struct s_14195eee0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14195eee0_33 *)sub_140971600(v2->f0x8_64, v2->f0xf40_32, a3);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = NULL;
    for (;;) {
        v7 = v3->f0x2c_32;
        if (v4 >= v7) break;
        v8 = (void *)sub_14195f5b0(v7, v3->f0x30_64, v4);
        if (v8 == NULL || *(uint32_u *)(*(uint64_u *)v8 + 4) != a4) goto continue_b10;
        *(uint128_t *)local_e8 = 0;
        local_d8 = u128(0x3f80000000000000, 0x0);
        if ((uint8_t)sub_140973290(a1, local_e8, &local_d8, a3, v8, 0)   == 0) goto continue_b10;
        v9 = *(float_u *)(*(uint64_u *)v8 + 40);
        if (v9 > 0.0f) {
            v10 = *(float_u *)(local_f0 + 8) - *(float_u *)&local_e8[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) >= v9) goto continue_b10;
        }
        v11 = v_fsub32x4(*(uint128_t *)local_f0, *(uint128_u *)local_e8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(v14 >= v5)) {
            *(uint128_t *)a5 = *(uint128_t *)local_e8;
            *(uint128_t *)a6 = local_d8;
            v5 = v14;
            v6 = v8;
        }
    continue_b10:
        v4 = v4 + 1;
    }
    if (v6 == NULL || a7 == 0) {
        return v6;
    }
    v15 = (struct s_14195eee0_35 *)a1->f0x20_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_140974300)(*(uint64_u *)v6, v16,   &v17);
    if (as_f32((uint32_t)v17) > 0.0f) {
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (void *)a5;
        v21 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a6);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        v24 = v_fmuladd32x4(v21, v23, v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 4, 4), v_shuffle32x4(v21, v21, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v25 = (uint32_t)v21;
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v24, v24)));
        v27 = rsqrtps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v24, v24, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v29 = v_shuffle32x4(0, v28, 4, 1, 2, 3);
        v30 = v_select32x4(v29, v23, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v22, v_shuffle32x4(v22, v22, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), 0, 5, 2, 3));
        v31 = v_select32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
        v32 = rcpps(v30);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
        v34 = rcpps(v33);
        v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v35 & ((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v36)));
        v40 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v30), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v40), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39)), ~v28 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_shuffle64x2(v41, v41, 1, 2);
        v43 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v42)), v42, insert128(v42, as_u32(as_f32((uint32_t)v42) + 6.2831855f), 0, 32)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32)));
        v44 = (uint128_t)as_u32(v43 * 0.63661975f);
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0)));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v52 = v46 & u128(0x100000001, 0x100000001);
        v53 = v_select32x4(v_eq32x4(v52, 0), v51, v50);
        v54 = v_select32x4(v_sub32x4(0, v52), v51, v50);
        v55 = v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0);
        v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_fmul32x4(0x3f800000, v_shuffle32x4(v56, v56, 1, 0, 7, 7));
        v58 = v_fmul32x4(v_select32x4(v55, v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v59 = v_fadd32x4(v58, v57);
        v60 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 0, 6, 5), v_fsub32x4(v57, v58), 5, 1, -1, 3), v19);
        v61 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v60, v60, 1, 2, 4, 7)));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), 0x3f800000), v19);
        v67 = v_fadd32x4(v66, v66);
        v68 = v_fsub32x4(*(uint128_t *)v20, v66);
        v69 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rcpps(v71);
        v73 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f0, v68), v67), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        *(uint128_t *)v20 = v_fmuladd32x4(v67, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v71) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68);
    }
    return v6;
}
