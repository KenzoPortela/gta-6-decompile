#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e8f50__vf4(struct class_1465e8f50 *self, void *a2)
{
    uint64_t rax;
    void *v1;
    uint32_t v2;
    struct s_14001bfc0_32 *v3;
    uint8_t v4;
    uint64_t v5, v8, v57;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = (void *)self + 160;
    *(v256_u *)local_d8 = *(v256_u *)v1;
    v2 = self->f0xc0_32;
    v3 = *(ptr_u *)a2;
    v4 = v2 == -1;
    v5 = (rax & 0xffffffffffffff00) | v4;
    if (((v3 == NULL) | v4) != 1) {
        v5 = sub_144e05fa0(v3->f0x8_64);
        if (v2 == (uint32_t)v5) {
            v6 = u128(0x3f80000000000000, 0x0);
            v7 = 0;
        } else {
            v8 = VCALL(v3, 30)(v3, v2);
            v5 = VCALL(v3, 33)(v3, (uint32_t)v8, local_d8);
            v6 = *(uint128_t *)local_d8;
            v7 = *(uint128_t *)&local_d8[16];
        }
        v9 = *(uint128_t *)((void *)self + 176);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = *(uint128_t *)v1;
        v12 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v13 = v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fadd32x4(v13, v13);
        v16 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v17 = (uint32_t)v6;
        v18 = v_shuffle32x4(v14, v11, 0, 5, 2, 7);
        v19 = v_shuffle32x4(v14, v11, 4, 1, 2, 7);
        v20 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle64x2(v11, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v11, v16))));
        v21 = v_fadd32x4(v_fmuladd32x4(v16, v15, v_fadd32x4(v7, v9)), v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v10)));
    } else {
        v20 = *(uint128_t *)local_d8;
        v21 = *(uint128_t *)&local_d8[16];
    }
    v22 = v_fadd32x4(v20, v20);
    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v24 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v23));
    v29 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v24, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v31 = *(uint128_t *)((void *)self + 96);
    v32 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = *(uint128_t *)((void *)self + 112);
    v34 = *(uint128_t *)((void *)self + 128);
    v35 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6)), v21);
    v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
    v41 = rcpps(v40);
    v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
    v43 = v_fmul32x4(v42, v32);
    v44 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v42);
    v45 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v42);
    v46 = (uint32_t)v43;
    v47 = v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
    v48 = (uint32_t)v44;
    v49 = (uint32_t)v45;
    v50 = *(uint128_t *)((void *)self + 144);
    v51 = (uint32_t)v35;
    local_e8 = v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v31)));
    v52 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50)));
    v53 = v_shuffle32x4(v52, v50, 0, 1, 2, 7);
    v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
    v56 = v_fround_rtz32x4(v_fmul32x4(v53, v55));
    v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    v58 = v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3);
    v59 = v_add16x8(v_shuffle32x4(v58, ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4), v53);
    v60 = *(uint128_t *)((void *)self + 208);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v66 = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v31))), v65, 0, 1, 2, 4);
    v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v63, v_fmul32x4(v64, v64)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
    v68 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 0, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)self + 256));
    v69 = rcpps(v67);
    v70 = v_select32x4(v_fcmp_oeq32x4(v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
    v71 = v_fmul32x4(v70, *(uint128_u *)((void *)self + 224));
    v72 = v_fmul32x4(v70, v60);
    v73 = (uint32_t)v72;
    v74 = (uint32_t)v71;
    v75 = (uint32_t)v68;
    v76 = v_fmul32x4(v70, *(uint128_u *)((void *)self + 240));
    v77 = (uint32_t)v76;
    v78 = v_shuffle32x4(local_e8, v65, 0, 1, 2, 6);
    v79 = v_fmuladd32x4(v78, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v58, v59, 0, 1, 2, 7))));
    v80 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v67);
    *(uint128_t *)((void *)self + 16) = v_fmuladd32x4(v78, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v47)));
    v81 = v_shuffle32x4(v79, v59, 0, 1, 2, 7);
    *(uint128_t *)((void *)self + 32) = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v47))), v80, 0, 1, 2, 4);
    *(uint128_t *)((void *)self + 48) = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v47))), v80, 0, 1, 2, 6);
    v82 = v_fround_rtz32x4(v_fmul32x4(v81, v55));
    v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    *(uint128_t *)((void *)self + 64) = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v59, v_shuffle32x4(v83, v83, 0, 0, 0, 0)), 0, 1, 2, 7);
    return v5;
}
