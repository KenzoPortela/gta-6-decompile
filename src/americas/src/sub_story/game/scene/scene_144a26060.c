#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a26060.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/network/network_143ddc830.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

int8_t sub_144a26060(struct s_144a26060_0 *a1)
{
    if (a1->f0x10_f32 >= a1->f0x30_f32) {
        if (a1->f0x14_f32 >= a1->f0x34_f32) {
            if (a1->f0x40_f32 >= a1->f0x20_f32) {
                return a1->f0x44_f32 >= a1->f0x24_f32;
            }
        }
    }
    return 0;
}

int8_t sub_144a260a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    uint8_t v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_ole32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 3) != 0) {
        v4 = 1;
    } else {
        v5 = v_fsub32x4(v1, v2);
        v6 = v_fmul32x4(v5, v5);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 9.999999e-9f;
    }
    return v4;
}

uint64_t sub_144a26110(void *a1, struct s_144a26110_1 *a2)
{
    float v1, v5;
    uint128_t v2, v4;
    uint32_t v3;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!(v1 > -1.0f)) {
        v4 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v4 = 0x3fc90fdb;
    } else {
        v4 = asinf(v1);
    }
    v5 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) + -1.0f;
    sub_1453e9e70(a1 + 80, ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v3)));
    sub_1453e9e70(a1 + 108, v4);
    return ((uint64_t (*)(FD_ANYARGS))sub_1453e9e70)(a1 + 136, 0.0f);
}

