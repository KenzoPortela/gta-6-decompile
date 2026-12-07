#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423de9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423de9e0(struct s_1423de9e0_0 *a1, uint32_t a2, struct s_1423de9e0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v48;
    uint32_t v3, v10, v17, v19, v26, v34, v45, v62, v86, v98, v115, v124, v141, v149, v168, v180;
    uint128_t v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v18, v21, v22, v23, v24, v28, v29, v30, v31,
        v32, v33, v35, v37, v38, v39, v40, v41, v42, v43, v47, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v63, v65, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v117, v118, v119, v120, v121, v122, v123,
        v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v143, v144,
        v145, v146, v147, v148, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181;
    uint64_t v9, v11, v20, v25, v27, v36, v44, v46, v49, v64, v85, v87, v100, v114, v116, v126, v140,
        v142, v151, v167, v169, v182;
    float v66, v67, v68;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a3->f0x5c_32;
    if (v3 > 6) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = *(uint128_t *)&a3->f0x20_32;
        v5 = a3->f0x28_32;
        v6 = a3->f0x24_32;
        v7 = a3->f0x20_32;
        v8 = v_fmul32x4(v4, v4);
        v9 = 0;
        v10 = 0;
        v11 = a2;
        v12 = u128(0x300000002, 0x100000000);
        do {
            v13 = v_fsub32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a1->f0x38_64 + v9));
            v14 = v_fsub32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a1->f0x40_64 + v9));
            v15 = v_fsub32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a1->f0x48_64 + v9));
            v16 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v14, v14, v_fmul32x4(v13, v13)));
            v17 = movemask32x4(v_fcmp_olt32x4(v16, v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v9), 27));
            v18 = *(uint128_t *)(g_1465f2250 + (v17 << 4));
            v19 = v10 + popcnt32(v17);
            v20 = (uint64_t)v10 << 2;
            *(uint128_u *)(a4 + v20) = pshufb(v12, v18);
            *(uint128_u *)(v1 + v20) = pshufb(v16, v18);
            v9 = v9 + 16;
            v10 = v19;
            v11 = v11 - 1;
            v12 = v_add32x4(v12, u128(0x400000004, 0x400000004));
        } while (v11 != 0);
        break;
    case 1:
        v21 = a3->f0x2c_32;
        v22 = a3->f0x28_32;
        v23 = a3->f0x24_32;
        v24 = a3->f0x20_32;
        v25 = 0;
        v26 = 0;
        v27 = a2;
        v28 = u128(0x300000002, 0x100000000);
        do {
            v29 = v_fsub32x4(*(uint128_t *)(a1->f0x38_64 + v25), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
            v30 = v_fsub32x4(*(uint128_t *)(a1->f0x40_64 + v25), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v31 = v_fsub32x4(*(uint128_t *)(a1->f0x48_64 + v25), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v32 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(a1->f0x68_64 + v25));
            v33 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v30, v30, v_fmul32x4(v29, v29)));
            v34 = movemask32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v25), 27) & v_fcmp_olt32x4(v33, v_fmul32x4(v32, v32)));
            v35 = *(uint128_t *)(g_1465f2250 + (v34 << 4));
            v19 = v26 + popcnt32(v34);
            v36 = (uint64_t)v26 << 2;
            *(uint128_u *)(a4 + v36) = pshufb(v28, v35);
            *(uint128_u *)(v1 + v36) = pshufb(v33, v35);
            v25 = v25 + 16;
            v26 = v19;
            v27 = v27 - 1;
            v28 = v_add32x4(v28, u128(0x400000004, 0x400000004));
        } while (v27 != 0);
        break;
    case 2:
        v37 = a3->f0x2c_32;
        v38 = a3->f0x28_32;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = a3->f0x24_32;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = a3->f0x20_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = 0;
        v45 = 0;
        v46 = a2;
        v47 = u128(0x300000002, 0x100000000);
        do {
            v48 = (void *)a1->f0x20_64;
            v49 = v44 << 2;
            v50 = *(uint128_t *)(a1->f0x38_64 + v49);
            v51 = *(uint128_t *)(a1->f0x40_64 + v49);
            v52 = *(uint128_t *)(a1->f0x48_64 + v49);
            v53 = v_fsub32x4(v43, v50);
            v54 = v_fsub32x4(v41, v51);
            v55 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(a1->f0x68_64 + v49));
            v56 = v_fsub32x4(v39, v52);
            v57 = v_fmuladd32x4(v56, v56, v_fmuladd32x4(v54, v54, v_fmul32x4(v53, v53)));
            v58 = v_fsub32x4(v41, v_fadd32x4(v51, *(uint128_u *)(a1->f0x80_64 + v49)));
            v59 = v_fsub32x4(v39, v_fadd32x4(v52, *(uint128_u *)(a1->f0x78_64 + v49)));
            v60 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v48 + ((int64_t)(int32_t)v44 << 2))), (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v48 + ((int64_t)(int32_t)((uint32_t)v44 + 1) << 2))), 0, 4, 2, 3), (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v48 + ((int64_t)(int32_t)((uint32_t)v44 + 2) << 2))), 0, 1, 4, 3), (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v48 + ((int64_t)(int32_t)((uint32_t)v44 + 3) << 2))), 0, 1, 2, 4), u128(0x41a0000041a00000, 0x41a0000041a00000));
            v61 = v_fsub32x4(v43, v_fadd32x4(v50, *(uint128_u *)(a1->f0x70_64 + v49)));
            v62 = movemask32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v49), 27) & v_fcmp_olt32x4(v57, v_fmul32x4(v55, v55)) & v_fcmp_ole32x4(v_fmuladd32x4(v59, v59, v_fmuladd32x4(v58, v58, v_fmul32x4(v61, v61))), v_fmul32x4(v60, v60)));
            v63 = *(uint128_t *)(g_1465f2250 + (v62 << 4));
            v19 = v45 + popcnt32(v62);
            v64 = (uint64_t)v45 << 2;
            *(uint128_u *)(a4 + v64) = pshufb(v47, v63);
            *(uint128_u *)(v1 + v64) = pshufb(v57, v63);
            v44 = v44 + 4;
            v45 = v19;
            v46 = v46 - 1;
            v47 = v_add32x4(v47, u128(0x400000004, 0x400000004));
        } while (v46 != 0);
        break;
    case 3:
        v65 = *(uint128_t *)&a3->f0x20_32;
        v66 = a3->f0x2c_f32;
        v67 = a3->f0x24_f32;
        v68 = a3->f0x20_f32;
        v69 = v_shuffle32x4(v65, v65, 0, 2, 4, 6);
        v70 = v_shuffle32x4(v65, v65, 1, 3, 5, 7);
        v71 = v_fsub32x4(v69, v70);
        v72 = v_fadd32x4(v69, v70);
        v73 = (uint128_t)as_u32(v68 - v66);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (uint128_t)as_u32(v67 - v66);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = v_shuffle32x4(v71, v71, 1, 1, 3, 3);
        v78 = (uint128_t)as_u32(v68 + v66);
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = (uint128_t)as_u32(v67 + v66);
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
        v83 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v79) + as_f32((uint32_t)v74)));
        v84 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v81) + as_f32((uint32_t)v76)));
        v85 = 0;
        v86 = 0;
        v87 = a2;
        v88 = u128(0x300000002, 0x100000000);
        do {
            v89 = *(uint128_t *)(a1->f0x38_64 + v85);
            v90 = *(uint128_t *)(a1->f0x40_64 + v85);
            v91 = *(uint128_t *)(a1->f0x48_64 + v85);
            v92 = *(uint128_t *)(a1->f0x50_64 + v85);
            v93 = *(uint128_t *)(a1->f0x58_64 + v85);
            v94 = v_fsub32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v89);
            v95 = v_fsub32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v90);
            v96 = *(uint128_t *)(a1->f0x60_64 + v85);
            v97 = v_fsub32x4(v_fmul32x4(v_fadd32x4(v77, v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91);
            v98 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v77, v_fadd32x4(v96, v91)) & v_fcmp_ole32x4(v_fsub32x4(v91, v96), v82) & v_lshr32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v85), 27), 31) & (v_fcmp_ole32x4(v76, v_fadd32x4(v93, v90)) & v_fcmp_ole32x4(v_fsub32x4(v90, v93), v81) & (v_fcmp_ole32x4(v_fsub32x4(v89, v92), v79) & v_fcmp_ole32x4(v74, v_fadd32x4(v92, v89)))), 31));
            v99 = *(uint128_t *)(g_1465f2250 + (v98 << 4));
            v19 = v86 + popcnt32(v98);
            v100 = (uint64_t)v86 << 2;
            *(uint128_u *)(a4 + v100) = pshufb(v88, v99);
            *(uint128_u *)(v1 + v100) = pshufb(v_fmuladd32x4(v97, v97, v_fmuladd32x4(v95, v95, v_fmul32x4(v94, v94))), v99);
            v85 = v85 + 16;
            v86 = v19;
            v87 = v87 - 1;
            v88 = v_add32x4(v88, u128(0x400000004, 0x400000004));
        } while (v87 != 0);
        break;
    case 4:
        v101 = a3->f0x8_32;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = a3->f0x18_32;
        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        v105 = a3->f0x4_32;
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        v107 = a3->f0x14_32;
        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
        v109 = a3->f0x0_32;
        v110 = a3->f0x10_32;
        v111 = (uint128_t)as_u32((a3->f0x10_f32 + a3->f0x0_f32) * 0.5f);
        v112 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v108) + as_f32((uint32_t)v106)));
        v113 = (uint128_t)as_u32((as_f32((uint32_t)v104) + as_f32((uint32_t)v102)) * 0.5f);
        v114 = 0;
        v115 = 0;
        v116 = a2;
        v117 = u128(0x300000002, 0x100000000);
        do {
            v118 = *(uint128_t *)(a1->f0x38_64 + v114);
            v119 = *(uint128_t *)(a1->f0x40_64 + v114);
            v120 = *(uint128_t *)(a1->f0x48_64 + v114);
            v121 = v_fsub32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v118);
            v122 = v_fsub32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v119);
            v123 = v_fsub32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v120);
            v124 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v102, v120) & v_fcmp_ole32x4(v120, v104) & v_lshr32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v114), 27), 31) & (v_fcmp_ole32x4(v106, v119) & v_fcmp_ole32x4(v119, v108) & (v_fcmp_ole32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v118) & v_fcmp_ole32x4(v118, v_shuffle32x4(v110, v110, 0, 0, 0, 0)))), 31));
            v125 = *(uint128_t *)(g_1465f2250 + (v124 << 4));
            v19 = v115 + popcnt32(v124);
            v126 = (uint64_t)v115 << 2;
            *(uint128_u *)(a4 + v126) = pshufb(v117, v125);
            *(uint128_u *)(v1 + v126) = pshufb(v_fmuladd32x4(v123, v123, v_fmuladd32x4(v122, v122, v_fmul32x4(v121, v121))), v125);
            v114 = v114 + 16;
            v115 = v19;
            v116 = v116 - 1;
            v117 = v_add32x4(v117, u128(0x400000004, 0x400000004));
        } while (v116 != 0);
        break;
    case 5:
        v127 = a3->f0x4_32;
        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v129 = a3->f0x14_32;
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        v131 = a3->f0x8_32;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = a3->f0x18_32;
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
        v135 = a3->f0x0_32;
        v136 = a3->f0x10_32;
        v137 = (uint128_t)as_u32((a3->f0x10_f32 + a3->f0x0_f32) * 0.5f);
        v138 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v130) + as_f32((uint32_t)v128)));
        v139 = (uint128_t)as_u32((as_f32((uint32_t)v134) + as_f32((uint32_t)v132)) * 0.5f);
        v140 = 0;
        v141 = 0;
        v142 = a2;
        v143 = u128(0x300000002, 0x100000000);
        do {
            v144 = *(uint128_t *)(a1->f0x40_64 + v140);
            v145 = *(uint128_t *)(a1->f0x38_64 + v140);
            v146 = *(uint128_t *)(a1->f0x48_64 + v140);
            v147 = *(uint128_t *)(a1->f0x68_64 + v140);
            v148 = v_fsub32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v146);
            v149 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fadd32x4(v147, v145)) & v_fcmp_ole32x4(v128, v_fadd32x4(v147, v144)) & (v_fcmp_ole32x4(v_fsub32x4(v145, v147), v_shuffle32x4(v136, v136, 0, 0, 0, 0)) & v_fcmp_ole32x4(v132, v_fadd32x4(v147, v146))) & (v_lshr32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v140), 27), 31) & (v_fcmp_ole32x4(v_fsub32x4(v146, v147), v134) & v_fcmp_ole32x4(v_fsub32x4(v144, v147), v130))), 31));
            v150 = *(uint128_t *)(g_1465f2250 + (v149 << 4));
            v19 = v141 + popcnt32(v149);
            v151 = (uint64_t)v141 << 2;
            *(uint128_u *)(a4 + v151) = pshufb(v143, v150);
            v152 = v_fsub32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v145);
            v153 = v_fsub32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v144);
            *(uint128_u *)(v1 + v151) = pshufb(v_fmuladd32x4(v148, v148, v_fmuladd32x4(v153, v153, v_fmul32x4(v152, v152))), v150);
            v140 = v140 + 16;
            v141 = v19;
            v142 = v142 - 1;
            v143 = v_add32x4(v143, u128(0x400000004, 0x400000004));
        } while (v142 != 0);
        break;
    case 6:
        v154 = a3->f0x4_32;
        v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
        v156 = a3->f0x14_32;
        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
        v158 = a3->f0x8_32;
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = a3->f0x18_32;
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = a3->f0x0_32;
        v163 = a3->f0x10_32;
        v164 = (uint128_t)as_u32((a3->f0x10_f32 + a3->f0x0_f32) * 0.5f);
        v165 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v157) + as_f32((uint32_t)v155)));
        v166 = (uint128_t)as_u32((as_f32((uint32_t)v161) + as_f32((uint32_t)v159)) * 0.5f);
        v167 = 0;
        v168 = 0;
        v169 = a2;
        v170 = u128(0x300000002, 0x100000000);
        do {
            v171 = *(uint128_t *)(a1->f0x38_64 + v167);
            v172 = *(uint128_t *)(a1->f0x40_64 + v167);
            v173 = *(uint128_t *)(a1->f0x48_64 + v167);
            v174 = *(uint128_t *)(a1->f0x50_64 + v167);
            v175 = *(uint128_t *)(a1->f0x58_64 + v167);
            v176 = v_fsub32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v171);
            v177 = v_fsub32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v172);
            v178 = *(uint128_t *)(a1->f0x60_64 + v167);
            v179 = v_fsub32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v173);
            v180 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v159, v_fadd32x4(v178, v173)) & v_fcmp_ole32x4(v_fsub32x4(v173, v178), v161) & v_lshr32x4(v_shl32x4(*(uint128_t *)(a1->f0x30_64 + v167), 27), 31) & (v_fcmp_ole32x4(v155, v_fadd32x4(v175, v172)) & v_fcmp_ole32x4(v_fsub32x4(v172, v175), v157) & (v_fcmp_ole32x4(v_fsub32x4(v171, v174), v_shuffle32x4(v163, v163, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fadd32x4(v174, v171)))), 31));
            v181 = *(uint128_t *)(g_1465f2250 + (v180 << 4));
            v19 = v168 + popcnt32(v180);
            v182 = (uint64_t)v168 << 2;
            *(uint128_u *)(a4 + v182) = pshufb(v170, v181);
            *(uint128_u *)(v1 + v182) = pshufb(v_fmuladd32x4(v179, v179, v_fmuladd32x4(v177, v177, v_fmul32x4(v176, v176))), v181);
            v167 = v167 + 16;
            v168 = v19;
            v169 = v169 - 1;
            v170 = v_add32x4(v170, u128(0x400000004, 0x400000004));
        } while (v169 != 0);
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)v2 = v19;
    return;
}
