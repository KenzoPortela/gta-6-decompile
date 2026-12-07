#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"

uint64_t sub_144e39140(struct s_144e39140_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v83, v112;
    uint64_t v2, v15, v28;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v60, v61, v63, v64, v65,
        v66, v68, v69, v71, v72, v73, v74, v75, v76, v79, v80, v82, v84, v108, v109, v110, v111, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    bool v12;
    float v56, v58, v62, v67, v70, v77, v78, v81, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    uint8_t v113;
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[16];
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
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
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x80_32;
    if (v1 > 8) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(int32_u *)(g_146767d5c + ((uint64_t)v1 << 2)) + (uint64_t)g_146767d5c;
    switch ((uint64_t)v1) {
    case 0:
        v4 = *(uint128_t *)a2;
        v3 = *(uint128_t *)a3;
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)a1;
        v7 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v6, v_fsub32x4(v4, v3)), v_fadd32x4(v4, v3)), v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fmul32x4(v5, v5);
        v12 = (v_fcmp_ugt32x4(v10, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)v12;
    case 1:
        local_118 = *(uint128_t *)a3;
        v13 = *(uint128_t *)a2;
        v14 = *(uint128_t *)a1;
        local_188 = *(uint128_t *)((void *)a1 + 16);
        local_178 = v14;
        local_198 = v13;
        v15 = sub_144e39d00(&local_108, &local_178, &local_188, &local_198, &local_118);
        v16 = local_108;
        return (v15 & 0xffffffffffffff00) | (uint8_t)((~v16 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) == 0);
    case 2:
        v17 = *(uint128_t *)a3;
        v18 = *(uint128_t *)a2;
        v19 = *(uint128_t *)a1;
        v20 = *(uint128_t *)((void *)a1 + 16);
        v21 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v19, v_fsub32x4(v18, v17)), v_fadd32x4(v18, v17)), v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v11 = v_fmul32x4(v20, v20);
        v12 = (v_fcmp_ugt32x4(v10, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)v12;
    case 3:
        v24 = *(uint128_t *)a3;
        v25 = *(uint128_t *)a2;
        v26 = *(uint128_t *)a1;
        v27 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)((void *)a1 + 48));
        local_138 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32), v26);
        local_128 = v26;
        local_148 = v27;
        local_158 = v_fsub32x4(v25, v24);
        local_168 = v_fadd32x4(v25, v24);
        v28 = sub_144e39b40(&local_128, &local_138, &local_148, &local_158, &local_168);
        return v28;
    case 4:
        v29 = *(uint128_t *)a1;
        v30 = *(uint128_t *)a3;
        v31 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)a2);
        v32 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)((void *)a1 + 64));
        v33 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_shuffle32x4(v_fmul32x4(v30, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v31, v29), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v38 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) + as_f32((uint32_t)v32)) {
            return 0;
        }
        v39 = *(uint128_t *)((void *)a1 + 16);
        v40 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
        *(uint128_t *)local_2a8 = v39;
        v42 = v_shuffle32x4(v_fmul32x4(v39, v31), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_shuffle32x4(v_fmul32x4(v40, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1f8 = v44;
        if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v44)), v44, v48)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) + as_f32((uint32_t)v41)), 0)) {
            return 0;
        }
        v49 = *(uint128_t *)((void *)a1 + 32);
        v50 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = v_shuffle32x4(v_fmul32x4(v49, v31), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v_fmul32x4(v40, v50), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v53)), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + v56) {
            return 0;
        }
        v57 = *(uint128_t *)local_2a8;
        v58 = f32_fma(as_f32((uint32_t)v57), as_f32((uint32_t)v48), -f32_fma(as_f32((uint32_t)v53), as_f32((uint32_t)v49), as_f32((uint32_t)v38) * as_f32((uint32_t)v29)));
        if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) > f32_fma(v56, as_f32((uint32_t)v50), f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v33), f32_fma(as_f32((uint32_t)v41), as_f32((uint32_t)v45), as_f32((uint32_t)v30))))), 1)) {
            return 0;
        }
        v59 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
        local_228 = v41;
        v60 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v61 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
        local_208 = v30;
        local_2b8 = u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_218 = v59;
        *(uint128_t *)local_238 = v61;
        *(uint128_t *)local_248 = v60;
        v62 = f32_fma(as_f32((uint32_t)v61), as_f32((uint32_t)v48), -f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v60), as_f32((uint32_t)v53) * as_f32((uint32_t)v59)));
        v63 = v_fmuladd32x4(v32, v45, v30);
        if (f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62) > f32_fma(v56, as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3))))) {
            return 0;
        }
        v64 = v_shuffle64x2(v49, v49, 1, 2);
        v65 = v_shuffle64x2(v29, v29, 1, 2);
        v66 = v_shuffle64x2(v57, v57, 1, 2);
        local_1a8 = v38;
        local_1b8 = v32;
        *(uint128_t *)local_278 = v29;
        *(uint128_t *)local_258 = v64;
        local_268 = v66;
        local_1d8 = v65;
        v67 = f32_fma(as_f32((uint32_t)v66), as_f32((uint32_t)v48), -f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v65), as_f32((uint32_t)v53) * as_f32((uint32_t)v64)));
        v68 = local_208;
        v69 = v_shuffle64x2(v68, v68, 1, 0);
        v70 = as_f32((uint32_t)local_228);
        v71 = v_fmul32x4(v50, v32);
        if (f32_max_x86(as_f32(as_u32(v67) ^ (uint32_t)local_2b8), v67) > f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)), f32_fma(v70, as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)), as_f32((uint32_t)v69))) + as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2))) {
            return 0;
        }
        v72 = local_208;
        v73 = v_fadd32x4(v33, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v74 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
        v75 = v_fadd32x4(v45, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v76 = v_fadd32x4(v50, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v77 = as_f32((uint32_t)local_1f8);
        v78 = f32_fma(-as_f32((uint32_t)v53), *(float_u *)local_2a8, v77 * as_f32((uint32_t)v49));
        v79 = v_shuffle32x4(v73, v73, 1, 1, 3, 3);
        v80 = v_shuffle64x2(v73, v73, 1, 2);
        *(uint128_t *)local_2c8 = v79;
        if (f32_max_x86(as_f32(as_u32(v78) ^ (uint32_t)local_2b8), v78) >= f32_fma(v70, as_f32((uint32_t)v76), f32_fma(v56, as_f32((uint32_t)v75), f32_fma(as_f32((uint32_t)v74), as_f32((uint32_t)v80), as_f32((uint32_t)v69) * as_f32((uint32_t)v79))))) {
            return 0;
        }
        v81 = as_f32((uint32_t)v53) * *(float_u *)local_238;
        *(uint128_t *)local_2d8 = v74;
        v82 = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
        v83 = local_2b8;
        v84 = v_shuffle32x4(v76, v76, 1, 1, 3, 3);
        local_288 = v69;
        local_1c8 = v82;
        *(uint128_t *)local_2e8 = v84;
        v85 = f32_fma(v77, *(float_u *)local_218, -v81);
        if (f32_max_x86(as_f32(as_u32(v85) ^ v83), v85) >= f32_fma(v70, as_f32((uint32_t)v84), f32_fma(v56, as_f32((uint32_t)v82), f32_fma(as_f32((uint32_t)v72), as_f32((uint32_t)v80), as_f32((uint32_t)v73) * as_f32((uint32_t)v69))))) {
            return 0;
        }
        v86 = as_f32((uint32_t)local_268);
        local_298 = v80;
        v87 = f32_fma(v77, *(float_u *)local_258, -(as_f32((uint32_t)v53) * v86));
        v88 = as_f32((uint32_t)*(uint128_t *)local_2d8);
        v89 = as_f32((uint32_t)v_shuffle64x2(v75, v75, 1, 2));
        v90 = as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2));
        if (f32_max_x86(as_f32(as_u32(v87) ^ v83), v87) >= f32_fma(v70, v90, f32_fma(v56, v89, f32_fma(as_f32((uint32_t)v72), *(float_u *)local_2c8, as_f32((uint32_t)v73) * v88)))) {
            return 0;
        }
        v91 = as_f32((uint32_t)local_288);
        v92 = as_f32((uint32_t)local_1c8);
        v93 = as_f32((uint32_t)v53) * *(float_u *)local_278;
        v94 = as_f32((uint32_t)local_1a8);
        local_1e8 = v76;
        v95 = f32_fma(-v94, as_f32((uint32_t)v49), v93);
        v96 = as_f32((uint32_t)local_1b8);
        if (f32_max_x86(as_f32(as_u32(v95) ^ v83), v95) >= f32_fma(v96, as_f32((uint32_t)v76), f32_fma(v56, as_f32((uint32_t)v73), f32_fma(v88, v89, v91 * v92))) || (v97 = f32_fma(as_f32((uint32_t)v53), as_f32((uint32_t)*(uint128_t *)local_248), -(v94 * *(float_u *)local_218)), f32_max_x86(as_f32(as_u32(v97) ^ v83), v97) >= f32_fma(v96, *(float_u *)local_2e8, f32_fma(v56, *(float_u *)local_2c8, f32_fma(as_f32((uint32_t)v72), v89, v91 * as_f32((uint32_t)v75)))))) {
            return 0;
        }
        v98 = as_f32((uint32_t)*(uint128_t *)local_2d8);
        v99 = as_f32((uint32_t)local_1d8);
        v100 = f32_fma(as_f32((uint32_t)v53), v99, -(v94 * *(float_u *)local_258));
        if (f32_max_x86(as_f32(as_u32(v100) ^ v83), v100) >= f32_fma(v96, v90, f32_fma(as_f32((uint32_t)local_298), v56, f32_fma(as_f32((uint32_t)v72), v92, v98 * as_f32((uint32_t)v75))))) {
            return 0;
        }
        v101 = as_f32((uint32_t)local_288);
        v102 = as_f32((uint32_t)local_1f8);
        v103 = f32_fma(-v102, as_f32((uint32_t)*(uint128_t *)local_278), v94 * *(float_u *)local_2a8);
        v104 = as_f32((uint32_t)local_228);
        if (f32_max_x86(as_f32(as_u32(v103) ^ v83), v103) >= f32_fma(v96, as_f32((uint32_t)v75), f32_fma(v104, as_f32((uint32_t)v73), f32_fma(v98, v90, v101 * *(float_u *)local_2e8)))) {
            return 0;
        }
        v105 = as_f32((uint32_t)local_1e8);
        v106 = f32_fma(v94, as_f32((uint32_t)*(uint128_t *)local_238), -(v102 * *(float_u *)local_248));
        if (f32_max_x86(as_f32(as_u32(v106) ^ v83), v106) >= f32_fma(v96, v92, f32_fma(v104, as_f32((uint32_t)*(uint128_t *)local_2c8), f32_fma(as_f32((uint32_t)v72), v90, v101 * v105)))) {
            return 0;
        }
        v107 = f32_fma(v94, as_f32((uint32_t)local_268), -(v102 * v99));
        return (v2 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32(as_u32(v107) ^ v83), v107) >= f32_fma(v96, v89, f32_fma(v104, as_f32((uint32_t)local_298), f32_fma(as_f32((uint32_t)v72), as_f32((uint32_t)*(uint128_t *)local_2e8), v105 * *(float_u *)local_2d8))));
    case 5:
        v108 = *(uint128_t *)a3;
        v109 = *(uint128_t *)a2;
        v110 = *(uint128_t *)a1;
        v111 = v_fcmp_ole32x4(v110, v_fadd32x4(v109, v108)) & v_fcmp_ole32x4(v_fsub32x4(v109, v108), v110);
    L_b3:
        v112 = movemask32x4(v111);
        v113 = ~(uint8_t)v112;
        v12 = (v113 & 7) == 0;
        v2 = ((uint64_t)v112 & 0xffffffffffffff00) | v113;
        return (v2 & 0xffffffffffffff00) | (uint8_t)v12;
    case 6:
        v114 = v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)a3), *(uint128_u *)((void *)a1 + 16)));
        v115 = (uint32_t)v114;
        return (v2 & 0xffffffffffffff00) | (uint8_t)((v_shuffle32x4(v115, v115, 0, 0, 0, 0) & v_shuffle32x4(v114, v114, 1, 1, 5, 5) & v_shuffle32x4(v114, v114, 2, 2, 6, 6)) != 0);
    case 7:
        v116 = *(uint128_t *)a2;
        v117 = *(uint128_t *)a1;
        v118 = *(uint128_t *)((void *)a1 + 16);
        local_b8 = v_fadd32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a3);
        local_e8 = v118;
        local_d8 = v117;
        local_f8 = v116;
        v15 = sub_144e39d00(&local_c8, &local_d8, &local_e8, &local_f8, &local_b8);
        v16 = local_c8;
        return (v15 & 0xffffffffffffff00) | (uint8_t)((~v16 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) == 0);
    case 8:
        v119 = *(uint128_t *)a3;
        v120 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v120) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v119), v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) & 7) != 0) {
            return 0;
        }
        v121 = *(uint128_t *)((void *)a1 + 64);
        v122 = *(uint128_t *)((void *)a1 + 80);
        v123 = (uint32_t)v119;
        v124 = *(uint128_t *)((void *)a1 + 96);
        v125 = (uint32_t)v120;
        v111 = v_fcmp_ole32x4(v_fmuladd32x4(v124, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v121, v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 112)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmuladd32x4(v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v123, v123, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)))));
        goto L_b3;
    default:
        __unreachable();
    }
}

