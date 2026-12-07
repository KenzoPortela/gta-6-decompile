#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193a530.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/system/system_14193ad60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_14193a530(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v42, v43, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v78, v79, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    float v5, v9, v44, v45, v48, v80, v81, v84;
    uint32_t v34, v108;
    struct s_14193a530_32 *v35;
    struct s_14193a530_33 *v36;
    uint64_t v39, v40, v75, v76;
    void *v41, *v77;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a1;
    local_e8 = v1;
    sub_144dc3790(&local_e8, local_108);
    if (a2 != NULL) {
        v2 = VCALL(a2, 3)(a2, local_108);
        VCALL(a2, 1)(a2, &local_118);
        v3 = local_118;
        VCALL(a2, 2)(a2, local_128);
        v4 = *(uint128_t *)local_128;
        v5 = *(float_u *)&local_128[4];
        v6 = *(uint128_t *)local_108;
        v7 = v_fsub32x4(local_118, v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = f32_sqrt(f32_fma(v5, v5, as_f32((uint32_t)v4) * as_f32((uint32_t)v4)));
        if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f), 0, 32);
            v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v5 * 0.5f), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v10, 0, 1, 2, 4);
            v12 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = cosf(v2);
            v14 = v_shuffle32x4(v12, v13, 0, -1, 4, -1);
            v15 = v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, -1, -1), v12, 0, 1, 2, 4);
            v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v18 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = (uint32_t)v6;
            v25 = (uint32_t)v3;
            v26 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v16));
            v27 = v_shuffle32x4(v26, v23, 6, -1, 2, -1);
            v28 = v_shuffle32x4(v23, v26, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v28, v14, 2, 6, 3, 7);
            v30 = v_shuffle32x4(v28, v14, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
            v32 = v_fmuladd32x4(v_fneg32x4(v31), v27, v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
            v33 = v_fmuladd32x4(v31, v27, v_fmuladd32x4(v29, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v34 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, v32) ^ u128(0x8000000080000000, 0x8000000080000000), v33) & v_fcmp_ole32x4(v33, v_fsub32x4(v11, v32)));
            return ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v34 & 7) == 0);
        }
    } else {
        local_f8 = v1;
        v35 = (struct s_14193a530_32 *)sub_14193ad60(&local_f8);
        if (v35 == NULL) {
            return 0;
        }
        v36 = (struct s_14193a530_33 *)sub_144f93d60(v35->f0x24_32, v35->f0x28_64, 185);
        if (v36 == NULL) {
            return 0;
        }
        if (v36->f0x10_16 != 0) {
            v37 = *(uint128_t *)local_108;
            v38 = (uint32_t)v37;
            v39 = 0;
            v40 = 0;
            do {
                v41 = (void *)(v36->f0x8_64 + v39);
                v42 = VCALL(v41, 3)(v41);
                VCALL(v41, 1)(v41, &local_118);
                v43 = local_118;
                VCALL(v41, 2)(v41, local_128);
                v44 = *(float_u *)&local_128[4];
                v45 = as_f32((uint32_t)*(uint128_t *)local_128);
                v46 = v_fsub32x4(local_118, v37);
                v47 = v_fmul32x4(v46, v46);
                v48 = f32_sqrt(f32_fma(v44, v44, v45 * v45));
                if (!(v48 * v48 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) goto continue_b8;
                v49 = insert128(0x3f000000, as_u32(0.5f * v45), 0, 32);
                v50 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, insert128(0x3f000000, as_u32(0.5f * v44), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v49, 0, 1, 2, 4);
                v51 = as_u128(sinf(v42)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v52 = cosf(v42);
                v53 = v_shuffle32x4(v51, v52, 0, -1, 4, -1);
                v54 = v_shuffle32x4(v_shuffle32x4(v51, v52, 0, 4, -1, -1), v51, 0, 1, 2, 4);
                v55 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v57 = v_fmuladd32x4(v55, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v56, 0x3f800000));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
                v63 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), v55));
                v64 = v_shuffle32x4(v63, v62, 6, -1, 2, -1);
                v65 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
                v66 = v_shuffle32x4(v65, v53, 2, 6, 3, 7);
                v67 = v_shuffle32x4(v65, v53, 0, 4, 1, 5);
                v68 = (uint32_t)v43;
                v69 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
                v70 = v_fmuladd32x4(v_fneg32x4(v69), v64, v_fneg32x4(v_fmuladd32x4(v66, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v68, v68, 0, 0, 0, 0)))));
                v71 = v_fmuladd32x4(v69, v64, v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v66, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v67)));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v50, v70) ^ u128(0x8000000080000000, 0x8000000080000000), v71) & v_fcmp_ole32x4(v71, v_fsub32x4(v50, v70))) & 7) == 0) {
                    return (__clobbered_rax & 0xffffffffffffff00) | 1;
                }
            continue_b8:
                v40 = v40 + 1;
                v39 = v39 + 96;
            } while (v40 < v36->f0x10_16);
        }
        if (v36->f0x20_16 == 0) {
            return 0;
        }
        v72 = *(uint128_t *)local_108;
        v73 = *(uint32_u *)local_108;
        v74 = *(uint32_u *)&local_108[4];
        v75 = 0;
        v76 = 0;
        for (;;) {
            v77 = (void *)(v36->f0x18_64 + v75);
            v78 = VCALL(v77, 3)(v77);
            VCALL(v77, 1)(v77, &local_118);
            v79 = local_118;
            VCALL(v77, 2)(v77, local_128);
            v80 = *(float_u *)&local_128[4];
            v81 = as_f32((uint32_t)*(uint128_t *)local_128);
            v82 = v_fsub32x4(local_118, v72);
            v83 = v_fmul32x4(v82, v82);
            v84 = f32_sqrt(f32_fma(v80, v80, v81 * v81));
            if (v84 * v84 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))) {
                v85 = insert128(0x3f000000, as_u32(0.5f * v81), 0, 32);
                v86 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v85, insert128(0x3f000000, as_u32(0.5f * v80), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v85, 0, 1, 2, 4);
                v87 = as_u128(sinf(v78)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v88 = cosf(v78);
                v89 = v_shuffle32x4(v87, v88, 0, -1, 4, -1);
                v90 = v_shuffle32x4(v_shuffle32x4(v87, v88, 0, 4, -1, -1), v87, 0, 1, 2, 4);
                v91 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                v92 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v93 = v_fmuladd32x4(v91, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v92, 0x3f800000));
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
                v99 = v_fmuladd32x4(v_fneg32x4(v92), v_shuffle32x4(v98, v98, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 2, 4, 7), v91));
                v100 = v_shuffle32x4(v99, v98, 6, -1, 2, -1);
                v101 = v_shuffle32x4(v98, v99, 0, 4, 1, 5);
                v102 = v_shuffle32x4(v101, v89, 2, 6, 3, 7);
                v103 = v_shuffle32x4(v101, v89, 0, 4, 1, 5);
                v104 = (uint32_t)v79;
                v105 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
                v106 = v_fmuladd32x4(v_fneg32x4(v105), v100, v_fneg32x4(v_fmuladd32x4(v102, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))));
                v107 = v_fmuladd32x4(v105, v100, v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v102, v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v103)));
                v108 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v86, v106) ^ u128(0x8000000080000000, 0x8000000080000000), v107) & v_fcmp_ole32x4(v107, v_fsub32x4(v86, v106)));
                if ((~(uint8_t)v108 & 7) == 0) {
                    return ((uint64_t)v108 & 0xffffffffffffff00) | 1;
                }
            }
            v76 = v76 + 1;
            v75 = v75 + 96;
            if (v76 >= v36->f0x20_16) {
                return 0;
            }
        }
    }
    return 0;
}
