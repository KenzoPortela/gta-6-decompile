#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141233c40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/animation/animation_14062ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/network/network_1412347b0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/audio/audio_145744820.h"

uint64_t class_146675580::vf3(uint64_t a2, struct s_1400ffb50_32 *a3)
{
    void *v1, *v6, *v8, *v10, *v11, *v14, *v16, *v19, *v21, *v23, *v25, *v43, *v45, *v47, *v65, *v68,
        *v77, *v80, *v89, *v91, *v93, *v98, *v100, *v102, *v120, *v122, *v124;
    uint64_t v2, v9, v13, v18, v24, v46, v67, v79, v92, v95, v96, v101, v123, v143, v144;
    float v3;
    uint16_t v4;
    uint8_t v5;
    struct s_144f64b10_0 *v7;
    struct s_144da0e70_0 *v12;
    uint128_t v15, v20, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69, v70, v71,
        v72, v73, v74, v75, v76, v81, v82, v83, v84, v85, v86, v87, v88, v97, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v145;
    struct s_144e1b7d0_0 *v17;
    struct s_144f64b10_0 *v22;
    struct s_145744820_0 *v26;
    struct s_144f64b10_0 *v44;
    struct s_145744820_0 *v48;
    struct s_144da0e70_0 *v66;
    struct s_144da0e70_0 *v78;
    struct s_144e23510_0 *v90;
    struct s_144e1b6c0_0 *v94;
    struct s_144e23510_0 *v99;
    struct s_145744820_0 *v103;
    struct s_144e23510_0 *v121;
    struct s_145744820_0 *v125;
    struct s_144f64640_0 *v142;
    uint8_t local_238[64];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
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
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 64;
    *(uint64_u *)&local_238[56] = a2;
    *(ptr_u *)&local_238[48] = v1;
    v2 = sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v3 = this->f0x5c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = a3->f0x10_16;
    *(uint64_u *)&local_238[40] = a3->f0x8_64;
    v5 = this->f0x78_8;
    if (v5 != 8) {
        if (v5 > 11) {
            return v5;
        }
        v2 = *(int32_u *)(g_14676d3a4 + ((uint64_t)v5 << 2)) + (uint64_t)g_14676d3a4;
        switch ((uint64_t)v5) {
        case 0:
            if (v4 != 0) {
                v6 = *(ptr_u *)&local_238[40];
                v7 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v8 = ((char *)((void *)this)) + 32;
                v9 = 0;
                for (;;) {
                    v10 = ((char *)(v6)) + (v9 << 2);
                    sub_144f64ac0(v7, *(uint32_u *)v10, local_238);
                    sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, local_238, v8);
                    v2 = sub_145233d50(v7, *(uint32_u *)v10, local_238);
                    v9 = v9 + 1;
                    if (v4 == v9) break;
                }
            }
            break;
        case 1:
            if (v4 != 0) {
                v11 = *(ptr_u *)&local_238[40];
                v12 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v13 = 0;
                for (;;) {
                    v14 = ((char *)(v11)) + (v13 << 2);
                    sub_144daa460(v12, local_238, *(uint32_u *)v14);
                    v15 = *(uint128_t *)local_238;
                    local_1b8 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_1a8 = v15;
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_1a8, &local_1b8);
                    local_a8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v12, *(uint32_u *)v14, &local_a8);
                    v13 = v13 + 1;
                    if (v4 == v13) break;
                }
            }
            break;
        case 2:
            if (v4 != 0) {
                v16 = *(ptr_u *)&local_238[40];
                v17 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v18 = 0;
                for (;;) {
                    v19 = ((char *)(v16)) + (v18 << 2);
                    sub_144daa490(v17, local_238, *(uint32_u *)v19);
                    v20 = *(uint128_t *)local_238;
                    local_198 = *(uint128_t *)(((char *)((void *)this)) + 48);
                    local_188 = v20;
                    sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_188, &local_198);
                    local_b8 = *(uint128_t *)local_238;
                    v2 = sub_144e1b7d0(v17, *(uint32_u *)v19, &local_b8);
                    v18 = v18 + 1;
                    if (v4 == v18) break;
                }
            }
            break;
        case 3:
            if (v4 != 0) {
                v21 = *(ptr_u *)&local_238[40];
                v22 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v23 = ((char *)((void *)this)) + 32;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + (v24 << 2);
                    sub_144f64ac0(v22, *(uint32_u *)v25, local_238);
                    v26 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v26, local_1f8, local_1d8, v23);
                    v27 = *(uint128_t *)&local_238[16];
                    v28 = *(uint128_t *)local_1f8;
                    v29 = *(uint128_t *)local_238;
                    v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                    v31 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
                    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
                    v33 = v_fadd32x4(v32, v32);
                    v34 = *(uint32_u *)&local_1f8[4];
                    v35 = *(uint32_u *)&local_1f8[12];
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = *(uint32_u *)&local_1f8[8];
                    v38 = *(uint32_u *)local_1f8;
                    v39 = v_fadd32x4(v_fmuladd32x4(v36, v33, v_fadd32x4(v27, *(uint128_u *)&local_1f8[16])), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
                    v40 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v41 = v_shuffle32x4(v40, v29, 0, 5, 2, 7);
                    v42 = v_shuffle32x4(v40, v29, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle64x2(v29, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v29, v36))));
                    *(uint128_t *)&local_238[16] = v39;
                    v2 = sub_145233d50(v22, *(uint32_u *)v25, local_238);
                    v24 = v24 + 1;
                } while (v4 != v24);
            }
            break;
        case 4:
            if (v4 != 0) {
                v43 = *(ptr_u *)&local_238[40];
                v44 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v45 = ((char *)((void *)this)) + 32;
                v46 = 0;
                do {
                    v47 = ((char *)(v43)) + (v46 << 2);
                    sub_144f64ac0(v44, *(uint32_u *)v47, local_238);
                    v48 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v48, local_1f8, local_1d8, v45);
                    v49 = *(uint128_t *)&local_1f8[16];
                    v50 = *(uint128_t *)local_238;
                    v51 = *(uint128_t *)local_1f8;
                    v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    v53 = v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7));
                    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
                    v55 = v_fadd32x4(v54, v54);
                    v56 = *(uint32_u *)&local_238[4];
                    v57 = *(uint32_u *)&local_238[12];
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = *(uint32_u *)&local_238[8];
                    v60 = *(uint32_u *)local_238;
                    v61 = v_fadd32x4(v_fmuladd32x4(v58, v55, v_fadd32x4(v49, *(uint128_u *)&local_238[16])), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
                    v62 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v63 = v_shuffle32x4(v62, v51, 0, 5, 2, 7);
                    v64 = v_shuffle32x4(v62, v51, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle64x2(v51, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v51, v58))));
                    *(uint128_t *)&local_238[16] = v61;
                    v2 = sub_145233d50(v44, *(uint32_u *)v47, local_238);
                    v46 = v46 + 1;
                } while (v4 != v46);
            }
            break;
        case 5:
            if (v4 != 0) {
                v65 = *(ptr_u *)&local_238[40];
                v66 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v67 = 0;
                do {
                    v68 = ((char *)(v65)) + (v67 << 2);
                    sub_144daa460(v66, local_238, *(uint32_u *)v68);
                    local_178 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_168 = u128(0x3f80000000000000, 0x0);
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_1f8, &local_168, &local_178);
                    v69 = *(uint128_t *)local_238;
                    v70 = *(uint32_u *)&local_1f8[12];
                    v71 = *(uint32_u *)local_1f8;
                    v72 = *(uint32_u *)&local_1f8[4];
                    v73 = *(uint32_u *)&local_1f8[8];
                    v74 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v75 = v_shuffle32x4(v74, v69, 0, 5, 2, 7);
                    v76 = v_shuffle32x4(v74, v69, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle64x2(v69, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69))));
                    local_c8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v66, *(uint32_u *)v68, &local_c8);
                    v67 = v67 + 1;
                } while (v4 != v67);
            }
            break;
        case 6:
            if (v4 != 0) {
                v77 = *(ptr_u *)&local_238[40];
                v78 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v79 = 0;
                for (;;) {
                    v80 = ((char *)(v77)) + (v79 << 2);
                    sub_144daa460(v78, local_238, *(uint32_u *)v80);
                    local_158 = *(uint128_t *)(((char *)((void *)this)) + 32);
                    local_148 = u128(0x3f80000000000000, 0x0);
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_1f8, &local_148, &local_158);
                    v81 = *(uint128_t *)local_1f8;
                    v82 = *(uint32_u *)&local_238[12];
                    v83 = *(uint32_u *)local_238;
                    v84 = *(uint32_u *)&local_238[4];
                    v85 = *(uint32_u *)&local_238[8];
                    v86 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v87 = v_shuffle32x4(v86, v81, 0, 5, 2, 7);
                    v88 = v_shuffle32x4(v86, v81, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle64x2(v81, v86, 1, 2), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81))));
                    local_d8 = *(uint128_t *)local_238;
                    v2 = sub_144da0e70(v78, *(uint32_u *)v80, &local_d8);
                    v79 = v79 + 1;
                    if (v4 == v79) break;
                }
            }
            break;
        case 7:
            if (v4 != 0) {
                v89 = *(ptr_u *)&local_238[40];
                v90 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v91 = ((char *)((void *)this)) + 32;
                v92 = 0;
                do {
                    v93 = ((char *)(v89)) + (v92 << 2);
                    sub_144f64580(v90, *(uint32_u *)v93, local_238);
                    sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, local_238, v91);
                    v2 = sub_144e23510(v90, *(uint32_u *)v93, local_238);
                    v92 = v92 + 1;
                } while (v4 != v92);
            }
            break;
        case 8:
            break;
        case 9:
            if (v4 != 0) {
                v94 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v95 = 0;
                do {
                    v96 = *(uint64_u *)&local_238[40] + (v95 << 2);
                    sub_144db6f00(v94, local_238, *(uint32_u *)v96);
                    v97 = *(uint128_t *)local_238;
                    local_118 = *(uint128_t *)(((char *)((void *)this)) + 48);
                    local_108 = v97;
                    sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_108, &local_118);
                    local_f8 = *(uint128_t *)local_238;
                    v2 = sub_144e1b6c0(v94, *(uint32_u *)v96, &local_f8);
                    v95 = v95 + 1;
                } while (v4 != v95);
            }
            break;
        case 10:
            if (v4 != 0) {
                v98 = *(ptr_u *)&local_238[40];
                v99 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v100 = ((char *)((void *)this)) + 32;
                v101 = 0;
                do {
                    v102 = ((char *)(v98)) + (v101 << 2);
                    sub_144f64580(v99, *(uint32_u *)v102, local_238);
                    v103 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v103, local_1f8, local_1d8, v100);
                    v104 = *(uint128_t *)&local_238[16];
                    v105 = *(uint128_t *)local_1f8;
                    v106 = *(uint128_t *)local_238;
                    v107 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                    v108 = v_fneg32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7));
                    v109 = v_fmuladd32x4(v108, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v107, v_shuffle32x4(v104, v104, 2, 0, 5, 7)));
                    v110 = v_fadd32x4(v109, v109);
                    v111 = *(uint32_u *)&local_1f8[4];
                    v112 = *(uint32_u *)&local_1f8[12];
                    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                    v114 = *(uint32_u *)&local_1f8[8];
                    v115 = *(uint32_u *)local_1f8;
                    v116 = v_fadd32x4(v_fmuladd32x4(v113, v110, v_fadd32x4(v104, *(uint128_u *)&local_1f8[16])), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v107)));
                    v117 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v118 = v_shuffle32x4(v117, v106, 0, 5, 2, 7);
                    v119 = v_shuffle32x4(v117, v106, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v119, v119, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle64x2(v106, v117, 1, 2), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v106, v113))));
                    *(uint128_t *)&local_238[16] = v116;
                    v2 = sub_144e23510(v99, *(uint32_u *)v102, local_238);
                    v101 = v101 + 1;
                } while (v4 != v101);
            }
            break;
        case 11:
            if (v4 != 0) {
                v120 = *(ptr_u *)&local_238[40];
                v121 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
                v122 = ((char *)((void *)this)) + 32;
                v123 = 0;
                do {
                    v124 = ((char *)(v120)) + (v123 << 2);
                    sub_144f64580(v121, *(uint32_u *)v124, local_238);
                    v125 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_238[48]));
                    *(uint64_u *)local_1d8 = 0;
                    *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_1d8[16] = 0;
                    sub_145744820(v125, local_1f8, local_1d8, v122);
                    v126 = *(uint128_t *)&local_1f8[16];
                    v127 = *(uint128_t *)local_238;
                    v128 = *(uint128_t *)local_1f8;
                    v129 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
                    v130 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
                    v131 = v_fmuladd32x4(v130, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v129, v_shuffle32x4(v126, v126, 2, 0, 5, 7)));
                    v132 = v_fadd32x4(v131, v131);
                    v133 = *(uint32_u *)&local_238[4];
                    v134 = *(uint32_u *)&local_238[12];
                    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                    v136 = *(uint32_u *)&local_238[8];
                    v137 = *(uint32_u *)local_238;
                    v138 = v_fadd32x4(v_fmuladd32x4(v135, v132, v_fadd32x4(v126, *(uint128_u *)&local_238[16])), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v129)));
                    v139 = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v140 = v_shuffle32x4(v139, v128, 0, 5, 2, 7);
                    v141 = v_shuffle32x4(v139, v128, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle64x2(v128, v139, 1, 2), v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 3, 2, 5, 4), v_fmul32x4(v128, v135))));
                    *(uint128_t *)&local_238[16] = v138;
                    v2 = sub_144e23510(v121, *(uint32_u *)v124, local_238);
                    v123 = v123 + 1;
                } while (v4 != v123);
            }
            break;
        default:
            __unreachable();
        }
    } else if (v4 == 0) {
        v2 = v5;
    } else {
        v142 = ((struct class_146696f80 *)(*(ptr_u *)&local_238[56]));
        v143 = 0;
        do {
            v144 = *(uint64_u *)&local_238[40] + (v143 << 2);
            sub_144db6f30(v142, local_238, *(uint32_u *)v144);
            v145 = *(uint128_t *)local_238;
            local_138 = *(uint128_t *)(((char *)((void *)this)) + 32);
            local_128 = v145;
            sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_238[48])), local_238, &local_128, &local_138);
            local_e8 = *(uint128_t *)local_238;
            v2 = sub_145233fd0(v142, *(uint32_u *)v144, &local_e8);
            v143 = v143 + 1;
        } while (v4 != v143);
    }
    return v2;
}