int8_t sub_144e39b40(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fsub32x4(*(uint128_t *)a2, v3);
    v5 = v_fsub32x4(*(uint128_t *)a1, v3);
    local_48 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v1), *(uint128_u *)a3);
    local_38 = v4;
    local_28 = v5;
    sub_144e39bd0(&local_18, &local_28, &local_38, &local_48);
    return (~local_18 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) == 0;
}

void sub_144e39bd0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), *(uint128_u *)a4);
    v6 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v11 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v12 = (uint32_t)v5;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v15 = (uint32_t)v6;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fcmp_olt32x4(v_fmuladd32x4(v8, v11, v_fmul32x4(v14, v10)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) | v_fcmp_olt32x4(v_fadd32x4(v6, v5), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | (v_fcmp_olt32x4(v_fmuladd32x4(v13, v14, v_fmul32x4(v11, v16)), v_shuffle32x4(v7, v7, 2, 2, 6, 6)) | v_fcmp_olt32x4(v_fmuladd32x4(v8, v13, v_fmul32x4(v16, v10)), v_shuffle32x4(v7, v7, 1, 1, 5, 5)));
    v18 = (uint32_t)v17;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0) | v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    *(uint128_t *)a1 = (v19 | v_shuffle32x4(v17, v17, 2, 2, 6, 6)) ^ v_eq32x4(v19, v19);
    return;
}

void *sub_144e39d00(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = v_fsub32x4(*(uint128_t *)a2, v2);
    local_28 = v_fsub32x4(*(uint128_t *)a3, v2);
    local_18 = v4;
    local_38 = v3;
    sub_144e39bd0(a1, &local_18, &local_28, &local_38);
    return v1;
}
