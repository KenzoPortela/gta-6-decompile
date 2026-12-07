#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414da780.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"

void sub_1414da780(struct s_1414da780_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v6, v10, v15, v16, v17, v18, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76,
        v77, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v101,
        v102, v103, v105, v108;
    uint64_t v5, v7, v8, v9, v11, v22, v23, v61, v109;
    struct s_1414da780_32 *v12;
    struct s_1414da780_33 *v13;
    uint32_t v14, v21;
    uint16_t v19;
    uint8_t v20, v24;
    struct s_1414da780_34 *v25;
    float v74, v75, v78, v79, v80, v81, v99, v100, v104, v106, v107;
    uint8_t local_1c5;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (a1->f0x18_64 == 0 && a1->f0x28_64 != 0) {
        return;
    }
    v1 = a1->f0x41c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)(a2 + 128);
    v3 = *(uint128_t *)(a2 + 80);
    v4 = *(uint128_t *)(a2 + 96);
    v5 = ((int64_t)v1 << 4) + ((int64_t)v1 << 7);
    local_1a8 = *(uint128_t *)(a2 + 112);
    local_198 = v4;
    local_1b8 = v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_188 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v7 = 0;
    v8 = 0;
    do {
        v9 = a1->f0x420_64 + v7;
        if ((*(uint16_u *)(v9 + 12) & 0x17) != 5) goto continue_b20;
        v10 = *(uint128_t *)(a1->f0x440_64 + v8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) goto continue_b20;
        v11 = a1->f0x470_64 + ((uint32_t)*(uint8_t *)(v9 + 77) << 4);
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b20;
        v13 = (struct s_1414da780_33 *)v12->f0x20_64;
        if (v13 == NULL) goto continue_b20;
        v14 = v12->f0x10_32;
        v15 = *(uint32_u *)v9;
        v16 = *(uint32_u *)(v9 + 4);
        v17 = *(uint32_u *)(v9 + 8);
        v18 = *(uint32_u *)(v9 + 60);
        local_1c5 = *(uint8_t *)(v11 + 10);
        v19 = *(uint16_u *)(v11 + 8);
        v20 = v13->f0x26e_8 & 2;
        local_1c4 = v14 + (v14 == 0);
        local_178 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_168 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_1c0 = v19;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v22 = sub_1403dc2f0(v12, v19);
            if ((uint16_t)v22 == 0xffff) {
                v21 = 0;
            } else {
                v23 = sub_1407a07b0(*(uint64_u *)v11);
                v21 = (uint8_t)sub_145317940(v13->f0x528_64, v13->f0x538_64, (uint16_t)v22, (uint16_t)v23);
            }
        }
        v24 = v13->f0x26e_8 & 2;
        local_158 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        if (v24 != 0) {
            v25 = *(ptr_u *)((void *)v13 + ((uint64_t)v21 << 3) + 784);
            v26 = *(uint128_t *)v25;
            v27 = *(uint128_t *)&v25->f0x10_32;
            v28 = *(uint128_t *)&v25->f0x20_32;
            v29 = v25->f0x24_32;
            v30 = v25->f0x28_32;
            v31 = (uint128_t)as_u32(1.0f / v25->f0x110_f32);
            v32 = (uint128_t)as_u32(1.0f / v25->f0x114_f32);
            v33 = (uint128_t)as_u32(1.0f / v25->f0x118_f32);
            v34 = *(uint128_t *)((void *)v25 + 48);
            v35 = v_fmul32x4(0, v26);
            v36 = v25->f0x10_32;
            v37 = v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(0, v27, v35));
            v38 = v25->f0x0_32;
            v39 = v_fmuladd32x4(v28, 0, v_fmuladd32x4(v27, 0, v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26)));
            v40 = v_fmuladd32x4(v28, 0, v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v35));
            v41 = v25->f0x20_32;
            v42 = v25->f0x4_32;
            v43 = v25->f0x14_32;
            v44 = v25->f0x8_32;
            v45 = v_fmuladd32x4(v37, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
            v46 = v25->f0x18_32;
            v47 = v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v48 = *(uint128_t *)((void *)v13 + 192);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = *(uint128_t *)((void *)v25 + 224);
            v51 = v_shuffle32x4(v_shuffle32x4(v47, v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0)))), v45, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v25->f0x11c_f32), 0, 32), 0, 1, 2, 4);
            v3 = local_1b8;
            v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 0, 3), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 1, 3), *(uint128_u *)((void *)v25 + 208)));
            v53 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48), v34);
            v54 = v_shuffle32x4(v47, v_shuffle32x4(v45, v47, 0, 0, 5, 4), 1, 0, 4, 6);
        } else {
            v55 = v13->f0x2c_32;
            sub_1451987d0(v13, local_118);
            v56 = *(uint128_t *)&local_118[16];
            v57 = *(uint128_t *)&local_118[32];
            v58 = *(uint128_t *)((void *)v13 + 192);
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = v_shuffle32x4(v_shuffle32x4(v57, v_shuffle32x4(v56, *(uint128_u *)local_118, 4, 1, 6, 7), 4, 5, 2, 3), v55, 0, 1, 2, 4);
            v52 = *(uint128_t *)((void *)v13 + 208);
            v53 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
            v54 = v_shuffle32x4(v57, v_shuffle32x4(v56, v57, 0, 0, 5, 4), 1, 0, 4, 6);
            v50 = *(uint128_t *)((void *)v13 + 224);
        }
        v60 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10);
        v61 = local_1c0;
        v62 = (uint32_t)v60;
        v63 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), local_1a8, v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), local_198, v_fmul32x4(v3, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v64 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v51, v51, 3, 3, 7, 7), v52);
        v65 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if (as_f32((uint32_t)v68) > 10113.5205f) {
            v69 = rsqrtps(v68);
            v70 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = (uint128_t)as_u32(f32_sqrt(10113.5205f / as_f32((uint32_t)v68)));
            v73 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), v_shuffle32x4(v72, v72, 0, 0, 0, 0));
            v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            v75 = as_f32(rsqrtss(as_u32(v74)));
            v76 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
            v79 = as_f32(rsqrtss(as_u32(v78)));
            v80 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74));
            v81 = (as_f32(as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * v78, 0.5f), v79, v79) * v78) & (uint32_t)-(int32_t)(1.1754944e-38f <= v78)) - v80) / (f32_sqrt(as_f32((uint32_t)v68)) - v80);
            v82 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(as_u32(v81) ^ 0x80000000), v81), 1.0f));
            v3 = local_1b8;
            v65 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v65);
        }
        v83 = v_fmuladd32x4(local_158, local_1a8, v_fmuladd32x4(local_168, local_198, v_fmuladd32x4(v3, local_178, local_188)));
        v84 = v_fsub32x4(v83, v53);
        v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_shuffle32x4(v84, v84, 1, 2, 4, 7)));
        v86 = v_shuffle32x4(v54, v51, 4, 1, 2, 3);
        v87 = v_shuffle32x4(v54, v51, 0, 5, 2, 3);
        v88 = v_shuffle32x4(v51, v54, 4, 5, 2, 3);
        v89 = (uint32_t)v85;
        v90 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 0, 6, 5), v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 1, 4, 6), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 2, 5, 4), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v50)));
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if (as_f32((uint32_t)v93) > 39.47842f) {
            v94 = rsqrtps(v93);
            v95 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = (uint128_t)as_u32(f32_sqrt(39.47842f / as_f32((uint32_t)v93)));
            v98 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90), v_shuffle32x4(v97, v97, 0, 0, 0, 0));
            v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
            v100 = as_f32(rsqrtss(as_u32(v99)));
            v101 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = as_f32(rsqrtss((uint32_t)v103));
            v105 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v103)), 0, 32) & insert128(v103, as_u32(f32_fma(f32_fma(-0.5f, v104 * v104 * as_f32((uint32_t)v103), 0.5f), v104, v104) * as_f32((uint32_t)v103)), 0, 32);
            v106 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v99) & as_u32(f32_fma(f32_fma(-0.5f, v100 * v100 * v99, 0.5f), v100, v100) * v99));
            v107 = (as_f32((uint32_t)v105) - v106) / (f32_sqrt(as_f32((uint32_t)v93)) - v106);
            v108 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)(insert128(v105, as_u32(v107), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v107), 1.0f));
            v65 = v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v65);
        }
        if ((local_1c5 & 0x10) == 0) {
            v109 = local_1c4;
            local_138 = v83;
            local_148 = v65;
            local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            VCALL(v13, 30)(v13, &local_148, &local_138, v109 | (v61 << 32) | 0xffff000000000000, &local_128);
        }
    continue_b20:
        v7 = v7 + 144;
        v8 = v8 + 16;
    } while (v5 != v7);
    return;
}
