#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14028b800.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404732d0.h"
#include "unsorted/141fde7d0.h"
#include "unsorted/141fde980.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14515c9f0.h"
#include "unsorted/14515d3b0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b7e10.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14028b800(struct s_14028b800_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v22, v27, v150;
    struct s_14028b800_33 *v2;
    struct s_14028b800_34 *v3;
    uint128_t v4, v9, v10, v12, v17, v18, v19, v20, v21, v23, v24, v26, v28, v29, v30, v31, v43, v45,
        v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v131, v132, v133, v134, v135, v136, v137, v139, v141, v143, v145, v146,
        v147, v148, v151, v154, v155, v156, v157, v158, v159, v160, v163, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222;
    int32_t v5;
    uint64_t v6, v36, v47, v144;
    struct s_14028b800_35 *v7;
    void *v8, *v15, *v16;
    uint8_t v11, v39, v40, v149;
    bool v13, v62;
    float v14, v32, v33, v34, v44, v46, v49, v50, v78, v81, v129, v130, v138, v140, v142, v152, v153,
        v161, v162, v164;
    struct s_144e40a00_0 *v25;
    struct s_1451b12d0_0 *v35;
    struct s_14028b800_38 *v37;
    struct s_14028b800_39 *v38;
    struct s_144f3ea40_0 *v41;
    struct s_14028b800_40 *v42;
    struct s_1404532f0_0 *v80;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_288[96];
    uint8_t local_228[16];
    uint8_t local_218[64];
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
    uint8_t local_110[12];

    if (a1->f0xfa_8 != 1) {
        return 0;
    }
    if ((a1->f0x36_8 & 2) != 0) {
        return 0;
    }
    if ((a1->f0x31_8 & 0x40) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14028b800_33 *)sub_144e24670(v1);
    if (v2 != NULL) {
        v3 = (struct s_14028b800_34 *)v2->f0x700_64;
        if (v3 != NULL) {
            if ((int32_t)v3->f0x15f0_32 >= 1) {
                v4 = *(uint128_t *)((void *)v3 + 5680);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) goto L_b13;
                v5 = v3->f0x15f4_32;
                if (v5 < 1) {
                    return 0;
                }
                v6 = (uint64_t)v3 + (int64_t)v5 * 160 + 16;
                v4 = *(uint128_t *)v6;
                goto L_b13;
            }
        }
    }
    v7 = (struct s_14028b800_35 *)sub_144fe39f0(v1);
    if (v7 == NULL || (v7->f0x5c8_8 & 2) == 0) {
        return 0;
    }
    v8 = (void *)v7 + 1456;
    v3 = NULL;
    v4 = *(uint128_t *)v8;
