#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140063c30.h"
#include "unsorted/140066af0.h"
#include "unsorted/140127220.h"
#include "unsorted/14016a240.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/140307190.h"
#include "unsorted/140317110.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1403979d0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1406353b0.h"
#include "unsorted/140661260.h"
#include "unsorted/140932010.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140b43a90.h"
#include "unsorted/14485da90.h"
#include "unsorted/14485daf0.h"
#include "unsorted/14485dba0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e63040.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145375520.h"
#include "unsorted/1453758b0.h"
#include "unsorted/1453c4270.h"
#include "unsorted/14544b420.h"

void sub_1406b9ef0(void)
{
    float v1, v5, v6, v9, v10, v11, v12, v14, v15, v17, v24, v26, v28, v44, v51, v52, v59, v60, v67, v68,
        v75, v76, v77, v80, v82, v85, v90, v91, v95, v96, v99, v102, v114, v120, v121, v125, v126, v128,
        v130, v132, v138, v139, v140, v141, v142, v143, v149, v150, v151, v158, v160, v161, v170, v174,
        v182, v184, v185, v186, v187, v189, v190, v192, v193, v194, v196, v198, v200, v204, v205, v206,
        v207, v208, v212, v213, v216, v217, v220, v221, v225, v231;
    uint32_t v2, v19, v39, v40, v97, v181, v209, v214, v219, v223, v226, v227;
    uint128_t v3, v4, v7, v16, v18, v20, v21, v22, v23, v25, v27, v30, v31, v33, v35, v36, v37, v38, v45,
        v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66, v69, v70,
        v71, v72, v73, v74, v78, v79, v81, v83, v84, v104, v105, v106, v107, v108, v110, v111, v112, v113,
        v115, v116, v117, v118, v119, v122, v123, v124, v127, v129, v131, v133, v135, v136, v137, v144,
        v145, v146, v148, v157, v159, v163, v164, v165, v166, v167, v168, v169, v171, v172, v173, v175,
        v176, v177, v178, v179, v180, v188, v191, v195, v201, v202, v203, v210, v215, v218, v222;
    bool v8, v13, v93, v98;
    uint64_t v29, v41, v86, v87, v88, v89, v94, v109, v134, v152, v156, v183;
    uint8_t v32, v34, v42;
    int64_t v43;
    void *v92, *v147, *v154, *v155, *v162, *v228, *v232, *v233;
    struct s_1406b9ef0_32 *v100;
    struct s_1406b9ef0_33 *v101;
    struct s_144e40a00_0 *v103;
    uint16_t v153;
    struct s_1409519a0_0 *v197;
    int16_t v199;
    struct s_1409519a0_0 *v211;
    struct s_1406b9ef0_34 *v224;
    struct s_1406b9ef0_35 *v229;
    struct s_1406b9ef0_36 *v230;
    uint8_t local_5c1;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint32_t local_5b8;
    uint32_t local_5b4;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint8_t local_5a8[40];
    uint8_t local_580[4];
    uint32_t local_57c;
    uint8_t local_578[16];
    uint128_t local_568;
    uint8_t local_558[32];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint64_t local_518;
    uint8_t local_50c[4];
    uint8_t local_508[112];
    uint64_t local_490;
    uint8_t local_488[796];
    uint8_t local_10e[38];

    v1 = *(float_u *)&g_149e70d90;
    v2 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)&g_14a9f49d8 != 0) {
        ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v3);
        *(uint32_u *)&g_14aa488fc = v3;
        v4 = *(uint32_u *)&g_14ab46204;
        v5 = as_f32((uint32_t)v3);
        *(uint32_u *)&g_14aa48904 = v4;
    } else {
        v6 = *(float_u *)(g_14aa48940 + ((uint64_t)*(uint8_t *)&g_14aa4894c << 2));
        ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v7);
        v5 = *(float_u *)&g_14aa488fc;
        if (as_f32((uint32_t)v7) > v5) {
            v5 = f32_fma(v1, v6, v5);
            v8 = !(v5 > as_f32((uint32_t)v7));
        } else {
            if (!(v5 > as_f32((uint32_t)v7))) goto L_b3;
            v5 = f32_fma(-v1, v6, v5);
            v8 = !(as_f32((uint32_t)v7) > v5);
        }
        *(float_u *)&g_14aa488fc = v5;
        if (!v8) {
            *(uint32_u *)&g_14aa488fc = v7;
            v5 = as_f32((uint32_t)v7);
        }
    L_b3:
        v9 = *(float_u *)&g_14ab46204;
        v10 = *(float_u *)&g_14aa48904;
        v11 = *(float_u *)(g_14aa48930 + ((uint64_t)*(uint8_t *)&g_14aa4893c << 2));
        if (v9 > v10) {
            v12 = f32_fma(v1, v11, v10);
            v4 = (uint128_t)as_u32(v12);
            v13 = !(v12 > v9);
        } else {
            if (!(v10 > v9)) {
                v4 = (uint128_t)as_u32(v10);
                goto L_b5;
            }
            v14 = f32_fma(-v1, v11, v10);
            v4 = (uint128_t)as_u32(v14);
            v13 = !(v9 > v14);
        }
        *(uint32_u *)&g_14aa48904 = v4;
        if (!v13) {
            v4 = (uint128_t)as_u32(v9);
            *(uint32_u *)&g_14aa48904 = v4;
        }
    }