void sub_144a261f0(struct s_144a261f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v3, *v19;
    struct s_144a261f0_32 *v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20, v21, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v39, v40, v41, v44, v45, v46, v47, v48, v53, v55, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v97, v98, v99, v101, v102, v103, v105,
        v106, v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v128, v129, v131, v132, v135, v136, v138, v139, v140, v141, v142, v143, v145,
        v147, v148, v149, v150, v152, v153, v155, v156, v158, v159, v161, v162, v165, v167, v168, v169,
        v170;
    uint8_t v5, v22, v42, v43, v50, v52, v63, v126, v144, v163, v166;
    float v16, v17, v34, v36, v37, v38;
    v256_t v18, v54, v95, v96, v100, v104, v108, v127, v130, v134, v137, v151, v154, v157, v160;
    bool v23;
    uint32_t v35, v49, v51, v133, v146;
    uint64_t v89, v164;
    struct s_144a261f0_33 *v90;
    uint8_t local_459;
    uint128_t local_458;
    uint8_t local_448[8];
    uint8_t local_438[128];
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[64];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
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

    v1 = (void *)a5;
    v2 = (struct s_144a261f0_32 *)a12;
    v3 = v1 + 48;
    v4 = *(uint128_t *)v3;
    v5 = v2->f0xe5_8;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4);
    v8 = *(uint128_t *)a4;
    local_459 = (v5 >> 1) & 1;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    ((void (*)(FD_ANYARGS))sub_144a27110)(a1, &local_459, v5 & 1, v2->f0xcc_32, v2->f0xd0_32, v2->f0xd4_32,   &v15);
    v16 = a1->f0xb8_f32;
    v17 = a1->f0xbc_f32;
    local_f8 = *(uint128_t *)a4;
    v18 = *(v256_u *)v1;
    v19 = v1 + 16;
    *(v256_u *)&local_388[16] = *(v256_u *)v19;
    *(v256_u *)local_388 = v18;
    v20 = *(uint128_t *)v3;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_388[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    sub_144fa0300(local_448, local_388, &local_f8);
    v22 = 64;
    v23 = f32_unordered(v16, 0.0f);
    if (f32_lessgreater(v16, 0.0f) || v23 || v17 != 0.0f) {
        v24 = v_fsub32x4(*(uint128_t *)a3, v7);
        v25 = v_fmul32x4(v24, v24);
        if ((a1->f0xc4_8 & 1) == 0) {
            v26 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fsub32x4(v14, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28));
        } else {
            v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = rsqrtps(v32);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        }
        v34 = a1->f0xbc_f32;
        if (!(v34 > as_f32((uint32_t)v30))) {
            v35 = 0;
        } else {
            v36 = a1->f0xb8_f32;
            v37 = v34 - v36;
            if (v37 >= 1e-6f) {
                v38 = (as_f32((uint32_t)v30) - v36) / v37;
                v35 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v38), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v38), 0, 32));
            } else {
                v35 = (uint32_t)~(int32_t)-(int32_t)(v34 <= as_f32((uint32_t)v30)) & 0x3f800000;
            }
            v22 = 0;
        }
    } else {
        v35 = 0;
    }
    v39 = a1->f0x20_64;
    v40 = a1->f0x10_64;
    v41 = v_shuffle32x4((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0);
    v42 = a9;
    v43 = a7;
    *(uint128_t *)&local_438[112] = v41;
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v40, v40);
    v45 = v_fmuladd32x4(v41, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v39);
    if (as_f32((uint32_t)v15) > 1e-5f) {
        v46 = (uint32_t)v15;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_fmul32x4(v_fadd32x4(v40, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = v_fmuladd32x4(v47, v_fsub32x4(v48, v45), v45);
        v44 = v_fmuladd32x4(v47, v_fsub32x4(v48, v44), v44);
    }
    v49 = a1->f0xc0_32;
    if (((v43 ^ 1) | v42 | (v49 == 0)) == 0) {
        v50 = a1->f0xc4_8;
    } else {
        v51 = v22;
        v52 = (a1->f0xc4_8 & 0xbf) | (uint8_t)(a8 != 0 ? v51 : (v42 != 0 ? v51 : 0));
        a1->f0xc4_8 = v52;
        v50 = v52;
    }
    v53 = v_fmul32x4(v_fadd32x4(v45, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if ((v50 & 0x40) != 0) {
        local_108 = v53;
        local_118 = v7;
        v54 = *(v256_u *)v1;
        *(v256_u *)&local_388[16] = *(v256_u *)v19;
        *(v256_u *)local_388 = v54;
        v55 = *(uint128_t *)v3;
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_388[48] = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
        sub_144a271e0(local_438, local_388, v14, &local_118, &local_108);
        v57 = *(uint128_t *)local_438;
    } else {
        v58 = *(uint128_t *)v19;
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
    }
    v63 = a10;
    v64 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_fcmp_olt32x4(0, v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v57);
    v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
    v70 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
    v71 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v68, v68, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v70, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v69, 0x3f800000)));
    v72 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 2, 4, 7), v70));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
    v78 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    *(uint128_t *)&local_388[32] = v77;
    v80 = v_fmuladd32x4(v_fneg32x4(v79), v70, v_fmul32x4(v78, v69));
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    *(uint128_t *)local_388 = v85;
    v86 = *(uint32_u *)&local_448[4];
    *(uint128_t *)&local_388[16] = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v79));
    *(uint128_t *)&local_388[48] = v7;
    v87 = v_shuffle32x4(v45, v86, 0, 4, 2, 3);
    v88 = v_shuffle32x4(v44, v86, 0, 4, 2, 3);
    if (v49 == 0) {
        if ((a2 | v42) != 1) {
            local_138 = *(uint128_t *)a13;
            v89 = (uint64_t)&local_138;
        } else {
            local_128 = v57;
            v89 = (uint64_t)&local_128;
        }
        sub_144a26110(a1, v89);
        if ((a1->f0xc4_8 & 0x48) == 64) {
            v90 = (struct s_144a261f0_33 *)a6;
            v91 = v90->f0x0_32;
            v92 = v_shuffle32x4(v91, v91, 0, 1, 5, 4);
            v93 = v_fadd32x4(v53, v92);
            *(uint128_t *)&local_438[64] = v93;
            v94 = v_shuffle32x4(v93, (uint128_t)v90->f0x4_32, -1, 4, -1, -1);
            local_158 = v7;
            local_148 = v_fsub32x4(v53, v92);
            v95 = *(v256_u *)v19;
            *(uint128_t *)&local_438[96] = v_fadd32x4(v53, v94);
            v96 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = v95;
            *(uint128_t *)&local_438[80] = v_fsub32x4(v53, v94);
            *(v256_u *)local_438 = v96;
            v97 = *(uint128_t *)v3;
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v98, v98, 1, 3), v97);
            sub_144a271e0(&local_458, local_438, v14, &local_158, &local_148);
            v99 = *(uint128_t *)&local_438[64];
            local_188 = v7;
            local_178 = v99;
            v100 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v100;
            v101 = *(uint128_t *)v3;
            v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v101);
            sub_144a271e0(&local_168, local_438, v14, &local_188, &local_178);
            v103 = *(uint128_t *)&local_438[80];
            local_1a8 = v7;
            local_198 = v103;
            v104 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v104;
            v105 = *(uint128_t *)v3;
            v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v106, v106, 1, 3), v105);
            sub_144a271e0(&local_398, local_438, v14, &local_1a8, &local_198);
            v107 = *(uint128_t *)&local_438[96];
            local_1c8 = v7;
            local_1b8 = v107;
            v108 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v108;
            v109 = *(uint128_t *)v3;
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v109);
            sub_144a271e0(&local_3a8, local_438, v14, &local_1c8, &local_1b8);
            v111 = v_shuffle32x4(v_fmul32x4(v85, local_458), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = v_shuffle32x4(v_fmul32x4(v85, local_168), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = *(uint128_t *)a13;
            v116 = v_shuffle32x4(v_fmul32x4(v85, v115), 0, 0, 1, 2, 7);
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v118) & (uint32_t)v_fcmp_olt32x4(v118, v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)))) & 1) != 0 && (v119 = v_shuffle32x4(v_fmul32x4(v77, v115), 0, 0, 1, 2, 7), v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)), v121 = v_shuffle32x4(v_fmul32x4(v77, local_3a8), 0, 0, 1, 2, 7), v122 = v_shuffle32x4(v_fmul32x4(v77, local_398), 0, 0, 1, 2, 7), v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v125 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), (((uint8_t)((uint32_t)v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)), v125) | (uint32_t)v_fcmp_uge32x4(v125, v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)))) | v42) & 1) == 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 & 0xbf;
            }
        }
    }
    v126 = a11;
    local_1e8 = v87;
    local_1f8 = v7;
    v127 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v127;
    v128 = *(uint128_t *)v3;
    v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v129, v129, 1, 3), v128);
    sub_144a271e0(local_1d8, local_438, v14, &local_1f8, &local_1e8);
    local_208 = v88;
    local_218 = v7;
    v130 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v130;
    v131 = *(uint128_t *)v3;
    v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v132, v132, 1, 3), v131);
    sub_144a271e0(local_3b8, local_438, v14, &local_218, &local_208);
    v133 = *(uint32_u *)local_448;
    local_248 = v7;
    local_238 = v_shuffle32x4(v_shuffle32x4(v87, (uint128_t)v133, 4, 5, 2, 3), v45, 0, 5, 2, 3);
    v134 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v134;
    v135 = *(uint128_t *)v3;
    v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v136, v136, 1, 3), v135);
    sub_144a271e0(local_228, local_438, v14, &local_248, &local_238);
    local_268 = v_shuffle32x4(v_shuffle32x4(v88, (uint128_t)v133, 4, 5, 2, 3), v44, 0, 5, 2, 3);
    local_278 = v7;
    v137 = *(v256_u *)v1;
    *(v256_u *)&local_438[16] = *(v256_u *)v19;
    *(v256_u *)local_438 = v137;
    v138 = *(uint128_t *)v3;
    v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v138, v138, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v139, v139, 1, 3), v138);
    sub_144a271e0(local_258, local_438, v14, &local_278, &local_268);
    if (__builtin_expect(!!(((local_459 ^ 1) | v63) != 1), 0)) {
        v140 = 0;
        v141 = 0;
        v142 = 0;
        v143 = 0;
        v144 = 0;
    } else if (a1->f0x40_f32 - a1->f0x30_f32 > 1e-6f || a1->f0x44_f32 - a1->f0x34_f32 > 1e-6f) {
        if ((uint8_t)sub_144a26060(a1) == 0) {
            v140 = 0;
            v141 = 0;
            v142 = 0;
            v143 = 0;
            v144 = 0;
        } else {
            v145 = a1->f0x40_64;
            v146 = *(uint32_u *)&local_448[4];
            v147 = a1->f0x30_64;
            local_298 = v7;
            v148 = *(uint128_t *)&local_438[112];
            v149 = v_fmuladd32x4(v148, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v145), v145);
            v150 = v_fmuladd32x4(v_fneg32x4(v148), v147, v147);
            *(uint32_u *)local_288 = v149;
            *(uint32_u *)&local_288[4] = v146;
            *(uint64_u *)&local_288[8] = (uint64_t)(v149 >> 64);
            v151 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v151;
            v152 = *(uint128_t *)v3;
            v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v153, v153, 1, 3), v152);
            sub_144a271e0(&local_458, local_438, v14, &local_298, local_288);
            *(uint32_u *)local_2a8 = v150;
            v142 = local_458;
            *(uint32_u *)&local_2a8[4] = v146;
            *(uint64_u *)&local_2a8[8] = (uint64_t)(v150 >> 64);
            local_2b8 = v7;
            v154 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v154;
            v155 = *(uint128_t *)v3;
            v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v156, v156, 1, 3), v155);
            sub_144a271e0(&local_458, local_438, v14, &local_2b8, local_2a8);
            *(uint32_u *)local_2c8 = v133;
            v143 = local_458;
            *(uint32_u *)&local_2c8[4] = (uint32_t)(v149 >> 32);
            *(uint64_u *)&local_2c8[8] = (uint64_t)(v149 >> 64);
            local_2d8 = v7;
            v157 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v157;
            v158 = *(uint128_t *)v3;
            v159 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v158, v158, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v159, v159, 1, 3), v158);
            sub_144a271e0(&local_458, local_438, v14, &local_2d8, local_2c8);
            *(uint32_u *)local_2e8 = v133;
            v140 = local_458;
            *(uint32_u *)&local_2e8[4] = (uint32_t)(v150 >> 32);
            *(uint64_u *)&local_2e8[8] = (uint64_t)(v150 >> 64);
            local_2f8 = v7;
            v160 = *(v256_u *)v1;
            *(v256_u *)&local_438[16] = *(v256_u *)v19;
            *(v256_u *)local_438 = v160;
            v161 = *(uint128_t *)v3;
            v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v161, v161, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_438[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v162, v162, 1, 3), v161);
            sub_144a271e0(&local_458, local_438, v14, &local_2f8, local_2e8);
            v141 = local_458;
            v144 = 1;
        }
    } else {
        v140 = 0;
        v141 = 0;
        v142 = 0;
        v143 = 0;
        v144 = 0;
    }
    v163 = a1->f0xc4_8;
    v164 = a13;
    local_308 = v140;
    local_318 = v141;
    local_338 = v143;
    local_328 = v142;
    v165 = *(uint128_t *)v19;
    v166 = a7;
    v167 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v170 = rsqrtps(v169);
    local_348 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v165);
    sub_144a27290(a1, local_388, &local_348, local_3b8, local_1d8, &local_338, &local_328, local_258, local_228, &local_318, &local_308, v166, v144, v126, (v163 & 8) >> 3, v164);
    a1->f0xc0_32 = a1->f0xc0_32 + 1;
    return;
}

