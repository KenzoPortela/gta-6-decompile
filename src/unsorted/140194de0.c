#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140194de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140103a80.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144faa640.h"
#include "unsorted/145026220.h"
#include "unsorted/1450ed6c0.h"

uint64_t sub_140194de0(void *a1, struct s_140194de0_1 *a2)
{
    struct s_140194de0_32 *v1;
    struct s_144e258f0_0 *v2;
    struct s_140194de0_33 *v3;
    struct s_144e25940_0 *v4;
    uint64_t v5, v6, v106;
    int16_t v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105;
    uint32_t v9;
    uint8_t v10;
    void *v72, *v76;
    v256_t v103;
    uint8_t local_188[60];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct s_140194de0_32 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x14c_8 != 2) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144e258f0_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140194de0_33 *)sub_144e258f0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144e25940_0 *)v3->f0x170_64;
    v5 = v3->f0x1a0_64;
    v6 = sub_144e25940(v4, v5);
    if (v6 == 0) {
        return v6;
    }
    v7 = v1->f0x148_16;
    if (v7 == -1) {
        v1 = (struct s_140194de0_32 *)v6;
    } else {
        sub_145026220(sub_144e25940(v4, v5), (uint32_t)v7, local_148);
        v8 = *(uint128_t *)local_148;
        v9 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
        v10 = ~(uint8_t)v9;
        if ((v10 & 7) == 0) {
            v1 = (struct s_140194de0_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | v10);
        } else {
            v11 = *(uint128_t *)((void *)v1 + 80);
            v12 = *(uint128_t *)((void *)v1 + 96);
            v13 = *(uint128_t *)&local_148[16];
            v14 = *(uint128_t *)&local_148[32];
            v15 = *(uint128_t *)&local_148[48];
            v1 = (struct s_140194de0_32 *)sub_144faa640(local_188, a2, 1);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v16 = v_fadd32x4(v12, v12);
                v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v18 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
                v19 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v22 = v_fmuladd32x4(v17, v16, v_fmul32x4(v20, v18));
                v23 = v_fmuladd32x4(v_fneg32x4(v18), v21, v_fmul32x4(v19, v16));
                v24 = v_fmuladd32x4(v_fneg32x4(v21), v17, v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v25 = (uint32_t)v23;
                v26 = (uint32_t)v24;
                v27 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8)));
                v28 = v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v8)));
                v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                v31 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v29));
                v32 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v30));
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
                v38 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v31);
                v43 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = *(uint128_t *)&local_188[32];
                v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v27);
                v49 = (uint32_t)v11;
                v50 = *(uint128_t *)&local_188[16];
                v51 = *(uint128_t *)((void *)a2 + 80);
                v52 = *(uint128_t *)local_188;
                v53 = *(uint32_u *)&local_188[40];
                v54 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                v55 = v_shuffle32x4(v52, v47, 0, 4, 1, 5);
                v56 = *(uint32_u *)&local_188[48];
                v57 = *(uint32_u *)&local_188[56];
                v58 = *(uint32_u *)&local_188[52];
                v59 = *(uint32_u *)&local_188[16];
                v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v52, v47, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v55, v54, 2, 6, 3, 7), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v54, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0)))));
                v61 = *(uint32_u *)local_188;
                v62 = *(uint32_u *)&local_188[32];
                v63 = *(uint32_u *)&local_188[4];
                v64 = *(uint32_u *)&local_188[20];
                v65 = v_fmuladd32x4(v42, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                v66 = *(uint32_u *)&local_188[36];
                v67 = *(uint32_u *)&local_188[8];
                v68 = v_fmuladd32x4(v42, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                v69 = *(uint32_u *)&local_188[24];
                v70 = (uint32_t)v60;
                v71 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v72 = (void *)a2 + 96;
                v73 = *(uint128_t *)v72;
                v74 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v75 = v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                v76 = (void *)a2 + 64;
                v77 = *(uint128_t *)v76;
                v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                v79 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                v80 = v_fmuladd32x4(v42, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v15))))));
                v81 = *(uint128_t *)((void *)a2 + 112);
                v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v83 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v82, v82, 1, 3)), 0x4200000042000000, v_fneg32x4(v81)), v80);
                v84 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v85 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                v86 = v_fmuladd32x4(v_fneg32x4(v74), v85, v_fmul32x4(v71, v84));
                v87 = v_fmuladd32x4(v_fneg32x4(v84), v78, v_fmul32x4(v79, v85));
                v88 = v_fmuladd32x4(v_fneg32x4(v79), v71, v_fmul32x4(v78, v74));
                v89 = v_shuffle32x4(v_fmul32x4(v86, v73), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = rcpps(v91);
                v93 = v_shuffle32x4(v87, 0, 0, 4, 1, 5);
                v94 = v_shuffle32x4(v88, v86, 0, 4, 1, 5);
                v95 = v_fcmp_une32x4(v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92);
                v96 = v_fmul32x4(v95, v_shuffle32x4(v94, v93, 0, 4, 1, 5));
                v97 = v_fmul32x4(v95, v_shuffle32x4(v94, v93, 2, 6, 3, 7));
                v98 = v_fmul32x4(v95, v_shuffle32x4(v_shuffle32x4(v88, v86, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v99 = (uint32_t)v65;
                v100 = (uint32_t)v68;
                v101 = (uint32_t)v75;
                *(uint128_t *)(a1 + 4320) = v_fmuladd32x4(v98, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v96)));
                v102 = (uint32_t)v83;
                *(uint128_t *)(a1 + 4336) = v_fmuladd32x4(v98, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v96)));
                *(uint128_t *)(a1 + 4352) = v_fmuladd32x4(v98, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v96)));
                *(uint128_t *)(a1 + 4368) = v_fmuladd32x4(v98, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v96)));
                v103 = *(v256_u *)v72;
                *(v256_u *)local_108 = *(v256_u *)v76;
                *(uint128_t *)local_108 = v65;
                *(v256_u *)&local_108[32] = v103;
                v104 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v105 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104), v80));
                v106 = v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), ((uint128_t)v106 << 64) | v106, 0, 1, 2, 4);
                *(uint128_t *)&local_108[16] = v_shuffle32x4(v68, *(uint128_u *)&local_108[16], 0, 1, 2, 7);
                *(uint128_t *)&local_108[32] = v_shuffle32x4(v75, *(uint128_u *)&local_108[32], 0, 1, 2, 7);
                v1 = (struct s_140194de0_32 *)VCALL(a2, 46)(a2, local_108, 0, 0, 1);
            }
        }
    }
    return (uint64_t)v1;
}
