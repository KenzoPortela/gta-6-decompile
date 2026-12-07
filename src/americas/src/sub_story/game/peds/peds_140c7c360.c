#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7c360.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_141085f30.h"

void sub_140c7c360(struct s_140c7c360_0 *a1, uint32_t a2, struct s_140c7c360_2 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_140c7c360_32 *v2;
    void *v3, *v8, *v11, *v14;
    uint32_t v4, v5;
    uint128_t v6, v7, v9, v10, v12, v13, v15, v16, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v106, v107, v111, v112, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124;
    uint64_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    float v35, v38, v103, v104, v105, v108, v109, v110, v113;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_17c[132];
    uint128_t local_f8;

    v1 = a5;
    v2 = (struct s_140c7c360_32 *)a6;
    *(uint32_u *)local_17c = 0xffff;
    *(uint128_t *)local_198 = 0;
    v3 = (void *)a3 + 48;
    local_f8 = *(uint128_t *)v3;
    sub_1410862f0(a1, &local_f8, a2, a4, v1, 0xffffffff, 0, local_17c, local_198);
    v2->f0x3c_16 = a2;
    v2->f0x3e_16 = *(uint16_u *)local_17c;
    v4 = *(uint32_u *)&local_198[4];
    v5 = *(uint32_u *)&local_198[8];
    v2->f0xc_32 = *(uint32_u *)local_198;
    v2->f0x1c_32 = v4;
    v2->f0x2c_32 = v5;
    v6 = *(uint128_t *)v2;
    v7 = v_shuffle32x4(0x3f800000, v6, 0, 1, 2, 7);
    *(uint128_t *)v2 = v7;
    v8 = (void *)v2 + 16;
    v9 = *(uint128_t *)v8;
    v10 = v_shuffle32x4(v9, 0x3f80000000000000, 4, 5, 6, 3);
    *(uint128_t *)v8 = v10;
    v11 = (void *)v2 + 32;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(v12, u128(0x3f800000, 0x0), 4, 5, 6, 3);
    *(uint128_t *)v11 = v13;
    *(uint128_t *)&local_17c[4] = v13;
    v14 = (void *)v2 + 48;
    v15 = *(uint128_t *)v14;
    v16 = v_shuffle32x4(0, v15, 0, 1, 2, 7);
    *(uint128_t *)&local_17c[116] = v16;
    *(uint128_t *)v14 = v16;
    if ((((uint16_t)(v15 >> 96) != 0xffff) & ((uint16_t)(v15 >> 112) != 0xffff)) == 0) {
        return;
    }
    v17 = ((uint32_t)(uint16_t)(v15 >> 112) << 5) + a1->f0x60_64;
    if (v1 == 0) {
        v18 = *(uint16_u *)(a1->f0x30_64 + (uint64_t)(uint16_t)(v15 >> 96) * 22 + 6);
        v19 = *(uint16_u *)(v17 + 12) - v18;
        v20 = *(uint16_u *)v17 - v18;
        v21 = *(uint16_u *)(v17 + 8) - v18;
        v22 = *(uint16_u *)(v17 + 4) - v18;
        v23 = *(uint16_u *)(v17 + 14) - v18;
        v24 = *(uint16_u *)(v17 + 6) - v18;
        v25 = *(uint16_u *)(v17 + 2) - v18;
        v26 = *(uint16_u *)(v17 + 10) - v18;
    } else {
        v19 = *(uint16_u *)(v17 + 12);
        v20 = *(uint16_u *)v17;
        v21 = *(uint16_u *)(v17 + 8);
        v22 = *(uint16_u *)(v17 + 4);
        v23 = *(uint16_u *)(v17 + 14);
        v24 = *(uint16_u *)(v17 + 6);
        v25 = *(uint16_u *)(v17 + 2);
        v26 = *(uint16_u *)(v17 + 10);
    }
    v27 = v_shuffle32x4(v10, v7, 3, 0, 7, 4);
    v28 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
    *(uint128_t *)&local_17c[84] = v10;
    *(uint128_t *)&local_17c[100] = v7;
    v29 = *(uint128_t *)(a4 + (v19 << 4));
    v30 = *(uint128_t *)(a4 + (v20 << 4));
    v31 = *(uint128_t *)(a4 + (v21 << 4));
    v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v27, v27, 2, 0, 6, 7), (uint128_t)*(uint32_u *)&local_17c[16], 0, 1, 4, -1));
    *(uint128_t *)&local_17c[52] = v29;
    v33 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
    v34 = v_shuffle64x2(v32, v32, 1, 2);
    v35 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7));
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v28));
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
    *(uint128_t *)local_1a8 = insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v34)), 0, 32);
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v32));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = *(uint128_t *)(a4 + (v23 << 4));
    v42 = (uint128_t)as_u32(as_f32((uint32_t)v33) * v35);
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = (uint128_t)as_u32(as_f32((uint32_t)v33) * v38);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    *(uint128_t *)local_1b8 = insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v28)), 0, 32);
    v46 = *(uint128_t *)(a4 + (v22 << 4));
    v47 = (uint128_t)as_u32(v38 * as_f32((uint32_t)v28));
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v35), 0, 32);
    v49 = *(uint128_t *)(a4 + (v25 << 4));
    v50 = (uint128_t)as_u32(v38 * v35);
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = *(uint128_t *)(a4 + (v24 << 4));
    v53 = (uint128_t)as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v34));
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint128_t)as_u32(as_f32((uint32_t)v34) * v38);
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[68] = v52;
    v57 = *(uint128_t *)(a4 + (v26 << 4));
    v58 = v_fmuladd32x4(v57, v45, v_fmuladd32x4(v49, v40, v_fmuladd32x4(v52, v37, v_fmuladd32x4(v41, v48, v_fmuladd32x4(v_fneg32x4(v37), v46, v_fneg32x4(v_fmuladd32x4(v45, v31, v_fmuladd32x4(v40, v30, v_fmul32x4(v29, v48)))))))));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v32) * v35);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = *(uint32_u *)local_1a8;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    *(uint128_t *)local_1a8 = v30;
    v63 = *(uint32_u *)local_1c8;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = v46;
    v65 = *(uint32_u *)local_1b8;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    *(uint128_t *)local_1b8 = v41;
    v67 = v_fmuladd32x4(v29, v56, v_fmuladd32x4(v46, v54, v_fmuladd32x4(v52, v60, v_fmuladd32x4(v41, v51, v_fmuladd32x4(v_fneg32x4(v60), v49, v_fneg32x4(v_fmuladd32x4(v56, v31, v_fmuladd32x4(v54, v30, v_fmul32x4(v57, v51)))))))));
    v68 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v70 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v71 = v_fmuladd32x4(v29, v66, v_fmuladd32x4(v31, v62, v_fmuladd32x4(v57, v43, v_fmuladd32x4(v41, v64, v_fmuladd32x4(v_fneg32x4(v43), v49, v_fneg32x4(v_fmuladd32x4(v66, v46, v_fmuladd32x4(v62, v30, v_fmul32x4(v64, v52)))))))));
    v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v73 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v74 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v75 = v_fmuladd32x4(v_fneg32x4(v69), v73, v_fmul32x4(v72, v68));
    v76 = v_fmuladd32x4(v_fneg32x4(v70), v68, v_fmul32x4(v74, v69));
    v77 = v_fmuladd32x4(v_fneg32x4(v72), v74, v_fmul32x4(v70, v73));
    v78 = v_shuffle32x4(v_fmul32x4(v75, v58), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
    v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v82 = rcpps(v81);
    v83 = v_shuffle32x4(v76, v75, 0, 4, 1, 5);
    v84 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82) & v_fcmp_une32x4(v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
    v85 = v_fmul32x4(v_shuffle32x4(v83, v80, 0, 4, 1, 5), v84);
    v86 = v_fmul32x4(v_shuffle32x4(v83, v80, 2, 6, 3, 7), v84);
    v87 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v76, v75, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v84);
    v88 = a3->f0x0_32;
    v89 = a3->f0x4_32;
    v90 = a3->f0x8_32;
    v91 = v_fmuladd32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v92 = a3->f0x10_32;
    v93 = a3->f0x14_32;
    v94 = a3->f0x18_32;
    v95 = v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v96 = a3->f0x20_32;
        v97 = a3->f0x24_32;
        v98 = a3->f0x28_32;
        v99 = v_fmuladd32x4(v87, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v100 = *(uint128_t *)local_198;
            v101 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
            *(uint128_t *)&local_17c[36] = v100;
            v102 = v_shuffle32x4(v101, v101, 1, 1, 3, 3);
            v103 = *(float_u *)&local_198[8];
            v104 = as_f32((uint32_t)v102) * as_f32((uint32_t)v100);
            *(uint128_t *)&local_17c[20] = v102;
            v105 = as_f32((uint32_t)v_shuffle64x2(v101, v101, 1, 2));
            v106 = (uint128_t)as_u32(v104 * v103);
            v107 = (uint128_t)as_u32(v104 * v105);
            v108 = *(float_u *)&local_198[4];
            v109 = as_f32((uint32_t)v101) * v108;
            v110 = v108 * *(float_u *)&local_17c[36];
            v111 = (uint128_t)as_u32(v109 * v103);
            v112 = (uint128_t)as_u32(v109 * v105);
            v113 = as_f32((uint32_t)v101) * *(float_u *)&local_17c[20];
            v114 = (uint128_t)as_u32(v113 * v105);
            v115 = (uint128_t)as_u32(v103 * v113);
            v116 = (uint128_t)as_u32(v110 * v105);
            v117 = (uint128_t)as_u32(v103 * v110);
            v118 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0)), *(uint128_u *)local_1b8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)&local_17c[52], v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v49, v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_t *)local_1a8, v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_t *)local_1c8, v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_t *)&local_17c[68], v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v31, v_fmul32x4(v57, v_shuffle32x4(v106, v106, 0, 0, 0, 0)))))))))), *(uint128_u *)v3);
            v119 = (uint32_t)v118;
            v120 = *(uint128_t *)&local_17c[84];
            v121 = *(uint128_t *)&local_17c[100];
            v122 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v87, v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v86, v_fmul32x4(v85, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)v2 = v_shuffle32x4(v91, v121, 0, 1, 2, 7);
                v123 = v_shuffle32x4(v99, *(uint128_u *)&local_17c[4], 0, 1, 2, 7);
                v124 = v_shuffle32x4(v122, *(uint128_u *)&local_17c[116], 0, 1, 2, 7);
                *(uint128_t *)v8 = v_shuffle32x4(v95, v120, 0, 1, 2, 7);
                *(uint128_t *)v11 = v123;
                *(uint128_t *)v14 = v124;
            }
        }
    }
    return;
}