L_b13:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144da0df0(v1) + 40) & 0x10) != 0) {
        v9 = (uint32_t)a3;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        if (*(uint8_t *)(a1->f0x38_64 + 342) != 1) {
            a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v10, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v12 = (uint32_t)a3;
        v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v11 = 0;
    }
    local_2e8 = v10;
    v13 = v3 == NULL;
    if (v13 || (int32_t)v3->f0x15f0_32 < 1) {
        v14 = a2;
    } else {
        v14 = f32_min_x86(a2, as_f32((uint32_t)sub_140378200(v3)));
    }
    v15 = (void *)a1 + 112;
    local_188 = *(uint128_t *)v15;
    sub_144dc3790(&local_188, local_288);
    class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_128, 0);
    v16 = (void *)a1 + 80;
    v17 = *(uint128_t *)v16;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fsub32x4(v4, local_128);
    v22 = a1->f0x9c_32;
    local_2d8 = v21;
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint128_t *)local_308 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v25 = (struct s_144e40a00_0 *)sub_1450bb780(v22);
    *(uint128_t *)&local_2c8[32] = a3;
    local_2f8 = v4;
    if (v25 == NULL) {
        local_298 = 0;
        v26 = 0;
        v27 = v22;
    } else {
        sub_144e40a00(v25, &local_298);
        v26 = local_298;
        v27 = a1->f0x9c_32;
    }
    v28 = rsqrtps(*(uint128_u *)local_308);
    v29 = rsqrtps(v20);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = f32_max_x86(f32_sqrt(v2->f0x10a0_f32), v2->f0x10a4_f32);
    v35 = (struct s_1451b12d0_0 *)sub_144fe37f0(v27);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v36 = sub_1451b12d0(v35);
    }
    sub_144e72fd0(local_110);
    sub_145123910(a1->f0x20_64, local_110);
    v37 = (struct s_14028b800_38 *)sub_144fe39f0(a1->f0x9c_32);
    if (v37 == NULL) {
        v38 = NULL;
        v39 = 1;
        v40 = 0;
    } else {
        v41 = (struct s_144f3ea40_0 *)v37->f0x78_64;
        v38 = (struct s_14028b800_39 *)sub_144eb7510(v41, 510);
        v42 = (struct s_14028b800_40 *)sub_144eb7510(v41, 528);
        v39 = sub_144eb7510(v41, 527) == 0;
        if (v42 == NULL) {
            v40 = 0;
        } else {
            v40 = (v42->f0xd0_32 & 0x1fc0000) == 0xc0000;
        }
    }
    v43 = v_fmul32x4(v_fmul32x4(v28, v28), *(uint128_u *)local_308);
    v44 = f32_max_x86(v34, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)));
    v45 = sub_1451b7e10(60.0f);
    v46 = as_f32((uint32_t)v45) / *(float_u *)&local_110[8];
    v47 = class_1461f7650__vf144((struct class_1461f7650 *)a1, 0);
    v48 = *(uint128_t *)&local_2c8[32];
    if (v36 == 0 || (uint8_t)v47 != 0) {
        v49 = v14;
    } else {
        if (v40 != 0) {
            v50 = 13.0f;
        } else {
            v50 = 0.0f;
        }
        v49 = f32_min_x86(v14, f32_fma(as_f32((uint32_t)v48), v46 + v50, v44));
    }
    if (*(int32_u *)&g_148ef7d70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7d70);
        if (*(uint32_u *)&g_148ef7d70 == -1) {
            *(uint128_t *)&g_148ef7d60 = v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0);
            sub_1455db934(&g_148ef7d70);
        }
    }
    v51 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v43, u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    sub_144faf080(a1, local_218, 0);
    v52 = v_fcmp_oeq32x4(0, *(uint128_u *)local_218);
    *(uint128_t *)&local_288[16] = insert128(__clobbered_xmm4, as_u32(v44), 0, 32);
    if ((~(uint8_t)movemask32x4(v52) & 7) != 0) {
        sub_144faf080(a1, local_2c8, 0);
    } else {
        *(uint128_t *)local_2c8 = local_298;
    }
    v53 = *(uint128_t *)local_2c8;
    v54 = *(uint128_t *)local_308;
    v55 = *(uint128_t *)&g_148ef7d60;
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v17);
    v57 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
    v58 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v11 == 0;
    if (v62) {
        v63 = v_fmul32x4(v56, v57);
        v64 = local_2e8;
        v65 = local_2f8;
        v66 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v67 = rcpps(v61);
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = v_fmul32x4(v55, v64);
        v70 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))));
        v71 = v_fsub32x4(v70, v67);
        v72 = v_fmul32x4(v64, u128(0xc1700000c1700000, 0xc1700000c1700000));
        if ((v_fcmp_uge32x4(v69, v71) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v71, v72)) == 0) {
            v70 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v71, v72), v69), v67);
        }
    } else {
        v73 = v_fmul32x4(v56, v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v48, u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60)), v57));
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v70 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))));
        v65 = local_2f8;
    }
    v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v51, v54);
    if ((v_fcmp_uge32x4(u128(0x437a0000437a0000, 0x437a0000437a0000), v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v77 = u128(0x437a0000437a0000, 0x437a0000437a0000);
    } else {
        v77 = v70;
    }
    if (v13) {
        v78 = f32_max_x86(3.0f, v14 * 0.5f * as_f32((uint32_t)v76));
        if (as_f32((uint32_t)v76) > v78) {
            if (1.1920929e-7f > as_f32((uint32_t)v76)) {
                return 0;
            }
            v79 = (uint128_t)as_u32(v78 / as_f32((uint32_t)v76));
            v65 = v_fmuladd32x4(local_2d8, v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_288);
        }
    } else {
        v80 = (struct s_1404532f0_0 *)a1->f0x20_64;
        if (v80 == NULL) {
            v81 = 0.0f;
        } else {
            *(uint32_u *)local_218 = 0;
            *(uint32_u *)local_228 = 0;
            sub_1404532f0(v80, local_218, local_228);
            v70 = __clobbered_xmm3;
            v81 = (*(float_u *)local_228 + *(float_u *)local_218) * 0.5f;
        }
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v65, v_shuffle32x4(v65, v65, 1, 1, 3, 3), __noarg, v70,   &v82);
        v65 = v_shuffle32x4(v65, insert128(v82, as_u32(f32_max_x86(as_f32((uint32_t)v82) + v81, as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2)))), 0, 32), 0, 1, 4, 3);
    }
    local_2e8 = v56;
    *(uint128_t *)&local_288[32] = v76;
    if (!(as_f32((uint32_t)v76) >= 1.1920929e-7f)) {
        return 0;
    }
    v83 = *(uint128_t *)((void *)a1 + 96);
    v84 = *(uint128_t *)v16;
    *(uint64_u *)&local_288[64] = 0x8000000080000000;
    *(uint64_u *)&local_288[72] = 0x8000000080000000;
    v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v83);
    v90 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
    v91 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
    v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v84, v84, 2, 0, 5, 7), v_fmul32x4(v90, v_shuffle32x4(v84, v84, 1, 2, 4, 7)));
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = rsqrtps(v95);
    v97 = (uint32_t)v89;
    v98 = v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96));
    v99 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v91));
    v100 = v_shuffle32x4(v98, v98, 2, 2, 6, 6);
    v101 = rcpps(v100);
    v102 = v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101));
    v103 = (uint32_t)v99;
    v104 = v_fmuladd32x4(v_fneg32x4(v98), v98, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = rsqrtps(v104);
    v106 = v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_2c8[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2c8[24] = 0x7fffffff7fffffff;
    v107 = v_fcmp_ugt32x4(v_fadd32x4(v106, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v106, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v108 = v_select32x4(v107, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104), v89, 1, 3), v_shuffle64x2(v89, v98, 1, 2), 2, 0, 6, 4), v_fmul32x4(v102, v_shuffle32x4(v97, v97, 0, 0, 0, 0)));
    v109 = v_select32x4(v107, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v99, v98, 1, 3), v98, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v102));
    v110 = rcpps(v108);
    v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v109);
    v112 = rcpps(v111);
    v113 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v114 = v_select32x4(v113, v_fmuladd32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112)), v111);
    v115 = v_fmul32x4(v114, v114);
    v116 = v_fmul32x4(v115, v115);
    v117 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
    v118 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v113 & ((v111 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v114)));
    v119 = v_select32x4(v_fcmp_oeq32x4(v117, v108), v_select32x4(v_fcmp_olt32x4(0, v109), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v108, v117), v_fadd32x4(v118, v_select32x4(v_fcmp_olt32x4(v109, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v118));
    v120 = v_select32x4(v107, v119, v_shuffle32x4(v_fmul32x4(v100, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3));
    v121 = v_shuffle32x4(v120, v120, 1, 1, 3, 3);
    v122 = v_fcmp_olt32x4(0, *(uint128_u *)local_308) & v_fmul32x4(v51, local_2d8);
    if (v40 != 0) {
        v123 = v121;
    } else {
        v124 = *(uint128_t *)v16;
        local_1a8 = *(uint128_t *)v15;
        local_198 = v124;
        local_1b8 = v65;
        v125 = sub_141fde980(&local_198, &local_1a8, &local_1b8, 100.0f);
        v126 = *(uint128_t *)local_2c8;
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
        v130 = as_f32(rsqrtss(as_u32(v129)));
        v131 = sub_141fde7d0(a1->f0x9c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v129), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v130 * v130 * v129, -0.5f, 0.5f), v130, v130) * v129), 0, 32), v125);
        v123 = insert128(v131, as_u32(as_f32((uint32_t)v131) * 0.017453292f), 0, 32);
    }
    v132 = local_2e8;
    v133 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7)), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_shuffle32x4(v132, v132, 1, 2, 4, 7)));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v123, 0) ^ (uint32_t)v_fcmp_uge32x4(v_shuffle64x2(v133, v133, 1, 2), 0)) & 1) != 0) {
        v134 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v134 = v123;
    }
    local_2f8 = v65;
    *(uint128_t *)&local_288[80] = v77;
    *(uint128_t *)&local_288[48] = v119;
    if (f32_max_x86(as_f32((uint32_t)v121 ^ 0x80000000), as_f32((uint32_t)v121)) >= 0.7853982f) {
        v135 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v134))), (uint8_t)(0.0f > as_f32((uint32_t)v121)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v120, v123, 4, 1, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v134 = ~insert128(v135, (uint32_t)-(int32_t)(as_f32((uint32_t)v135) != as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 3, 3))), 0, 32) & v134;
    }
    v136 = v_shuffle64x2(v120, v120, 1, 2);
    v137 = v_select32x4(insert128(v134, (uint32_t)-(int32_t)(as_f32((uint32_t)v134) < -1.4835298f), 0, 32), u128(0xbfbde44ebfbde44e, 0xbfbde44ebfbde44e), insert128(0x3fbde44e, as_u32(f32_min_x86(1.4835298f, as_f32((uint32_t)v134))), 0, 32));
    v138 = as_f32((uint32_t)v137) - as_f32((uint32_t)v121);
    v139 = insert128(v137, as_u32(v138), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v140 = as_f32((uint32_t)v121) * 57.295776f;
    v141 = v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v140 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v121), 57.295776f, -0.0f)), 0, 32), insert128(v121, as_u32(v140), 0, 32));
    v142 = as_f32((uint32_t)v141) * 0.01f;
    v143 = atan2f(v122 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v122, v122, 1, 1, 3, 3));
    v144 = VCALL(a1, 144)(a1, 1);
    *(uint128_t *)local_308 = v136;
    v145 = v_shuffle32x4(insert128(v143, as_u32(as_f32((uint32_t)v143) - as_f32((uint32_t)v136)), 0, 32), insert128(v139, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v139), v138), 0.17453292f) * as_f32((uint32_t)v_select32x4(insert128(v137, (uint32_t)-(int32_t)(v138 < as_f32((uint32_t)v139)), 0, 32), 0xbf800000, ~insert128(v137, (uint32_t)-(int32_t)(v138 == as_f32((uint32_t)v139)), 0, 32) & 0x3f800000))), 0, 32), 0, 4, 2, 3);
    v146 = v_select32x4(v_fcmp_ole32x4(v145, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v145, v_fadd32x4(v145, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v147 = v_shuffle32x4(v146, v146, 1, 1, 3, 3);
    v148 = v_fcmp_ole32x4(0, v_fadd32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v146));
    v149 = movemask64x2(v_shuffle32x4(v148, v148, 0, 0, 5, 5));
    if ((v149 & 2) == 0) {
        v147 = insert128(v147, as_u32(as_f32((uint32_t)v147) + 6.2831855f), 0, 32);
    }
    v150 = *(uint128_t *)&local_2c8[32];
    v151 = *(uint128_t *)&local_288[64];
    if ((v149 & 1) == 0) {
        v146 = insert128(v146, as_u32(as_f32((uint32_t)v146) + 6.2831855f), 0, 32);
    }
    v152 = as_f32((uint32_t)*(uint128_t *)&local_288[48]);
    if ((uint8_t)v144 != 0) {
        v153 = as_f32((uint32_t)v_select32x4(insert128(v141, (uint32_t)-(int32_t)(v142 < 0.0f), 0, 32), u128(0x3d0efa353d0efa35, 0x3d0efa353d0efa35), insert128(0x3f137207, as_u32(f32_fma(f32_min_x86(1.0f, v142), 0.57595867f, 0.034906585f)), 0, 32)));
    } else {
        v153 = 0.08726646f;
    }
    v154 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
    v155 = *(uint128_t *)&local_288[80];
    if (v38 == NULL) {
        v156 = 0;
    } else {
        if (v40 == 0) {
            v157 = v_shuffle32x4(v_fmul32x4(local_2d8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = atanf(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) / *(float_u *)&local_288[32]);
            v160 = insert128(v159, as_u32(f32_fma(as_f32((uint32_t)v159), 114.59155f, v152)), 0, 32);
        } else if ((v38->f0x298_8 & 0x40) == 0) {
            v160 = 0;
        } else {
            v160 = 0x41f00000;
        }
        v161 = f32_fma(as_f32((uint32_t)v160), 0.017453292f, -v152);
        if (v39 != 0) {
            v162 = 0.08726646f;
        } else {
            v162 = 0.034906585f;
        }
        v163 = v151 ^ insert128(v160, as_u32(v161), 0, 32);
        v164 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v163), v161), v162) * as_f32((uint32_t)v_select32x4(insert128(v160, (uint32_t)-(int32_t)(v161 < as_f32((uint32_t)v163)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v160, (uint32_t)-(int32_t)(v161 == as_f32((uint32_t)v163)), 0, 32) & 0x3f800000));
        v165 = v_select32x4(insert128(v163, (uint32_t)-(int32_t)(v164 <= 3.1415927f), 0, 32), insert128(v163, as_u32(v164), 0, 32), insert128(v163, as_u32(v164 + -6.2831855f), 0, 32));
        v156 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v165) + 3.1415927f), v165, insert128(v165, as_u32(as_f32((uint32_t)v165) + 6.2831855f), 0, 32));
    }
    v166 = v_shuffle32x4(v_shuffle32x4(insert128(v156, as_u32(f32_fma(as_f32(v150), as_f32((uint32_t)v156), v152)), 0, 32), insert128(v147, as_u32(f32_fma(as_f32(v150), as_f32((uint32_t)v147), as_f32((uint32_t)v121))), 0, 32), 0, 4, -1, -1), insert128(v154, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) < as_f32((uint32_t)v154)), 0, 32), 0xbf800000, ~insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) == as_f32((uint32_t)v154)), 0, 32) & 0x3f800000)) * as_f32(v150), f32_min_x86(f32_max_x86(as_f32((uint32_t)v154), as_f32((uint32_t)v146)), v153), *(float_u *)local_308)), 0, 32), 0, 1, 4, -1);
    v167 = v_fmul32x4(v166, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v168 = (v151 & v167) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v169 = v_ftosi_rtz32x4(v_fadd32x4(v167, v168));
    v170 = v_sitof32x4(v169);
    v171 = v_fmuladd32x4(v170, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v166));
    v172 = v_fmul32x4(v171, v171);
    v173 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v174 = *(uint128_t *)local_288;
    v175 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
    v176 = v169 & u128(0x100000001, 0x100000001);
    v177 = v_select32x4(v_eq32x4(v176, 0), v175, v173);
    v178 = v_select32x4(v_sub32x4(0, v176), v175, v173);
    v179 = v150;
    v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
    v181 = v_select32x4(v_eq32x4(v169 & u128(0x200000002, 0x200000002), 0), v177, v151 ^ v177);
    v182 = v_select32x4(v_eq32x4(v_sub32x4(v169, v_eq32x4(v168, v168)) & u128(0x200000002, 0x200000002), 0), v178, v151 ^ v178);
    v183 = v151 ^ v181;
    v184 = v_shuffle32x4(v182, v181, 2, 6, 3, 7);
    v185 = v_shuffle32x4(v_shuffle32x4(v183, v182, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v186 = (uint32_t)v181;
    v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
    v188 = v_fmul32x4(v184, v_shuffle32x4(v182, v183, 1, 1, 5, 4));
    v189 = v_fcmp_oeq32x4(v174, local_2f8);
    v190 = (uint32_t)v182;
    v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
    v192 = v_fmul32x4(v184, v_shuffle32x4(v181, v182, 1, 1, 5, 4));
    *(uint128_t *)local_218 = v188;
    v193 = v_fmuladd32x4(v185, v191, v_fmul32x4(v192, v187));
    v194 = v_fmuladd32x4(v_fneg32x4(v187), v185, v_fmul32x4(v192, v191));
    v195 = v_fmul32x4(v193, v_fmul32x4(v155, v180));
    *(uint128_t *)&local_218[16] = v193;
    *(uint128_t *)&local_218[32] = v194;
    if ((~(uint8_t)movemask32x4(v189) & 7) != 0) {
        v174 = v_fadd32x4(v174, v195);
    }
    v196 = *(uint128_t *)&local_2c8[16];
    v197 = v174 & v196;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v197)) & 7) == 0) {
        return 0;
    }
    *(uint128_t *)&local_218[48] = v174;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v188 & v196, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v193 & v196, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v194 & v196, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v197, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if (v62) {
        sub_14515d3b0(a1, local_218, 150.0f, 0);
    } else {
        local_1c8 = *(uint128_t *)v15;
        sub_144dc3790(&local_1c8, local_228);
        v198 = v_shuffle32x4(v_shuffle32x4(v188, v193, 4, 5, 2, 3), v194, 0, 5, 2, 3);
        v199 = v_shuffle32x4(v198, v198, 1, 2, 4, 4);
        *(uint128_t *)((void *)v2 + 3728) = *(uint128_t *)local_228;
        v2->f0xef8_8 = 0;
        local_148 = v155;
        local_168 = v180;
        v200 = v_shuffle32x4(v194, v_shuffle32x4(v188, v193, 0, 5, 2, 3), 4, 5, 2, 3);
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 6), v_shuffle32x4(v200, v200, 1, 2, 4, 5));
        v202 = v_fadd32x4(v201, v_shuffle32x4(v200, v200, 0, 1, 6, 4));
        v203 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v200, v201), v202, 0, 1, 2, 7));
        v204 = rsqrtps(v203);
        v205 = v_shuffle32x4(v_shuffle32x4(v193, v194, 4, 5, 2, 3), v188, 2, 0, 5, 4);
        v206 = v_fadd32x4(v205, v199);
        v207 = v_fsub32x4(v205, v199);
        v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v209 = v_shuffle32x4(v206, v207, 4, 1, 2, 3);
        v210 = v_shuffle32x4(v206, v207, 0, 5, 2, 3);
        v211 = (uint32_t)v208;
        v212 = (uint32_t)v188;
        v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
        v214 = v_shuffle32x4(v193, v193, 1, 1, 5, 5);
        v215 = v_shuffle32x4(v194, v194, 2, 2, 6, 6);
        v216 = (uint32_t)v_fcmp_olt32x4(0, v202);
        local_178 = v_select32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v208, v208, 3, 3, 7, 7), v_shuffle32x4(v207, v203, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v214, v215) & v_fcmp_olt32x4(v213, v215), v_fmul32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v206, v207, 1, 0, 6, 6), v203, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v213, v214), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v210, v210, 1, 2), v203, 0, 5, 2, 3), v_shuffle32x4(v208, v208, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v209, v209, 0, 2, 5, 4), v203, 4, 1, 2, 3)))));
        v217 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v220 = rsqrtps(v219);
        v221 = *(uint32_u *)&local_288[16];
        v222 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v219) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v219);
        local_138 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
        local_158 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
        local_1d8 = v174;
        sub_14028e630(v2, &local_1d8, &local_178, &local_168, &local_158, &local_148, &local_138);
        sub_14515c9f0(v2);
    }
    return 1;
}