L_b5:
    v15 = *(float_u *)&g_14aa488f8;
    v16 = sub_144d9ff70(&g_14aa484a0, v15 * 0.001f);
    v17 = as_f32((uint32_t)v16) * v5;
    v18 = insert128(v16, as_u32(v17), 0, 32);
    v19 = *(uint32_u *)&g_14ab46198;
    *(float_u *)&g_14aa48900 = v17;
    *(uint32_u *)&g_14aa48908 = v19;
    v20 = sub_144d9ff70(&g_14aa482e0, v18);
    *(float_u *)&g_14aa488e0 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa482a8, v4)), as_f32((uint32_t)v20));
    v21 = sub_144d9ff70(&g_14aa48350, v18);
    *(float_u *)&g_14aa488e4 = f32_min_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa48318, v4)), as_f32((uint32_t)v21));
    v22 = sub_144d9ff70(&g_14aa483c0, v18);
    *(float_u *)&g_14aa488f4 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa48388, v4)), as_f32((uint32_t)v22));
    v23 = sub_144d9ff70(&g_14aa48430, v18);
    *(float_u *)&g_14aa488e8 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_14aa483f8, v4)), as_f32((uint32_t)v23));
    if (!(0.1f >= as_f32((uint32_t)v4))) {
        v24 = 0.0f;
    } else {
        v24 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50, f32_max_x86(1.0f - *(float_u *)&g_14aa48910, 0.1f), v15);
    }
    *(float_u *)&g_14aa488f8 = v24;
    *(uint64_u *)local_528 = 0x3727c5ac;
    *(uint64_u *)&local_528[8] = 0x469c4000;
    *(uint64_u *)local_538 = 0x3727c5ac;
    *(uint64_u *)&local_538[8] = 0x469c4000;
    *(uint64_u *)local_508 = 0x3727c5ac;
    *(uint64_u *)&local_508[8] = 0x469c4000;
    *(uint64_u *)local_578 = 0x3727c5ac;
    *(uint64_u *)&local_578[8] = 0x469c4000;
    sub_1406bb710(local_528, local_538, local_508, local_578);
    v25 = *(uint32_u *)local_528;
    v26 = *(float_u *)local_508;
    v27 = *(uint32_u *)local_578;
    if ((v_fcmp_ugt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)*(uint32_u *)local_538, 0, 4, 2, 3), (uint128_t)as_u32(v26), 0, 1, 4, 3), v27, 0, 1, 2, 4), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_145375520(&g_14aa46cc0);
        sub_1406bbcc0(&g_14aa46cc0); return;
    }
    local_57c = 0;
    sub_1450c5b80(0, &local_57c);
    v28 = as_f32(local_57c);
    *(uint64_u *)&g_14aa4890c = 0x3f8000003f800000;
    local_57c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v28)));
    local_568 = 0;
    *(uint128_t *)local_5a8 = 0;
    v29 = sub_1450c5b80(0, 0);
    v30 = *(uint128_t *)&g_149e6efa0;
    local_5c1 = v29;
    sub_144ec37c0(local_488);
    v31 = v_fsub32x4(v30, *(uint128_u *)local_488);
    v32 = *(uint8_t *)&g_149e6fec0;
    sub_1453c4270(&g_149e6ef88, v32, *(uint32_u *)&g_14abbef4c);
    if (v32 == 1 && (*(uint8_t *)&g_149e6ef94 & 4) != 0) {
        v33 = *(uint128_t *)&g_149e6feb0;
        *(uint32_u *)&g_149e6efc0 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)&g_149e6efa0 = v33;
    }
    *(uint32_u *)local_50c = 0;
    *(uint32_u *)local_580 = 0;
    sub_144fc44c0(local_50c, local_580, 4);
    v34 = *(uint8_t *)local_50c;
    if (*(uint8_t *)local_580 > v34) {
        v35 = v_fmul32x4(v31, v31);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        v39 = *(uint32_u *)&local_578[8];
        v40 = *(uint32_u *)&local_578[12];
        *(uint128_t *)&local_508[96] = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        local_5ac = v39;
        local_5b0 = v40;
        local_5c0 = as_u32(v1 * 0.2f);
        *(uint64_u *)&local_508[80] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_508[88] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_508[64] = 0xffffff81ffffff81;
        *(uint64_u *)&local_508[72] = 0xffffff81ffffff81;
        *(uint64_u *)&local_508[48] = 0x7fffff007fffff;
        *(uint64_u *)&local_508[56] = 0x7fffff007fffff;
        *(uint64_u *)&local_508[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_508[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_508[16] = 0x8000000080000000;
        *(uint64_u *)&local_508[24] = 0x8000000080000000;
        v41 = v34;
        do {
            v42 = *(uint32_u *)(g_14aa47e2c + (v41 << 3));
            v43 = v42;
            sub_140b44070(0, local_5a8, &local_568);
            v44 = *(float_u *)&local_5a8[8];
            v45 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v46 = v_fmul32x4(v45, v45);
            v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = rsqrtps(v48);
            sub_14510d440(local_488, (uint32_t)v41);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v45, *(uint128_u *)local_488));
            v51 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), 0.0f);
            sub_140b44070(1, local_5a8, &local_568);
            v52 = *(float_u *)&local_5a8[8];
            v53 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v54 = v_fmul32x4(v53, v53);
            v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = rsqrtps(v56);
            sub_14510d440(local_488, (uint32_t)v41);
            v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v_fmul32x4(v53, *(uint128_u *)local_488));
            v59 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), 0.0f);
            sub_140b44070(2, local_5a8, &local_568);
            v60 = *(float_u *)&local_5a8[8];
            v61 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v62 = v_fmul32x4(v61, v61);
            v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = rsqrtps(v64);
            sub_14510d440(local_488, (uint32_t)v41);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v61, *(uint128_u *)local_488));
            v67 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))), 0.0f);
            sub_140b44070(3, local_5a8, &local_568);
            v68 = *(float_u *)&local_5a8[8];
            v69 = v_fsub32x4(*(uint128_t *)local_5a8, local_568);
            v70 = v_fmul32x4(v69, v69);
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = rsqrtps(v72);
            sub_14510d440(local_488, (uint32_t)v41);
            v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v_fmul32x4(v69, *(uint128_u *)local_488));
            v75 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))), 0.0f);
            v76 = f32_fma(v68, v75 * v75, f32_fma(v60, v67 * v67, f32_fma(v52, v59 * v59, v44 * (v51 * v51))));
            v77 = f32_fma(f32_min_x86(1.5f, (float)(int64_t)(uint64_t)(v2 - *(uint32_u *)&g_149e6efc0) * 0.001f), -0.6666667f, 1.0f);
            sub_14510d440(local_488, v42);
            v78 = v_fmul32x4(*(uint128_t *)&local_508[96], *(uint128_u *)local_488);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = as_f32((uint32_t)sub_144d9ff70(&g_14aa48778, insert128(v79, as_u32(f32_fma(0.5f, as_f32((uint32_t)v79), 0.5f) * v77), 0, 32)));
            v81 = exp2f(v80 * 0.1660964f);
            local_5b8 = as_u32(v80 + 99.0f);
            v82 = *(float_u *)&g_149ed88f8;
            *(float_u *)&local_5a8[36] = v76;
            local_5bc = (uint32_t)sub_144d9ff70(&g_14aa48200, (uint128_t)as_u32(v82 - v76) & *(uint128_u *)&local_508[80]);
            local_5b4 = (uint32_t)sub_1450c5bc0(v42);
            v83 = sub_1450c5c20(v42);
            v84 = sub_1450c5d80(v42);
            v85 = as_f32((uint32_t)v84) * *(float_u *)&g_14aab8588;
            if (local_5c1 == 0) {
                v86 = v43 << 2;
                *(uint32_u *)(g_14aa473e8 + v86) = v83;
                v87 = v86 + (uint64_t)g_14aa473d8;
                *(float_u *)v87 = v85;
            } else {
                v88 = v43 << 2;
                v89 = v88 + (uint64_t)g_14aa473e8;
                v90 = *(float_u *)v89;
                if (!(as_f32((uint32_t)v83) > v90)) {
                    if (!(v90 > as_f32((uint32_t)v83))) goto L_1406ba75b;
                    v91 = v90 - as_f32(local_5c0);
                    v92 = (void *)&g_14aa46bb0;
                    v93 = !(as_f32((uint32_t)v83) > v91);
                } else {
                    v91 = v90 + as_f32(local_5c0);
                    v92 = (void *)&g_14aa46bb0;
                    v93 = !(v91 > as_f32((uint32_t)v83));
                }
                *(float_u *)(v92 + v88 + 2104) = v91;
                if (!v93) {
                    *(uint32_u *)v89 = v83;
                }
            L_1406ba75b:
                v94 = v88 + (uint64_t)g_14aa473d8;
                v95 = *(float_u *)v94;
                if (!(v85 > v95)) {
                    if (!(v95 > v85)) goto L_b28;
                    v96 = v95 - as_f32(local_5c0);
                    v97 = as_u32(v96);
                    v98 = !(v85 > v96);
                } else {
                    v99 = v95 + as_f32(local_5c0);
                    v97 = as_u32(v99);
                    v98 = !(v99 > v85);
                }
                *(uint32_u *)v94 = v97;
                if (!v98) {
                    *(float_u *)v94 = v85;
                }
            }
        L_b28:
            v100 = *(ptr_u *)&g_14ab56e38;
            *(uint32_u *)&g_14aa48914 = 0x3f800000;
            v101 = (struct s_1406b9ef0_33 *)sub_144dd7510(v100->f0x9c_32);
            if (v101 == NULL) {
                v102 = 1.0f;
            } else {
                v103 = (struct s_144e40a00_0 *)sub_144db7a10(v101->f0x9c_32);
                if (v103 == NULL) {
                    v102 = 1.0f;
                } else {
                    sub_144e40a00(v103, local_488);
                    v104 = *(uint128_t *)local_488;
                    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    *(uint32_u *)(g_14aa47408 + (v43 << 2)) = v107;
                    v102 = 1.0f - as_f32((uint32_t)sub_144d9ff70(&g_14aa48858, v107));
                    *(float_u *)&g_14aa48914 = v102;
                }
            }
            if (v42 > 4) {
                v108 = 0;
            } else {
                v108 = *(uint32_u *)((v102 > 0.5f ? (uint64_t)&g_14aabc480 : (uint64_t)&g_14aabc494) + (v43 << 2));
            }
            v109 = v43 << 2;
            *(uint32_u *)(g_14aa473f8 + v109) = v108;
            v110 = *(uint32_u *)(g_14aa473d8 + v109);
            v111 = sub_144d9ff70(&g_14aa48270, v110);
            v112 = *(uint32_u *)(g_14aa473e8 + v109);
            v113 = sub_144d9ff70(&g_14aa485f0, v112);
            v114 = as_f32(local_57c);
            v115 = sub_144d9ff70(&g_14aa48238, v110);
            v116 = v_shuffle32x4(v115, sub_144d9ff70(&g_14aa48628, v112), 0, 4, 2, 3);
            v117 = v_fmul32x4(v116, u128(0x3851b7173851b717, 0x3851b7173851b717));
            v118 = (v117 & *(uint128_u *)&local_508[48]) | *(uint128_u *)&local_508[32];
            v119 = v_fcmp_olt32x4(0, v116) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v117, 23), *(uint128_u *)&local_508[64])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v120 = f32_fma(v114, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 7, 7)));
            if (!(v120 > 0.0f)) {
                v121 = 0.0f;
            } else {
                v121 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v120, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            *(uint128_t *)&local_558[16] = v81 & (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(local_5b8));
            v122 = sub_144d9ff70(&g_14aa48580, v108);
            v123 = sub_144d9ff70(&g_14aa485b8, v108);
            v124 = local_5b4;
            v125 = f32_fma(as_f32((uint32_t)v111) - as_f32((uint32_t)v113), v114, as_f32((uint32_t)v113)) * (as_f32((uint32_t)v122) * as_f32((uint32_t)sub_144d9ff70(&g_14aa48660, v124)));
            v126 = f32_min_x86(f32_min_x86(v121, as_f32((uint32_t)v123)), as_f32((uint32_t)sub_144d9ff70(&g_14aa48698, v124)));
            v127 = sub_14485dba0(v42);
            v128 = as_f32((uint32_t)v127) * *(float_u *)&g_14aa4890c;
            *(float_u *)(g_14aa48160 + v109) = v128;
            v129 = sub_144d9ff70(&g_14aa48468, insert128(v127, as_u32(v128), 0, 32));
            v130 = *(float_u *)&g_14aa48910;
            v131 = sub_140933710(v42);
            v132 = as_f32((uint32_t)v131) * v130;
            v133 = insert128(v131, as_u32(v132), 0, 32);
            v134 = v109 + (uint64_t)g_14aa48170;
            *(float_u *)v134 = v132;
            v135 = sub_144d9ff70(&g_14aa484d8, v133);
            v136 = sub_144d9ff70(&g_14aa48548, v133);
            v137 = sub_144d9ff70(&g_14aa48510, v133);
            local_5b4 = as_u32(v125);
            v138 = *(float_u *)&local_538[8];
            v139 = *(float_u *)&local_538[12];
            v140 = v125 * as_f32(local_5bc);
            local_5b8 = v135;
            v141 = as_f32((uint32_t)v135) * *(float_u *)&local_558[16];
            *(uint32_u *)&local_5a8[28] = v129;
            *(uint32_u *)&local_558[16] = v136;
            local_5bc = as_u32(v126);
            *(uint32_u *)&local_5a8[32] = v137;
            v142 = v140 * *(float_u *)local_538;
            v143 = v142 * v141;
            *(float_u *)local_488 = v143;
            *(uint32_u *)&local_488[4] = v129;
            *(float_u *)&local_488[8] = f32_min_x86(f32_min_x86(v138, as_f32((uint32_t)v136)), v126);
            *(float_u *)&g_14aa488ec = v143;
            *(float_u *)&local_488[12] = f32_max_x86(v139, as_f32((uint32_t)v137));
            sub_14485dbc0((uint8_t)v41, local_488);
            *(float_u *)&g_14aa488f0 = v142;
            sub_14485daf0();
            v144 = *(uint128_t *)&g_149e6efb0;
            v145 = v_fmul32x4(v144, v144);
            v146 = v_shuffle32x4(v145, 0, 0, 1, 2, 7);
            v147 = *(ptr_u *)&g_149e6fe70;
            v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
            v150 = as_f32(rsqrtss(as_u32(v149)));
            if (v147 == NULL) {
                v151 = 0.0f;
            } else {
                v152 = *(uint64_u *)&g_149e6fc60 + (uint64_t)*(uint32_u *)v147 * 576;
                v153 = *(uint16_u *)(v152 + 504);
                if (v153 == 0) {
                    v154 = *(ptr_u *)(v152 + 520);
                    if (v154 == NULL) {
                        v151 = 0.0f;
                    } else {
                        v151 = as_f32((uint32_t)*(uint128_t *)v154);
                    }
                } else {
                    v155 = *(ptr_u *)(v152 + 496);
                    v156 = (uint64_t)v153 - 1;
                    v151 = as_f32((uint32_t)*(uint128_t *)(v155 + ((uint64_t)(uint32_t)v156 << 5) + 16));
                    if (v153 != 1) {
                        v157 = *(uint128_t *)(v155 + 32);
                        v158 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v149) & as_u32(f32_fma(f32_fma(-0.5f, v150 * v150 * v149, 0.5f), v150, v150) * v149)) / *(float_u *)&g_149ff0114;
                        v159 = *(uint128_t *)(v155 + 48);
                        v160 = as_f32((uint32_t)~(int32_t)-(int32_t)(v158 < 0.0f) & as_u32(f32_min_x86(1.0f, v158)));
                        if (!(as_f32((uint32_t)v157) > v160)) {
                            v161 = as_f32((uint32_t)v157);
                            v162 = v155 + 80;
                            for (;;) {
                                if (v156 == 1) break;
                                v157 = *(uint128_t *)(v162 - 16);
                                v163 = *(uint128_t *)v162;
                                if (as_f32((uint32_t)v157) > v160) {
                                    v164 = v159;
                                    v159 = v163;
                                    goto L_b58;
                                }
                                v156 = v156 - 1;
                                v161 = as_f32((uint32_t)v157);
                                v162 = v162 + 32;
                                v159 = v163;
                            }
                            goto L_b40;
                        }
                        v161 = as_f32((uint32_t)*(uint128_t *)v155);
                        v164 = *(uint128_t *)(v155 + 16);
                    L_b58:
                        v165 = (uint128_t)as_u32(v160 - v161);
                        v151 = as_f32((uint32_t)v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_shuffle32x4(v165, v165, 0, 0, 0, 0)), v_fsub32x4(v159, v164), v164));
                    }
                }
            }
        L_b40:
            *(float_u *)&g_14aa4891c = v151;
            v166 = (uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
            v168 = rsqrtps(v167);
            v169 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168);
            v170 = v151 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v167)) & as_u32(as_f32((uint32_t)v169) * as_f32((uint32_t)v167)));
            v171 = v_shuffle32x4(v_fcmp_olt32x4(0, v167) & v_fmul32x4(v169, v144), 0, 0, 1, 6, 3);
            sub_14510d440(local_558, 0);
            v172 = v_shuffle32x4(v_fmul32x4(v171, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = as_f32((uint32_t)~(int32_t)-(int32_t)(v170 < 0.0f) & as_u32(f32_min_x86(1.0f, v170)));
            *(float_u *)&g_14aa47418 = v174 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 1);
            v175 = v_shuffle32x4(v_fmul32x4(v171, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            *(float_u *)&g_14aa4741c = v174 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 2);
            v177 = v_shuffle32x4(v_fmul32x4(v171, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            *(float_u *)&g_14aa47420 = v174 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))), 0.5f);
            sub_14510d440(local_558, 3);
            v179 = v_shuffle32x4(v_fmul32x4(v171, *(uint128_u *)local_558), 0, 0, 1, 2, 7);
            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            *(float_u *)&g_14aa47424 = v174 * f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))), 0.5f);
            *(uint32_u *)local_488 = *(uint32_u *)&g_14aa488f0;
            sub_14485e800((uint8_t)v41, local_488);
            v181 = *(uint32_u *)&g_14abbef40;
            v182 = *(float_u *)&local_508[12];
            v183 = (uint32_t)(v43 * 3) << 4;
            v26 = v140 * *(float_u *)v134 * v26;
            v184 = 8.0f - (*(float_u *)&local_5a8[36] + *(float_u *)&g_14ab75f20) + *(float_u *)&g_14ab75f24;
            v185 = as_f32(as_u32(v184) ^ (uint32_t)*(uint128_u *)&local_508[16]);
            v186 = f32_max_x86(v185, v184);
            v187 = f32_min_x86(*(float_u *)&local_508[8], as_f32(local_5bc));
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)&g_14aa47b08 + v183, v26, v181,   &v188);
            v189 = v187 * 5e-5f;
            v190 = as_f32((as_u32(v189) & 0x7fffff) | 0x3f800000);
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)&g_14aa47b18 + v183, (uint128_t)(uint32_t)-(int32_t)(0.0f < v187) & insert128(v27, as_u32(f32_fma(f32_fma(v190, f32_fma(v190, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v189) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32), v181,   &v191);
            if (!(as_f32((uint32_t)v191) > 0.0f)) {
                v192 = 0.0f;
            } else {
                v192 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v191), 11.513367f, -11.513367f)))) * 20000.0f;
            }
            v193 = v182 * 5e-5f;
            v194 = as_f32((as_u32(v193) & 0x7fffff) | 0x3f800000);
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v183 + 0x14aa47b28, (uint128_t)(uint32_t)-(int32_t)(0.0f < v182) & insert128(__clobbered_xmm5, as_u32(f32_fma(f32_fma(v194, f32_fma(v194, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v193) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32), v181,   &v195);
            if (!(as_f32((uint32_t)v195) > 0.0f)) {
                v196 = 0.0f;
            } else {
                v196 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v195), 11.513367f, -11.513367f)))) * 20000.0f;
            }
            if (!(as_f32((uint32_t)v188) > 1e-5f)) {
                v197 = (struct s_1409519a0_0 *)sub_144da31b0((void *)&g_14aa47ae8 + (v43 << 3));
                if (v197 != NULL) {
                    sub_1409519a0(v197, 1, 0x7585d45d);
                }
            } else {
                v198 = as_f32((uint32_t)~(int32_t)-(int32_t)(v186 < 0.0f) & as_u32(f32_min_x86(8.0f, v186) * 0.125f));
                v199 = (uint16_t)sub_1450c2a70(v42);
                v200 = as_f32(((uint32_t)v188 & 0x7fffff) | 0x3f800000);
                v201 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v188) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v200, f32_fma(v200, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v188 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v202 = insert128(v201, as_u32(as_f32((uint32_t)v201) + *(float_u *)&local_5a8[28]), 0, 32);
                sub_1451fcd00(*(uint64_u *)&g_14aa48198, *(uint32_u *)&g_14aa481a4, &local_518, *(uint32_u *)(g_146682c50 + v109));
                sub_14485f6d0(local_518, (void *)&g_14aa47ae8 + (v43 << 3), v202, (uint32_t)f32_to_i64_trunc(v192), (uint32_t)f32_to_i64_trunc(v196), (int32_t)v199, f32_to_i32_trunc(f32_round_floor(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v198 < 0.0f) & as_u32(f32_min_x86(1.0f, v198)))) * 45.0f)) * f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x41000000, (uint32_t)-(int32_t)(v184 < v185), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x41000000, (uint32_t)-(int32_t)(v184 == v185), 0, 32) & 0x3f800000))));
            }
            v203 = sub_14485da90(*(uint32_u *)&g_14aa48908, *(uint32_u *)&g_14aa488ec);
            v204 = as_f32(local_5b4);
            v205 = as_f32((uint32_t)v27) * (v204 * as_f32(local_5b8)) * as_f32((uint32_t)v203) * *(float_u *)&g_14aa48914;
            v206 = f32_min_x86(f32_min_x86(as_f32(local_5ac), *(float_u *)&local_558[16]), as_f32(local_5bc));
            local_5ac = as_u32(v206);
            *(float_u *)local_578 = v205;
            *(float_u *)&local_578[8] = v206;
            v207 = f32_max_x86(as_f32(local_5b0), *(float_u *)&local_5a8[32]);
            *(float_u *)&local_578[12] = v207;
            local_5b0 = as_u32(v207);
            *(uint32_u *)&local_578[4] = 0;
            sub_14485f8d0((uint8_t)v41, local_578);
            v208 = *(float_u *)local_528;
            v209 = *(uint8_t *)local_580;
            v41 = v41 + 1;
            *(float_u *)(g_14aa473c8 + v109) = v204 * *(float_u *)(g_14aa46cb0 + v109) * v208;
            v27 = insert128(v27, as_u32(v205), 0, 32);
        } while (v209 > (uint32_t)v41);
        v25 = (uint128_t)as_u32(v208);
    }
    v210 = sub_144d9ff70(&g_14aa48200, *(uint32_u *)&g_14ab75f20);
    if (!(*(float_u *)&g_14aa488e0 > 0.0f) || *(uint8_t *)&g_14aa48950 != 0) {
        v211 = (struct s_1409519a0_0 *)sub_144da31b0(&g_14aa48890);
        if (v211 != NULL) {
            sub_1409519a0(v211, 1, 0x7585d45d);
        }
    } else {
        v212 = *(float_u *)&local_528[8];
        v213 = *(float_u *)&local_528[12];
        v214 = *(uint32_u *)&g_14abbef40;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488b0, insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v210)), 0, 32), v214,   &v215);
        v216 = v212 * 5e-5f;
        v217 = as_f32((as_u32(v216) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488c0, (uint128_t)(uint32_t)-(int32_t)(0.0f < v212) & insert128(__clobbered_xmm4, as_u32(f32_fma(0.08685557f, f32_fma(v217, f32_fma(v217, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v216) >> 23) - 127) + -1.6749035f), 1.0f)), 0, 32), v214,   &v218);
        if (!(as_f32((uint32_t)v218) > 0.0f)) {
            v219 = 0;
        } else {
            v219 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v218), 11.513367f, -11.513367f)))) * 20000.0f);
        }
        v220 = v213 * 5e-5f;
        v221 = as_f32((as_u32(v220) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aa488d0, insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v221, f32_fma(v221, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v220) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32) & (uint128_t)(uint32_t)-(int32_t)(0.0f < v213), v214,   &v222);
        if (!(as_f32((uint32_t)v222) > 0.0f)) {
            v223 = 0;
        } else {
            v223 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v222), 11.513367f, -11.513367f)))) * 20000.0f);
        }
        v224 = (struct s_1406b9ef0_34 *)sub_144da31b0(&g_14aa48890);
        if (v224 == NULL) {
            sub_1452b3070(local_488);
            v225 = as_f32(((uint32_t)v215 & 0x7fffff) | 0x3f800000);
            v226 = *(uint32_u *)&g_14aa488e4;
            *(uint32_u *)&local_488[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v215) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v225, f32_fma(v225, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v215 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            *(uint32_u *)&local_488[780] = v219;
            *(uint32_u *)&local_488[792] = v223;
            sub_14544b920(local_488, 0x58e0c1a4, v226, 1);
            sub_1451fcd00(*(uint64_u *)&g_14aa48898, *(uint32_u *)&g_14aa488a4, &local_490, 0xf21da8b2);
            sub_1404a75b0(&g_14aa46bb0, local_490, &g_14aa48890, local_488);
            sub_144de1380(local_10e);
        } else {
            v227 = *(uint32_u *)&g_14ab73a8c;
            v228 = *(ptr_u *)&g_14ab73aa0;
            sub_145020b00(v224->f0xd4_16 * v227 + *(uint64_u *)(v228 + (uint64_t)v224->f0x7e_8 * 0x8ad0 + 0x8ac0), v219);
            v229 = (struct s_1406b9ef0_35 *)sub_144da31b0(&g_14aa48890);
            sub_145021a20(v229->f0xd4_16 * v227 + *(uint64_u *)(v228 + (uint64_t)v229->f0x7e_8 * 0x8ad0 + 0x8ac0), v223);
            v230 = (struct s_1406b9ef0_36 *)sub_144da31b0(&g_14aa48890);
            v231 = as_f32(((uint32_t)v215 & 0x7fffff) | 0x3f800000);
            sub_144e63040(v230->f0xd4_16 * v227 + *(uint64_u *)(v228 + (uint64_t)v230->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v215) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v231, f32_fma(v231, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v215 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            v232 = (void *)sub_144da31b0(&g_14aa48890);
            v233 = *(ptr_u *)v232;
            VTCALL(v233, 3)(v232, 0x58e0c1a4, v233, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        }
    }
    return;
}

void sub_1406bb710(struct s_1406bb710_0 *a1, struct s_1406bb710_1 *a2, struct s_1406bb710_2 *a3, struct s_1406bb710_3 *a4)
{
    uint128_t v1, v3, v4;
    uint32_t v2;

    v1 = *(uint32_u *)&g_14aa488e0;
    v2 = *(uint32_u *)&g_14aa48908;
    a1->f0x0_32 = (uint32_t)sub_1406bb840(v2, v1);
    a1->f0x8_32 = (uint32_t)sub_1406bb8a0(v2, v1);
    a1->f0xc_32 = (uint32_t)sub_1406bb900(v2, v1);
    v3 = *(uint32_u *)&g_14aa488f4;
    a2->f0x0_32 = (uint32_t)sub_1406bb960(v2, v3);
    a2->f0x8_32 = (uint32_t)sub_1406bb9c0(v2, v3);
    a2->f0xc_32 = (uint32_t)sub_1406bba20(v2, v3);
    a3->f0x0_32 = (uint32_t)sub_1406bbba0(v2, v3);
    a3->f0x8_32 = (uint32_t)sub_1406bbc00(v2, v3);
    a3->f0xc_32 = (uint32_t)sub_1406bbc60(v2, v3);
    v4 = *(uint32_u *)&g_14aa488e8;
    a4->f0x0_32 = (uint32_t)sub_1406bba80(v2, v4);
    a4->f0x8_32 = (uint32_t)sub_1406bbae0(v2, v4);
    a4->f0xc_32 = (uint32_t)sub_1406bbb40(v2, v4);
    return;
}

float sub_1406bb840(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46cc8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47048, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb8a0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d00, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47080, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb900(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d38, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa470b8, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb960(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46d70, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa470f0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bb9c0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46da8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47128, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bba20(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46de0, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47160, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bba80(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e18, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47198, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbae0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e50, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa471d0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbb40(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46e88, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47208, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbba0(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46ef8, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa47278, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbc00(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46f30, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa472b0, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

float sub_1406bbc60(float a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144d9ff70(&g_14aa46f68, a2);
    v2 = as_f32((uint32_t)sub_144d9ff70(&g_14aa472e8, a2));
    return f32_fma(a1, as_f32((uint32_t)v1) - v2, v2);
}

void sub_1406bbcc0(struct s_1406bbcc0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v5, *v6, *v8, *v10;
    struct s_1406bbcc0_32 *v4;
    struct s_1406bbcc0_33 *v7;
    struct s_1406bbcc0_34 *v9;
    struct s_1406bbcc0_35 *v11;

    a1->f0x1c28_32 = 0;
    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = (void *)a1 + 3848 + (v1 << 4);
        v4 = (struct s_1406bbcc0_32 *)sub_144da31b0(v3);
        if (v4 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v3), 1, 0x7585d45d);
        }
        v5 = (void *)a1 + 3976 + v1 * 48;
        sub_14513ccb0(v3, 0);
        sub_1453758b0(v5, 0.001f, 1);
        sub_1453758b0(v5 + 16, 0.0001f, 1);
        sub_1453758b0(v5 + 32, 0.0001f, 1);
        v6 = v3 + 32;
        v7 = (struct s_1406bbcc0_33 *)sub_144da31b0(v6);
        if (v7 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v6), 1, 0x7585d45d);
        }
        sub_14513ccb0(v6, 0);
        sub_1453758b0(v5 + 96, 0.001f, 1);
        sub_1453758b0(v5 + 112, 0.0001f, 1);
        sub_1453758b0(v5 + 128, 0.0001f, 1);
        v8 = v3 + 64;
        v9 = (struct s_1406bbcc0_34 *)sub_144da31b0(v8);
        if (v9 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v8), 1, 0x7585d45d);
        }
        sub_14513ccb0(v8, 0);
        sub_1453758b0(v5 + 192, 0.001f, 1);
        sub_1453758b0(v5 + 208, 0.0001f, 1);
        sub_1453758b0(v5 + 224, 0.0001f, 1);
        v10 = v3 + 96;
        v11 = (struct s_1406bbcc0_35 *)sub_144da31b0(v10);
        if (v11 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(sub_144da31b0(v10), 1, 0x7585d45d);
        }
        sub_14513ccb0(v10, 0);
        sub_1453758b0(v5 + 288, 0.001f, 1);
        sub_1453758b0(v5 + 304, 0.0001f, 1);
        sub_1453758b0(v5 + 320, 0.0001f, 1);
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    return;
}