void sub_144a27110(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1, v7;
    struct s_144a27110_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v10;
    int32_t v8;
    void *v9;
    uint128_t local_38;

    if (a3 == 0) {
        v1 = *(uint8_t *)a2;
    } else {
        v2 = (struct s_144a27110_32 *)sub_144f96b80();
        if (v2 == NULL) {
            v2 = (struct s_144a27110_32 *)sub_14520d610();
            if (v2 == NULL) {
                v3 = a4;
                v4 = 0;
                goto L_b8;
            }
            v3 = a4;
        } else {
            v3 = as_f32(a5);
        }
        v2 = (struct s_144a27110_32 *)sub_1450bb780(v2->f0x9c_32);
        if (v2 == NULL) {
            v4 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v2, &local_38,   &v2);
            v4 = local_38;
        }
    L_b8:
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v3 * v3) | *(uint8_t *)a2;
        *(uint8_t *)a2 = v7;
        v1 = v7;
    }
    v8 = a6;
    v9 = a1 + 136;
    if ((v1 & 1) != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    sub_1453e6220(v9, v10, v8, 1.0f, 0);
    return;
}

void *sub_144a271e0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a5;
    v1 = (void *)sub_143ddcbb0(&local_28, a2, &local_38, a3);
    v2 = local_28;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    return v1;
}

void sub_144a27290(struct s_144a27290_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint64_t a16)
{
    uint8_t v1, v2, v3, v9, v20, v22, v27, v55, v56, v57, v58, v59, v61, v62, v65, v66, v192, v252;
    void *v4, *v5, *v7, *v8, *v10, *v12, *v14;
    struct s_144a27290_32 *v6;
    uint64_t v11, v21, v28, v199;
    uint128_t v13, v15, v16, v17, v18, v19, v23, v24, v25, v26, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v172, v173, v174, v182, v183,
        v184, v185, v186, v187, v188, v190, v191, v194, v196, v197, v198, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v248, v249, v250, v251, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v318, v319, v320, v321, v322, v323, v324, v326;
    bool v32, v53, v54, v60, v63, v64, v193, v195, v253;
    float v39, v40, v52, v115, v171, v175, v176, v177, v178, v179, v180, v181, v254, v310, v311, v312,
        v313, v314, v315, v316, v317, v325;
    uint32_t v119, v247;
    struct s_1453e9e70_0 *v189;
    uint8_t local_158[16];
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a15;
    v2 = a12;
    v3 = a14;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = (struct s_144a27290_32 *)a16;
    v7 = (void *)a10;
    v8 = (void *)a11;
    v9 = a13;
    v10 = (void *)a9;
    v11 = a8;
    v12 = (void *)a5;
    v13 = *(uint128_t *)a2;
    v14 = a2 + 32;
    v15 = *(uint128_t *)v14;
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = a1->f0xc4_8;
    v21 = (uint32_t)((v11 & 0xffffffffffffff00) | v20);
    v22 = ((v20 >> 1) | v20) & 4;
    v23 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmul32x4(v15, *(uint128_u *)v10);
    v27 = (v20 & 0xfb) | ((v20 >> 2) & 2);
    v28 = (v21 & 0xffffffffffffff00) | v27;
    a1->f0xc4_8 = v28 + ((v21 & 0xffffffffffffff00) | v22);
    v29 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v9 == 0;
    if (!v32 && (v27 & 2) == 0) {
        v33 = *(uint128_t *)v14;
        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v8), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    v38 = *(uint128_t *)a2;
    *(uint64_u *)local_158 = v28;
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (!v32 && v22 == 0) {
        v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v5), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    }
    v45 = *(uint128_t *)v6;
    v46 = v_shuffle64x2(v45, v45, 1, 2);
    v47 = v_shuffle32x4(v_fmul32x4(v38, v45), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)v14), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    v53 = v39 > v52;
    v54 = v52 > v40;
    v55 = as_f32((uint32_t)v51) > as_f32((uint32_t)v31);
    v56 = v53 & v54;
    v57 = v55;
    v58 = (-0.76f > as_f32((uint32_t)v46)) & ~(~v56 | ((v20 & 0x30) == 0) | v55);
    v59 = v55 | v58;
    v60 = v58 == 0;
    v61 = v60 ? (uint32_t)v54 : (uint32_t)((v20 & 0x10) == 0);
    v62 = v60 ? (uint32_t)v53 : (uint32_t)((v20 & 0x20) == 0);
    v63 = f32_unordered(as_f32((uint32_t)v25), as_f32((uint32_t)v31));
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v25), as_f32((uint32_t)v31)) && !v63), 1)) {
        v64 = f32_unordered(v40, v39);
        if (__builtin_expect(!!(!f32_lessgreater(v40, v39) && !v64 && v58 == 0), 1)) {
            if (((v56 | (uint8_t)((uint32_t)v_fcmp_uge32x4(v46, 0xbf774bc7) | (uint32_t)v_fcmp_olt32x4(v31, v51))) & 1) != 0) {
                v61 = v54;
                v62 = v53;
                v59 = v57;
            } else {
                v61 = 1;
                v62 = 1;
                v59 = 1;
            }
        }
    }
    v65 = v61 & v62;
    v66 = (as_f32((uint32_t)v25) > as_f32((uint32_t)v51)) & v59;
    a1->f0xc4_8 = ((v65 ^ 1) << 2) | ((v20 & 0xf9) | ((v66 ^ 1) << 1));
    v67 = *(uint128_t *)v6;
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v75 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v72, v72, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v74, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v73)));
    v76 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7), v74));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
    v82 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
    v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
    v84 = v_fmuladd32x4(v_fneg32x4(v83), v74, v_fmul32x4(v82, v73));
    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
    v90 = *(uint128_t *)a3;
    v91 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v83));
    v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = v_fcmp_olt32x4(0, v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v90);
    v97 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
    v98 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
    v99 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v96, v96, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v98, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v97)));
    v100 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7), v98));
    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
    v106 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v107 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v108 = v_fmuladd32x4(v_fneg32x4(v107), v98, v_fmul32x4(v106, v97));
    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
    v114 = v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v107));
    if (!((v20 & 0x40) != 0)) {
        if (__builtin_expect(!!((v66 & v65) != 1), 1)) {
            v190 = v_shuffle64x2(v90, v90, 1, 2);
            *(uint128_t *)local_138 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v190 ^ 0x80000000), as_f32((uint32_t)v190)) + -1.0f) & as_u128(atan2f(v90 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v90, v90, 1, 1, 3, 3)));
            if (!(as_f32((uint32_t)v190) > -1.0f)) {
                v191 = 0xbfc90fdb;
                v192 = *(uint64_u *)local_158;
            } else {
                v192 = *(uint64_u *)local_158;
                if (!(1.0f > as_f32((uint32_t)v190))) {
                    v191 = 0x3fc90fdb;
                } else {
                    v191 = asinf(v190);
                }
            }
            *(uint32_u *)local_158 = v191;
            v193 = v22 == 0;
            if (__builtin_expect(!!(!v193), 1)) {
                v194 = v_fsub32x4(v91, *(uint128_u *)a4);
                v195 = v3 != 0;
                if (!v195) {
                    v194 = v194 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v196 = v_fadd32x4(v114, v194);
                local_f8 = v25;
                local_118 = v51;
                local_108 = u128(0x8000000080000000, 0x8000000080000000);
                v197 = v_fsub32x4(v91, *(uint128_u *)v12);
                if (!v195) {
                    v197 = v197 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v198 = v_fadd32x4(v114, v197);
                v199 = *(uint64_u *)atan2f;
                v200 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v203 = rsqrtps(v202);
                v204 = v_fcmp_olt32x4(0, v202) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v198);
                v205 = v_shuffle32x4(v204, v204, 1, 2, 4, 7);
                v206 = v_shuffle32x4(v204, v204, 2, 0, 5, 7);
                v207 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v204, v204, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v206, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v205)));
                v208 = v_fmuladd32x4(v_fneg32x4(v205), v_shuffle32x4(v207, v207, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v207, v207, 1, 2, 4, 7), v206));
                v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = rsqrtps(v211);
                v213 = v_fmul32x4(v208, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212));
                v214 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
                *(uint128_t *)local_128 = v213;
                v215 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
                v216 = v_fmuladd32x4(v_fneg32x4(v215), v206, v_fmul32x4(v214, v205));
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                v220 = rsqrtps(v219);
                v221 = v_fmul32x4(v216, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220));
                v222 = v_fmuladd32x4(v_fneg32x4(v214), v_shuffle32x4(v221, v221, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v221, v221, 2, 0, 5, 7), v215));
                v223 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v226 = rsqrtps(v225);
                v227 = v_fcmp_olt32x4(0, v225) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226), v196);
                v228 = v_shuffle32x4(v227, v227, 1, 2, 4, 7);
                v229 = v_shuffle32x4(v227, v227, 2, 0, 5, 7);
                v230 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v227, v227, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v229, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v228)));
                v231 = v_fmuladd32x4(v_fneg32x4(v228), v_shuffle32x4(v230, v230, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v230, v230, 1, 2, 4, 7), v229));
                v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                v235 = rsqrtps(v234);
                v236 = v_fmul32x4(v231, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235));
                v237 = v_shuffle32x4(v236, v236, 2, 0, 5, 7);
                v238 = v_shuffle32x4(v236, v236, 1, 2, 4, 7);
                v239 = v_fmuladd32x4(v_fneg32x4(v238), v229, v_fmul32x4(v237, v228));
                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                v243 = rsqrtps(v242);
                v244 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243);
                v245 = v_fmul32x4(v239, v244);
                v246 = v_fmuladd32x4(v_fneg32x4(v237), v_shuffle32x4(v245, v245, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v245, v245, 2, 0, 5, 7), v238));
                v247 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v199))(v222 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v222, v222, 1, 1, 3, 3), v238, v244);
                local_13c = v247;
                *(uint32_u *)local_128 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v199))(*(uint128_t *)local_128, v221);
                v248 = ((fn_t)v199)(v246 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v246, v246, 1, 1, 3, 3));
                v249 = ((fn_t)v199)(v236, v245);
                v250 = v_shuffle32x4(v_shuffle64x2(v246, v246, 1, 2), v222, 0, 6, -1, -1);
                v251 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v250 ^ u128(0x8000000080000000, 0x8000000080000000), v250), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v252 = movemask64x2(v_shuffle32x4(v251, v251, 0, 0, 5, 5));
                if ((v252 & 2) == 0) {
                    *(uint32_u *)local_128 = v247;
                }
                v191 = *(uint32_u *)local_158;
                if ((v252 & 1) == 0) {
                    v249 = v248;
                }
                if (v61 == 0) {
                    *(uint128_t *)local_138 = v249;
                }
                if (v62 == 0) {
                    *(uint128_t *)local_138 = *(uint32_u *)local_128;
                }
            }
            v253 = (v192 & 2) == 0;
            if (v253) {
                v254 = as_f32((uint32_t)v191);
            } else {
                v255 = v_fadd32x4(v114, v_fsub32x4(v91, *(uint128_u *)v10));
                v256 = v_fadd32x4(v114, v_fsub32x4(v91, *(uint128_u *)v11));
                v257 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v260 = rsqrtps(v259);
                v261 = v_fcmp_olt32x4(0, v259) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v255);
                v262 = v_shuffle32x4(v261, v261, 1, 2, 4, 7);
                v263 = v_shuffle32x4(v261, v261, 2, 0, 5, 7);
                v264 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v261, v261, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v263, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v262)));
                v265 = v_fmuladd32x4(v_fneg32x4(v262), v_shuffle32x4(v264, v264, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v264, v264, 1, 2, 4, 7), v263));
                v266 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
                v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                v269 = rsqrtps(v268);
                v270 = v_fmul32x4(v265, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v269, v269), v268), u128(0x3f0000003f000000, 0x3f0000003f000000)), v269, v269));
                v271 = v_shuffle32x4(v270, v270, 2, 0, 5, 7);
                v272 = v_shuffle32x4(v270, v270, 1, 2, 4, 7);
                v273 = v_fmuladd32x4(v_fneg32x4(v272), v263, v_fmul32x4(v271, v262));
                v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                v277 = rsqrtps(v276);
                v278 = v_fmul32x4(v273, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v277, v277), v276), u128(0x3f0000003f000000, 0x3f0000003f000000)), v277, v277));
                v279 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
                v280 = v_fmuladd32x4(v_fneg32x4(v271), v_shuffle32x4(v278, v278, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v278, v278, 2, 0, 5, 7), v272));
                v281 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                v283 = rsqrtps(v282);
                v284 = v_fcmp_olt32x4(0, v282) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v283, v283), v282), u128(0x3f0000003f000000, 0x3f0000003f000000)), v283, v283), v256);
                v285 = v_shuffle32x4(v284, v284, 1, 2, 4, 7);
                v286 = v_shuffle32x4(v284, v284, 2, 0, 5, 7);
                v287 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v284, v284, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v286, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v285)));
                v288 = v_fmuladd32x4(v_fneg32x4(v285), v_shuffle32x4(v287, v287, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v287, v287, 1, 2, 4, 7), v286));
                v289 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
                v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                v292 = rsqrtps(v291);
                v293 = v_fmul32x4(v288, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v292, v292), v291), u128(0x3f0000003f000000, 0x3f0000003f000000)), v292, v292));
                v294 = v_shuffle32x4(v293, v293, 2, 0, 5, 7);
                v295 = v_shuffle32x4(v293, v293, 1, 2, 4, 7);
                v296 = v_fmuladd32x4(v_fneg32x4(v295), v286, v_fmul32x4(v294, v285));
                v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                v300 = rsqrtps(v299);
                v301 = v_fmul32x4(v296, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v300, v300), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v300, v300));
                v302 = v_shuffle64x2(v280, v280, 1, 2);
                v303 = v_fmuladd32x4(v_fneg32x4(v294), v_shuffle32x4(v301, v301, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v301, v301, 2, 0, 5, 7), v295));
                if (!(as_f32((uint32_t)v302) > -1.0f)) {
                    v304 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v302))) {
                    v304 = 0x3fc90fdb;
                } else {
                    v304 = asinf(v302);
                }
                v305 = v_shuffle64x2(v303, v303, 1, 2);
                v254 = *(float_u *)local_158;
                if (!(as_f32((uint32_t)v305) > -1.0f)) {
                    v306 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v305))) {
                    v306 = 0x3fc90fdb;
                } else {
                    v306 = asinf(v305);
                }
                if (v59 != 0) {
                    v304 = (uint128_t)as_u32(v254);
                }
                v191 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v25)), 0, 32), v304, v306);
            }
            v307 = sub_1452a1570(insert128(v191, as_u32(as_f32((uint32_t)v191) - v254), 0, 32));
            if (v32) {
                v308 = 0;
                v309 = 0;
            } else {
                if (v193) {
                    v308 = 0;
                } else {
                    v310 = a1->f0xa4_f32;
                    if (v2 == 0) {
                        v308 = (uint128_t)as_u32(v310);
                    } else {
                        v308 = (uint128_t)as_u32(f32_min_x86(v310 * 3.0f, 200.0f));
                    }
                }
                if (v253) {
                    v309 = 0;
                } else {
                    v311 = a1->f0xb4_f32;
                    v312 = a1->f0xb0_f32;
                    v313 = a1->f0xac_f32;
                    v314 = f32_max_x86(as_f32((uint32_t)v307 ^ 0x80000000), as_f32((uint32_t)v307));
                    v315 = a1->f0xa8_f32;
                    v316 = v311 - v312;
                    if (__builtin_expect(!!(v316 >= 1e-6f), 1)) {
                        v317 = (v314 - v312) / v316;
                        v309 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v317 < 0.0f) & as_u32(f32_min_x86(1.0f, v317))), v313 - v315, v315));
                    } else {
                        v309 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v311 <= v314), (uint128_t)as_u32(v313), (uint128_t)as_u32(v315));
                    }
                    if (v2 != 0) {
                        v309 = (uint128_t)as_u32(v313);
                    }
                }
            }
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 80, *(uint128_t *)local_138, v308, 1.0f, 0,   &v318);
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 108, v191, v309, 1.0f, 0,   &v319);
            v320 = sinf(v318);
            v321 = cosf(v318);
            v322 = sinf(v319);
            v323 = cosf(v319);
            v324 = insert128(v323, as_u32(as_f32((uint32_t)v323) * as_f32((uint32_t)v320 ^ 0x80000000)), 0, 32);
            *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v324, insert128(v323, as_u32(as_f32((uint32_t)v323) * as_f32((uint32_t)v321)), 0, 32), 0, 4, 2, 3), v322, 0, 1, 4, 3), v324, 0, 1, 2, 4);
            *(uint128_t *)a1 = *(uint128_t *)v6;
            return;
        }
        *(uint128_t *)v6 = *(uint128_t *)a3;
        a1->f0xc4_8 = (uint8_t)(v9 != 0 ? (uint32_t)0 : 6) | (a1->f0xc4_8 & 0xf1);
        v325 = v6->f0x8_f32;
        v326 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v325) ^ 0x80000000), v325) + -1.0f) & as_u128(atan2f((uint128_t)v6->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6->f0x4_32));
        if (!(v325 > -1.0f)) {
            v116 = 0xbfc90fdb;
        } else if (!(1.0f > v325)) {
            v116 = 0x3fc90fdb;
        } else {
            v116 = asinf(v325);
        }
        sub_1453e9e70((void *)a1 + 80, v326);
        v189 = (void *)a1 + 108;
    } else {
        *(uint128_t *)v6 = v_fsub32x4(v_fadd32x4(v114, v91), *(uint128_u *)(a2 + 16));
        a1->f0xc4_8 = (uint8_t)(v9 != 0 ? (uint32_t)0 : 6) | (a1->f0xc4_8 & 0xf1);
        v115 = v6->f0x8_f32;
        v116 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115) + -1.0f) & as_u128(atan2f((uint128_t)v6->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6->f0x4_32));
        if (!(v115 > -1.0f)) {
            v117 = 0xbfc90fdb;
        } else if (!(1.0f > v115)) {
            v117 = 0x3fc90fdb;
        } else {
            v117 = asinf(v115);
        }
        if (v1 == 0) {
            sub_1453e9e70((void *)a1 + 108, v117);
        } else {
            v118 = v_shuffle64x2(v114, v114, 1, 2);
            if (!(as_f32((uint32_t)v118) > -1.0f)) {
                v119 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v118))) {
                v119 = 0x3fc90fdb;
            } else {
                v119 = (uint32_t)as_u128(asinf(v118));
            }
            *(uint32_u *)local_138 = v119;
            *(uint128_t *)local_158 = v116;
            local_118 = v51;
            v120 = v_fadd32x4(v114, v_fsub32x4(v91, *(uint128_u *)v10));
            v121 = v_fadd32x4(v114, v_fsub32x4(v91, *(uint128_u *)v11));
            v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v126 = v_fcmp_olt32x4(0, v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v120);
            v127 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
            v128 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
            v129 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v126, v126, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v128, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v127)));
            v130 = v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v129, v129, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 1, 2, 4, 7), v128));
            v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = rsqrtps(v133);
            v135 = v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134));
            v136 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
            v137 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
            v138 = v_fmuladd32x4(v_fneg32x4(v137), v128, v_fmul32x4(v136, v127));
            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = rsqrtps(v141);
            v143 = v_fmul32x4(v138, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142));
            v144 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v145 = v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v137));
            v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = rsqrtps(v147);
            v149 = v_fcmp_olt32x4(0, v147) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v121);
            v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
            v151 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
            v152 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v149, v149, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v151, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v150)));
            v153 = v_fmuladd32x4(v_fneg32x4(v150), v_shuffle32x4(v152, v152, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 1, 2, 4, 7), v151));
            v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = rsqrtps(v156);
            v158 = v_fmul32x4(v153, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157));
            v159 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
            v160 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
            v161 = v_fmuladd32x4(v_fneg32x4(v160), v151, v_fmul32x4(v159, v150));
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = rsqrtps(v164);
            v166 = v_fmul32x4(v161, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165));
            v167 = v_shuffle64x2(v145, v145, 1, 2);
            v168 = v_fmuladd32x4(v_fneg32x4(v159), v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v160));
            if (!(as_f32((uint32_t)v167) > -1.0f)) {
                v169 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v167))) {
                v169 = 0x3fc90fdb;
            } else {
                v169 = asinf(v167);
            }
            v170 = v_shuffle64x2(v168, v168, 1, 2);
            v116 = *(uint128_t *)local_158;
            v171 = *(float_u *)local_138;
            if (!(as_f32((uint32_t)v170) > -1.0f)) {
                v172 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v170))) {
                v172 = 0x3fc90fdb;
            } else {
                v172 = asinf(v170);
            }
            if (v59 != 0) {
                v169 = (uint128_t)as_u32(v171);
            }
            v173 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v25)), 0, 32), v169, v172);
            v174 = sub_1452a1570(insert128(v173, as_u32(as_f32((uint32_t)v173) - v171), 0, 32));
            v175 = a1->f0xb4_f32;
            v176 = a1->f0xb0_f32;
            v177 = v175 - v176;
            v178 = f32_max_x86(as_f32((uint32_t)v174 ^ 0x80000000), as_f32((uint32_t)v174));
            v179 = a1->f0xa8_f32;
            v180 = a1->f0xac_f32;
            if (v177 >= 1e-6f) {
                v181 = (v178 - v176) / v177;
                v182 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v181 < 0.0f) & as_u32(f32_min_x86(1.0f, v181))), v180 - v179, v179));
            } else {
                v182 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v175 <= v178), (uint128_t)as_u32(v180), (uint128_t)as_u32(v179));
            }
            ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 108, v173, v182, 1.0f, 0,   &v183);
            v184 = sinf(v116);
            v185 = cosf(v116);
            v186 = sinf(v183);
            v187 = cosf(v183);
            v188 = insert128(v187, as_u32(as_f32((uint32_t)v187) * as_f32((uint32_t)v184 ^ 0x80000000)), 0, 32);
            *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v188, insert128(v185, as_u32(as_f32((uint32_t)v185) * as_f32((uint32_t)v187)), 0, 32), 0, 4, 2, 3), v186, 0, 1, 4, 3), v188, 0, 1, 2, 4);
        }
        v189 = (void *)a1 + 80;
    }
    sub_1453e9e70(v189, v116);
    *(uint128_t *)a1 = *(uint128_t *)v6;
    return;
}
