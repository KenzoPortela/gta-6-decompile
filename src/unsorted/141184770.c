#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141184770.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/14004c940.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1401ce1e0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/140311b30.h"
#include "unsorted/1406437b0.h"
#include "unsorted/140770ab0.h"
#include "unsorted/140cfd9e0.h"
#include "unsorted/140fefe90.h"
#include "unsorted/1410a4a00.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e55600.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/145003ee0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/1451da8c0.h"
#include "unsorted/1452b8c10.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/145338c90.h"
#include "unsorted/145425710.h"
#include "unsorted/145432030.h"
#include "unsorted/1455be280.h"
#include "unsorted/1455db8cc.h"

void sub_141184770(struct s_141184770_0 *a1)
{
    uint64_t v1, v5, v15;
    struct s_141184770_35 *v2, *v10, *v11;
    struct s_141184770_36 *v3;
    struct s_141184770_37 *v4;
    uint128_t v6, v7;
    struct s_141184770_39 *v8;
    struct s_141184770_40 *v9;
    struct s_141184770_44 *v12;
    struct s_141184770_45 *v13;
    uint32_t v14, v16;
    uint8_t local_30[6];
    uint128_t local_28;

    sub_1411849e0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_141184770_36 *)sub_1450cc790();
    v4 = (struct s_141184770_37 *)v3->f0x8_64;
    if ((v4->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        *(uint16_u *)&local_30[4] = v3->f0x16_16;
        *(uint32_u *)local_30 = v3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v5 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v5 = (uint64_t)local_30;
    }
    sub_144dbce00(v2, 0, v4, v5, 259);
L_b5:
    v6 = a1->f0xac0_32;
    v7 = a1->f0xac4_32;
    local_28 = 0;
    sub_141184a70(&local_28, v6, v7);
    sub_1451da8c0(1.0f);
    sub_144e55600(0.0);
    sub_1411849f0(3, 0x10000);
    sub_141184a20();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_148d59c00;
    v9 = (struct s_141184770_40 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = *(ptr_u *)v1;
        *(uint16_u *)&local_30[4] = v8->f0x1c_16;
        *(uint32_u *)local_30 = v8->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v9, local_30, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v1;
    v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40);
    v13 = (struct s_141184770_45 *)v12->f0x8_64;
    v14 = (uint32_t)v13->f0x10_16 & 0x1f80;
    if ((uint16_t)v14 != 2432) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_145003ee0(0, v14); return;
        }
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v15 = (uint64_t)local_30;
    } else {
        v16 = (uint32_t)v13->f0x12_16 - 1;
        if ((uint16_t)v16 >= *(uint16_u *)&g_14a943ab8) {
            sub_145003ee0(0, v16); return;
        }
        *(uint16_u *)&local_30[4] = v12->f0x16_16;
        *(uint32_u *)local_30 = v12->f0x12_32;
        v11->f0x121a4_8 = 1;
        v15 = (uint64_t)local_30;
    }
    sub_144dbce00(v11, 0, v13, v15, 259);
    sub_145003ee0(0, __clobbered_rdx); return;
}

void sub_1411849e0(uint8_t a1)
{
    *(uint8_t *)&g_14855d054 = a1;
    return;
}

void sub_1411849f0(uint32_t a1, uint32_t a2)
{
    if (((uint8_t)a2 & 1) != 0) {
        return;
    }
    sub_141184dd0(a1 & 0xf, (a2 >> 16) & 1, (uint8_t)((a2 >> 8) & 1), (a2 >> 24) & 1); return;
}

void sub_141184a20(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v1 == 1) {
        *(uint8_t *)v1 = 0;
    }
    return;
}

void sub_141184a70(void *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_141184a70_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_141184a70_36 *v14;
    uint8_t v15;
    uint16_t v16, v17;
    uint8_t local_88[64];

    v1 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 136);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    *(uint64_u *)local_88 = v1;
    sub_1450a5da0(v3->f0x12a8_64, v1 != 0, local_88, 0, 0, 0, 0, 0);
    if (*(int32_u *)&g_14855d050 > *(int32_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14855d050);
        if (*(uint32_u *)&g_14855d050 == -1) {
            sub_1451d17a0(&g_14855c920);
            sub_1455db934(&g_14855d050);
        }
    }
    sub_145003f30(&g_14855c920, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_1451d15d0(&g_14855c920, 160.0f, 1.0f, a2, (uint32_t)a3, 0);
    if (*(uint8_t *)&g_14855d035 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(&g_14855c920, local_88, 0);
    }
    *(uint8_t *)&g_14855d035 = 1;
    v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), u128(0x3f800000, 0x0));
    *(uint128_t *)&local_88[32] = v5;
    v6 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f800000, 0x0), v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    *(uint128_t *)local_88 = v13;
    *(uint128_t *)&local_88[16] = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v7));
    *(uint128_t *)&local_88[48] = *(uint128_t *)a1;
    sub_144fa32f0(&g_14855c920, local_88, 0);
    sub_145338ca0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    v15 = *(uint8_t *)&g_149c3d7e4;
    if (v14->f0x1236c_8 != v15) {
        v14->f0x1236c_8 = v15;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ec_8 != v15) << 19) | (v14->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    }
    v16 = *(uint16_u *)&g_149dd6f40;
    if (v14->f0x1236e_16 != v16) {
        v14->f0x1236e_16 = v16;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123ee_16 != v16) << 20) | (v14->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (struct s_141184a70_36 *)v3->f0x12a8_64;
    }
    v17 = *(uint16_u *)&g_149c3d7e8;
    if (v14->f0x12378_16 != v17) {
        v14->f0x12378_16 = v17;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    }
    return;
}

void sub_141184dd0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v16, *v49, *v158, *v160, *v161, *v162, *v163, *v164, *v165, *v167, *v174, *v179, *v237;
    struct s_141184dd0_35 *v2;
    uint64_t v3, v15, v19, v20, v21, v32, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v50,
        v51, v52, v64, v66, v70, v123, v124, v125, v126, v127, v129, v130, v132, v133, v135, v136, v138,
        v139, v142, v143, v144, v147, v148, v149, v150, v152, v154, v157, v159, v166, v175, v176, v177,
        v187, v188, v190, v191, v193, v194, v196, v197, v198, v204, v205, v207, v208, v210, v211, v213,
        v218, v219, v221, v222, v224, v225, v227, v229, v231, v232, v233, v241, v242, v244, v245, v247,
        v248, v250;
    struct s_141184dd0_37 *v4, *v31;
    uint128_t v5, v6, v11, v12, v13, v14, v22, v23, v24, v25, v27, v28, v62, v68, v69, v72, v73, v76,
        v77, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121;
    bool v7, v18;
    v256_t v8, v71, v74, v75;
    uint32_t v9, v10, v17, v61, v65, v78, v79, v122, v169, v171, v173, v183, v192, v209, v223, v235, v236,
        v246;
    float v26, v29, v55, v56, v63, v83;
    uint8_t v30, v58, v59, v67, v172, v181, v185, v186, v202, v203, v216, v217, v239, v240;
    uint16_t v33, v36, v40, v44, v48, v98, v128, v131, v134, v137, v140, v146, v151, v189, v195, v206,
        v212, v220, v226, v230, v243, v249;
    struct s_141184dd0_44 *v53;
    struct s_141184dd0_45 *v54;
    struct s_141184dd0_46 *v57;
    struct s_141184dd0_47 *v60;
    struct s_141184dd0_52 *v141;
    struct s_141184dd0_53 *v145;
    struct s_141184dd0_55 *v153;
    struct s_141184dd0_56 *v155, *v156;
    struct s_141184dd0_68 *v168;
    struct s_141184dd0_70 *v170;
    struct s_141184dd0_51 *v178;
    struct s_141184dd0_57 *v180;
    struct s_141184dd0_60 *v182;
    struct s_141184dd0_61 *v184, *v201, *v215, *v238;
    struct s_141184dd0_63 *v199;
    struct s_141184dd0_64 *v200;
    struct s_141184dd0_65 *v214;
    struct s_144e6cf90_0 *v228;
    struct s_141184dd0_67 *v234;
    uint8_t local_a46;
    uint8_t local_a45;
    uint32_t local_a44;
    uint64_t local_a40;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[416];
    uint8_t local_858[64];
    uint8_t local_818[1840];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 4776);
    sub_1452d22e0(v2, (uint32_t)((a1 & 0xfffffffe) == 2) + 9);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v4 = *(ptr_u *)v3;
    memcpy(local_818, v4, 1840);
    sub_145432030(v4, 1.0f, 25000.0f);
    if (v4->f0x715_8 == 0) {
        *(uint64_u *)local_9f8 = 0x3f800000;
        *(uint64_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint64_u *)&local_9f8[40] = 0x3f800000;
        *(uint128_t *)&local_9f8[48] = 0;
        sub_144e3d5c0(v4, local_9f8, 0);
    }
    v4->f0x715_8 = 1;
    v5 = v_shuffle32x4(*(uint128_t *)((void *)v4 + 512), (uint128_t)v4->f0x214_32, 0, 4, 2, 3);
    *(uint64_u *)local_9f8 = 0;
    v6 = v_fadd32x4(v5, v5);
    *(uint64_u *)&local_9f8[8] = v_ftosi_rtz32x4(v_shuffle32x4(v_fadd32x4(v6, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6), 0, 5, 2, 3));
    if (*(uint128_u *)local_9f8 != *(uint128_u *)&v2->f0x12350_64) {
        v2->f0x12350_64 = *(uint64_u *)local_9f8;
        v2->f0x12358_64 = *(uint64_u *)&local_9f8[8];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v2->f0x12350_64 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v7 = a1 != 0;
    if (!v7) {
        v8 = *(v256_u *)((void *)v4 + 128);
        *(v256_u *)&local_9f8[32] = *(v256_u *)((void *)v4 + 160);
        *(v256_u *)local_9f8 = v8;
        if (v4->f0x6cc_8 != 0) {
            v9 = 0xb5880000;
        } else {
            v9 = 0xbf7fffef;
        }
        *(uint32_u *)&local_9f8[40] = v9;
        *(uint32_u *)&local_9f8[44] = 0xbf800000;
        *(uint32_u *)&local_9f8[56] = 0;
        sub_140770ab0(v4, local_9f8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)v3 + 1740) != 0) {
        v10 = 0;
    } else {
        v10 = 0x3f800000;
    }
    *(uint128_t *)local_9f8 = *(uint128_u *)((void *)v4 + 1816);
    *(uint32_u *)&local_9f8[16] = v10;
    *(uint32_u *)&local_9f8[20] = v10;
    sub_1451d1b40(v4, local_9f8);
    v11 = *(uint32_u *)&g_14856f194;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(*(uint128_t *)((void *)v4 + 240), v11, 0, 1, 4, 3);
    *(uint64_u *)local_858 = 0x3f800000;
    *(uint64_u *)&local_858[8] = 0;
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_858[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), v11, 0, 1, 4, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint64_u *)&local_858[16] = 0x3f80000000000000;
    *(uint64_u *)&local_858[24] = 0x469c3e0000000000;
    *(uint64_u *)&local_858[32] = 0;
    *(uint64_u *)&local_858[40] = 0x469c3e003f800000;
    v16 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v17 = v2->f0x12368_32;
    if (a1 != 2) {
        if (v17 == 7) goto L_1411851d1;
        v2->f0x12368_32 = 7;
        v18 = v2->f0x123e8_32 == 7;
    } else {
        if (v17 == 255) goto L_1411851d1;
        v2->f0x12368_32 = 255;
        v18 = v2->f0x123e8_32 == 255;
    }
    v19 = v2->f0x12520_64;
    if (v18) {
        v20 = v19 & 0xfffffffffdffffff;
        v2->f0x12520_64 = v20;
    } else {
        v21 = v19 | 0x2000000;
        v2->f0x12520_64 = v21;
    }
L_1411851d1:
    v22 = *(uint32_u *)&g_148617e84;
    v23 = *(uint32_u *)&g_148617e8c;
    v24 = *(uint32_u *)&g_148617e58;
    v25 = *(uint32_u *)&g_148617f78;
    v26 = *(float_u *)&g_146b163b0;
    *(uint128_t *)&g_148617f20 = *(uint128_t *)&g_148617e70;
    if ((uint8_t)a3 == 0) {
        if (!(0.0001f > v26)) {
            v27 = *(uint128_t *)&g_1486181d0;
            v28 = *(uint32_u *)&g_14ab4ba70;
            *(uint128_t *)&g_148617f20 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&g_1486181c0, v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fadd32x4(v27, *(uint128_u *)&g_148617f20));
        }
    }
    if (((*(uint64_u *)&g_148618188 == 0) & ((uint8_t)a4 ^ 1)) != 0) {
        v29 = v26;
        v30 = a3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)v3;
        local_a45 = a4;
        local_a40 = v3;
        sub_144e3d5c0(v31, local_858, 0);
        v32 = sub_1450cc960();
        v33 = *(uint16_u *)&g_148618120;
        if (v33 != 0) {
            v34 = (uint32_t)v33 >> 2;
            v35 = (uint64_t)v2 + (v34 << 3) + 64;
            if (*(uint64_u *)v35 != v32) {
                *(uint64_u *)v35 = v32;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v2, v33, 0);
                *(uint16_u *)((void *)v2 + (v34 << 1) + 0x6200) = 0;
            }
        }
        v36 = *(uint16_u *)&g_148618138;
        if (v36 != 0) {
            v37 = (uint32_t)v36 >> 2;
            v38 = *(uint64_u *)(*(uint64_u *)&g_148618190 + 40);
            v39 = (uint64_t)v2 + (v37 << 3) + 64;
            if (*(uint64_u *)v39 != v38) {
                *(uint64_u *)v39 = v38;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
                sub_144d9dcb0(v2, v36, 0);
                *(uint16_u *)((void *)v2 + (v37 << 1) + 0x6200) = 0;
            }
        }
        v40 = *(uint16_u *)&g_148618140;
        if (v40 != 0) {
            v41 = (uint32_t)v40 >> 2;
            v42 = *(uint64_u *)(*(uint64_u *)&g_148618198 + 40);
            v43 = (uint64_t)v2 + (v41 << 3) + 64;
            if (*(uint64_u *)v43 != v42) {
                *(uint64_u *)v43 = v42;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
                sub_144d9dcb0(v2, v40, 0);
                *(uint16_u *)((void *)v2 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v44 = *(uint16_u *)&g_148618144;
        if (v44 != 0) {
            v45 = (uint32_t)v44 >> 2;
            v46 = *(uint64_u *)(*(uint64_u *)&g_1486181a0 + 40);
            v47 = (uint64_t)v2 + (v45 << 3) + 64;
            if (*(uint64_u *)v47 != v46) {
                *(uint64_u *)v47 = v46;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
                sub_144d9dcb0(v2, v44, 0);
                *(uint16_u *)((void *)v2 + (v45 << 1) + 0x6200) = 0;
            }
        }
        v48 = *(uint16_u *)&g_148618150;
        v49 = (void *)local_a40;
        if (v48 != 0) {
            v50 = (uint32_t)v48 >> 2;
            v51 = *(uint64_u *)(*(uint64_u *)&g_148617f30 + 40);
            v52 = (uint64_t)v2 + (v50 << 3) + 64;
            if (*(uint64_u *)v52 != v51) {
                *(uint64_u *)v52 = v51;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
                sub_144d9dcb0(v2, v48, 0);
                *(uint16_u *)((void *)v2 + (v50 << 1) + 0x6200) = 0;
            }
        }
        v53 = *(ptr_u *)&g_148d59c00;
        local_a18 = v24;
        v54 = (struct s_141184dd0_45 *)v53->f0x8_64;
        if (v54 == NULL) {
            v55 = 0.0f;
        } else {
            v55 = 1.0f / (float)(int32_t)(uint32_t)v54->f0x38_16;
        }
        local_a08 = v22;
        v56 = *(float_u *)&g_148617e60;
        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v58 = v57->f0x8_8;
        if (v58 != 0) {
            v59 = v58;
        } else {
            sub_1455db994();
            v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v59 = v60->f0x8_8;
        }
        v61 = *(uint32_u *)&g_14856f194;
        v62 = *(uint128_t *)(*(uint64_u *)v49 + 240);
        *(uint64_u *)local_9f8 = 0;
        *(uint32_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[16] = 0;
        *(uint32_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint32_u *)&local_9f8[40] = 0;
        *(uint64_u *)&local_9f8[48] = 0;
        *(uint32_u *)&local_9f8[56] = 0;
        *(uint64_u *)&local_9f8[64] = 0;
        *(uint32_u *)&local_9f8[72] = 0;
        *(uint64_u *)&local_9f8[224] = 0;
        *(uint32_u *)&local_9f8[232] = 0;
        *(uint64_u *)&local_9f8[240] = 0;
        *(uint32_u *)&local_9f8[248] = 0;
        *(uint64_u *)&local_9f8[256] = 0;
        *(uint32_u *)&local_9f8[264] = 0;
        *(uint64_u *)&local_9f8[272] = 0;
        *(uint32_u *)&local_9f8[280] = 0;
        *(uint64_u *)&local_9f8[368] = 0;
        *(uint32_u *)&local_9f8[376] = 0;
        *(uint64_u *)&local_9f8[384] = 0;
        *(uint32_u *)&local_9f8[392] = 0;
        *(v256_u *)&local_9f8[320] = v256(0, 0, 0, 0);
        *(v256_u *)&local_9f8[288] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_9f8[208] = v62;
        *(uint32_u *)&local_9f8[216] = v61;
        if (v59 == 0) {
            sub_1455db994();
        }
        v63 = v56 * 250.0f;
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v65 = *(uint32_u *)v64;
        if (((uint8_t)v65 & 6) != 0) {
            v66 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v67 = *(uint32_u *)v64;
            } else {
                v67 = v65;
            }
            if ((v67 & 0x20) == 0) {
                v66 = 88;
            } else {
                v66 = 92;
            }
        }
        v68 = v_shuffle32x4(v62, (uint128_t)v61, 0, 1, 4, 3);
        local_a28 = v23;
        local_a44 = as_u32(v26);
        v69 = *(uint128_t *)&g_146b163c0;
        v70 = (int64_t)*(int32_u *)(g_14a210cb8 + v66) * 144;
        v71 = *(v256_u *)(g_148618200 + v70);
        *(uint64_u *)&local_9f8[32] = v69;
        *(uint32_u *)&local_9f8[40] = (uint32_t)(v69 >> 64);
        *(uint32_u *)&local_9f8[44] = *(uint32_u *)&g_146b163d0;
        v72 = *(uint128_t *)&g_146b163e0;
        *(uint64_u *)&local_9f8[48] = v72;
        *(uint32_u *)&local_9f8[56] = (uint32_t)(v72 >> 64);
        *(uint32_u *)&local_9f8[60] = *(uint32_u *)&g_146b163f0;
        v73 = *(uint128_t *)&g_146b16400;
        *(uint64_u *)&local_9f8[64] = v73;
        *(uint32_u *)&local_9f8[72] = (uint32_t)(v73 >> 64);
        *(uint32_u *)&local_9f8[76] = *(uint32_u *)&g_146b16410;
        *(uint32_u *)&local_9f8[380] = *(uint32_u *)&g_146b16414;
        *(uint32_u *)&local_9f8[396] = *(uint32_u *)&g_146b16418;
        *(uint32_u *)&local_9f8[28] = *(uint32_u *)&g_146b1641c;
        *(uint32_u *)&local_9f8[236] = *(uint32_u *)&g_146b16420;
        *(uint32_u *)&local_9f8[268] = *(uint32_u *)&g_146b16424;
        *(uint32_u *)&local_9f8[284] = *(uint32_u *)&g_146b16428;
        *(float_u *)&local_9f8[220] = (float)(int32_t)(uint32_t)(!(0.0001f > v26) & (uint8_t)a3);
        *(uint32_u *)&local_9f8[360] = *(uint32_u *)&g_146b1642c;
        *(uint32_u *)&local_9f8[364] = *(uint32_u *)&g_146b16430;
        *(uint32_u *)&local_9f8[12] = *(uint32_u *)(g_148618260 + v70);
        *(v256_u *)&local_9f8[80] = *(v256_u *)(g_1486181e0 + v70);
        v74 = *(v256_u *)(g_148618220 + v70);
        *(v256_u *)&local_9f8[112] = v71;
        v75 = *(v256_u *)(g_148618240 + v70);
        *(v256_u *)&local_9f8[144] = v74;
        v76 = *(uint128_t *)&g_148617f10;
        *(v256_u *)&local_9f8[176] = v75;
        *(uint64_u *)&local_9f8[224] = v76;
        *(uint32_u *)&local_9f8[232] = (uint32_t)(v76 >> 64);
        v77 = *(uint128_t *)&g_148617f20;
        *(uint64_u *)&local_9f8[240] = v77;
        *(uint32_u *)&local_9f8[248] = (uint32_t)(v77 >> 64);
        if ((uint8_t)a2 != 0) {
            v78 = 0;
        } else {
            v78 = (uint32_t)sub_140cfe120();
        }
        *(uint32_u *)&local_9f8[252] = v78;
        v79 = *(uint32_u *)&g_148617f38;
        v80 = *(uint128_t *)&g_148617f70;
        local_a38 = v25;
        *(uint32_u *)&local_9f8[356] = v79;
        v81 = *(uint128_t *)&g_148617f60;
        *(uint64_u *)&local_9f8[368] = v81;
        *(uint32_u *)&local_9f8[376] = (uint32_t)(v81 >> 64);
        v82 = *(uint128_t *)&g_148617f40;
        *(uint64_u *)&local_9f8[384] = v82;
        *(uint32_u *)&local_9f8[392] = (uint32_t)(v82 >> 64);
        v83 = *(float_u *)&g_148617f50 * 250.0f;
        v84 = v_fmuladd32x4(v80, u128(0x469c4000469c4000, 0x469c4000469c4000), v68);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = rsqrtps(v87);
        v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
        v90 = v_shuffle32x4(v_fmul32x4(v89, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v92 = 0x3f800000;
        } else {
            v93 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), 0x3f800000));
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v92 = v_fmul32x4(v93, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v96, v_fmul32x4(v97, v97)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
        }
        v98 = *(uint16_u *)&g_148618182;
        local_a46 = a3;
        v99 = v_fmuladd32x4(v92, v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), v84);
        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v104 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v_fmul32x4(v89, v99)), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fsub32x4(v62, v84);
        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = rsqrtps(v109);
        v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106);
        v112 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
        v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v114 = v_fmuladd32x4(v113, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v112, 0x3f80000000000000));
        v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = rsqrtps(v117);
        v119 = *(uint128_t *)&g_148617e50;
        v120 = v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118));
        v121 = v_fmuladd32x4(v119, u128(0x469c4000469c4000, 0x469c4000469c4000), v68);
        *(uint64_u *)local_9f8 = v119;
        *(uint32_u *)&local_9f8[8] = (uint32_t)(v119 >> 64);
        *(uint64_u *)&local_9f8[16] = v80;
        *(uint32_u *)&local_9f8[24] = (uint32_t)(v80 >> 64);
        *(uint64_u *)&local_9f8[256] = v121;
        *(uint32_u *)&local_9f8[264] = (uint32_t)(v121 >> 64);
        *(uint64_u *)&local_9f8[272] = v84;
        *(uint32_u *)&local_9f8[280] = (uint32_t)(v84 >> 64);
        *(uint32_u *)&local_9f8[352] = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        *(uint128_u *)&local_9f8[304] = v111;
        *(uint128_u *)&local_9f8[288] = v120;
        *(uint128_u *)&local_9f8[320] = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v113, v_shuffle32x4(v120, v120, 2, 0, 5, 7)));
        v122 = *(uint32_u *)&g_148617e94;
        *(uint32_u *)&local_9f8[400] = 0x3f4ccccd;
        *(uint32_u *)&local_9f8[404] = v122;
        *(float_u *)&local_9f8[408] = 1.0f / (v63 * v63);
        *(float_u *)&local_9f8[412] = v55;
        if (v98 != 0) {
            sub_144da8e20(v2, v98, sub_144e3d460(v2, v98, local_9f8, 416));
            *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v98 >> 2) << 1) + 0x70c0) = 0;
        }
        v123 = sub_1450cc990();
        v124 = sub_1455be280();
        v125 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v126 = sub_143368210();
        v22 = local_a08;
        v24 = local_a18;
        v23 = local_a28;
        v25 = local_a38;
        if ((uint8_t)v126 == 0) {
            v127 = v125;
        } else {
            v125 = sub_143368220();
            v127 = sub_143368230();
        }
        v29 = as_f32(local_a44);
        v128 = *(uint16_u *)&g_148618160;
        if (v128 != 0) {
            v129 = (uint32_t)v128 >> 2;
            v130 = (uint64_t)v2 + (v129 << 3) + 64;
            if (*(uint64_u *)v130 != v123) {
                *(uint64_u *)v130 = v123;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v128 & 3));
                sub_144d9dcb0(v2, v128, 0);
                *(uint16_u *)((void *)v2 + (v129 << 1) + 0x6200) = 0;
            }
        }
        v131 = *(uint16_u *)&g_148618170;
        if (v131 != 0) {
            v132 = (uint32_t)v131 >> 2;
            v133 = (uint64_t)v2 + (v132 << 3) + 64;
            if (*(uint64_u *)v133 != v124) {
                *(uint64_u *)v133 = v124;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v131 & 3));
                sub_144d9dcb0(v2, v131, 0);
                *(uint16_u *)((void *)v2 + (v132 << 1) + 0x6200) = 0;
            }
        }
        v134 = *(uint16_u *)&g_148618174;
        if (v134 != 0) {
            v135 = (uint32_t)v134 >> 2;
            v136 = (uint64_t)v2 + (v135 << 3) + 64;
            if (*(uint64_u *)v136 != v125) {
                *(uint64_u *)v136 = v125;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
                sub_144d9dcb0(v2, v134, 0);
                *(uint16_u *)((void *)v2 + (v135 << 1) + 0x6200) = 0;
            }
        }
        v137 = *(uint16_u *)&g_148618180;
        v30 = local_a46;
        if (v137 != 0) {
            v138 = (uint32_t)v137 >> 2;
            v139 = (uint64_t)v2 + (v138 << 3) + 64;
            if (*(uint64_u *)v139 != v127) {
                *(uint64_u *)v139 = v127;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v137 & 3));
                sub_144d9dcb0(v2, v137, 0);
                *(uint16_u *)((void *)v2 + (v138 << 1) + 0x6200) = 0;
            }
        }
        v140 = *(uint16_u *)&g_148618124;
        v3 = local_a40;
        if (a1 == 0) {
            v141 = (struct s_141184dd0_52 *)sub_1406437b0();
            if (v140 != 0) {
                v142 = v141->f0x28_64;
                v143 = (uint32_t)v140 >> 2;
                v144 = (uint64_t)v2 + (v143 << 3) + 64;
                if (*(uint64_u *)v144 != v142) {
                    *(uint64_u *)v144 = v142;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
                    sub_144d9dcb0(v2, v140, 0);
                    *(uint16_u *)((void *)v2 + (v143 << 1) + 0x6200) = 0;
                }
            }
            if (local_a45 != 0) {
                v145 = (struct s_141184dd0_53 *)sub_144e6b070();
                v146 = *(uint16_u *)&g_14861810c;
                if (v146 != 0) {
                    v147 = (uint32_t)v146 >> 2;
                    v148 = *(uint64_u *)(v145->f0x8_64 + 40);
                    v149 = (uint64_t)v2 + (v147 << 3) + 64;
                    if (*(uint64_u *)v149 != v148) {
                        *(uint64_u *)v149 = v148;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v146 & 3));
                        sub_144d9dcb0(v2, v146, 0);
                        *(uint16_u *)((void *)v2 + (v147 << 1) + 0x6200) = 0;
                    }
                }
                v150 = sub_145425710();
                v151 = *(uint16_u *)&g_14861810e;
                if (v151 != 0) {
                    v152 = (uint64_t)v2 + ((uint64_t)((uint32_t)v151 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v152 != v150) {
                        *(uint64_u *)v152 = v150;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v151 & 3));
                    }
                }
                v153 = *(ptr_u *)&g_148618020;
                v154 = v153->f0xc70_64 + (uint64_t)((*(uint32_u *)(v153->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148618028 << 2)) >> 15) & 0x1ff) * 24;
                v2->f0x12298_64 = v154 + 168;
                v155 = *(ptr_u *)(v153->f0xc60_64 + ((uint64_t)*(uint8_t *)(v154 + 173) << 3));
                v156 = (struct s_141184dd0_56 *)v2->f0x10_64;
                if (v156 != v155) {
                    if (v155 == NULL || v156 == NULL) {
                        v157 = 0x700002f0ff;
                    } else {
                        v158 = (void *)v156->f0xe8_64;
                        if (v158 == NULL) {
                            v159 = 4113;
                        } else {
                            v160 = (void *)v155->f0xe8_64;
                            if (v160 == NULL) {
                                v159 = 4113;
                            } else if (*(uint64_u *)v158 != *(uint64_u *)v160) {
                                v159 = 4113;
                            } else if (v155->f0x108_8 != v156->f0x108_8) {
                                v159 = 4113;
                            } else {
                                v159 = 0;
                            }
                        }
                        v161 = (void *)v156->f0xf0_64;
                        if (v161 == NULL) {
                            v159 = v159 | 0x2022;
                        } else {
                            v162 = (void *)v155->f0xf0_64;
                            if (v162 == NULL) {
                                v159 = v159 | 0x2022;
                            } else if (*(uint64_u *)v161 != *(uint64_u *)v162) {
                                v159 = v159 | 0x2022;
                            } else if (v155->f0x109_8 != v156->f0x109_8) {
                                v159 = v159 | 0x2022;
                            }
                        }
                        v163 = (void *)v156->f0xf8_64;
                        if (v163 == NULL) {
                            v159 = v159 | 0x4044;
                        } else {
                            v164 = (void *)v155->f0xf8_64;
                            if (v164 == NULL) {
                                v159 = v159 | 0x4044;
                            } else if (*(uint64_u *)v163 != *(uint64_u *)v164) {
                                v159 = v159 | 0x4044;
                            } else if (v155->f0x10a_8 != v156->f0x10a_8) {
                                v159 = v159 | 0x4044;
                            }
                        }
                        v165 = (void *)v156->f0x100_64;
                        if (v165 == NULL) {
                            v166 = v159 | 0x8088;
                            v157 = v166 | 0x20000;
                        } else {
                            v167 = (void *)v155->f0x100_64;
                            if (v167 == NULL) {
                                v159 = v159 | 0x8088;
                            } else if (*(uint64_u *)v165 != *(uint64_u *)v167) {
                                v159 = v159 | 0x8088;
                            } else if (v155->f0x10b_8 != v156->f0x10b_8) {
                                v159 = v159 | 0x8088;
                            }
                            v157 = v159 | 0x20000;
                        }
                    }
                    v2->f0x10_64 = (uint64_t)v155;
                    v2->f0x20_64 = v2->f0x20_64 | v157;
                }
                v168 = (struct s_141184dd0_68 *)sub_1452b8c10();
                v169 = (uint32_t)*(uint16_u *)(v168->f0x8_64 + 58) >> ((v168->f0x12_8 >> 1) & 0xf);
                v170 = (struct s_141184dd0_70 *)sub_1452b8c10();
                v171 = *(uint16_u *)(v170->f0x8_64 + 56);
                v172 = v170->f0x12_8 >> 1;
                v2->f0x121a4_8 = 1;
                v173 = v171 >> (v172 & 0xf);
                sub_140056a20(v2, (v173 + 7 + (v173 == 0)) >> 3, (v169 + 7 + (v169 == 0)) >> 3, 1);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto L_b126;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto L_b126;
                v174 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v174 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v174, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v25 = local_a38;
                v23 = local_a28;
                v24 = local_a18;
                v22 = local_a08;
                v3 = local_a40;
                v29 = as_f32(local_a44);
                v30 = local_a46;
                goto L_b126;
            }
        } else {
            if (v140 != 0) {
                v175 = (uint32_t)v140 >> 2;
                v176 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
                v177 = (uint64_t)v2 + (v175 << 3) + 64;
                if (*(uint64_u *)v177 != v176) {
                    *(uint64_u *)v177 = v176;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
                    sub_144d9dcb0(v2, v140, 0);
                    *(uint16_u *)((void *)v2 + (v175 << 1) + 0x6200) = 0;
                }
            }
            if (a1 == 3) {
                v178 = *(ptr_u *)&g_148618020;
                sub_14517acd0(v178->f0xc68_64, v178->f0xc70_64, v2, *(uint64_u *)g_1486180c0, *(uint8_t *)&g_148618028, 0);
                if (v2->f0x12320_64 != 0) {
                    v2->f0x12320_64 = 0;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
                }
                if (v2->f0x12530_32 != 0) {
                    *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                    v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
                }
                v2->f0x12530_32 = 0;
                sub_14517acc0(v2, 3, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto L_b113;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto L_b113;
                v179 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v179 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v179, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v25 = local_a38;
                v23 = local_a28;
                v24 = local_a18;
                v22 = local_a08;
                v3 = local_a40;
                v29 = as_f32(local_a44);
                v30 = local_a46;
                goto L_b113;
            }
        }
        v180 = *(ptr_u *)&g_148618188;
        v181 = (uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)v180->f0x50_64 + 8) + 64));
        v182 = *(ptr_u *)&g_148618020;
        v183 = a1 == 2;
        sub_14517acd0(v182->f0xc68_64, v182->f0xc70_64, v2, *(uint64_u *)(g_148618030 + (v183 << 4) + ((uint64_t)v181 << 3)), *(uint8_t *)(v181 != 0 ? (uint64_t)&g_148618029 : (uint64_t)&g_14861802a), v183);
        VCALL(v180, 4)(v180, local_858, local_858, 0xff01, 0);
    L_b113:
        v184 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v184 != NULL) {
            v185 = v184->f0xa_8;
            if ((v185 & 0xf) != 0) {
                if ((v185 & 1) != 0) {
                    v186 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v186) {
                        v2->f0x1236c_8 = v186;
                        v187 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v186) {
                            v188 = v187 & 0xfffffffffff7ffff;
                        } else {
                            v188 = v187 | 0x80000;
                        }
                        v2->f0x12520_64 = v188;
                    }
                }
                if ((v185 & 2) != 0) {
                    v189 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v189) {
                        v2->f0x1236e_16 = v189;
                        v190 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v189) {
                            v191 = v190 & 0xffffffffffefffff;
                        } else {
                            v191 = v190 | 0x100000;
                        }
                        v2->f0x12520_64 = v191;
                    }
                }
                if ((v185 & 8) != 0) {
                    v192 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v192) {
                        v2->f0x12368_32 = v192;
                        v193 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v192) {
                            v194 = v193 & 0xfffffffffdffffff;
                        } else {
                            v194 = v193 | 0x2000000;
                        }
                        v2->f0x12520_64 = v194;
                    }
                }
                if ((v185 & 4) != 0) {
                    v195 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v195) {
                        v2->f0x12378_16 = v195;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v196 = v2->f0x12520_64;
            if (v2->f0x123b0_64 == 0) {
                v197 = v196 & 0xfffffff37f46ffff;
                v2->f0x12520_64 = v197;
            } else {
                v198 = v196 | 0x480b90000;
                v2->f0x12520_64 = v198;
            }
        }
    }
L_b126:
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v199 = *(ptr_u *)v3;
    if (v199->f0x715_8 == 0) {
        *(uint64_u *)local_9f8 = 0x3f800000;
        *(uint64_u *)&local_9f8[8] = 0;
        *(uint64_u *)&local_9f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_9f8[24] = 0;
        *(uint64_u *)&local_9f8[32] = 0;
        *(uint64_u *)&local_9f8[40] = 0x3f800000;
        *(uint128_t *)&local_9f8[48] = 0;
        sub_144e3d5c0(v199, local_9f8, 0);
    }
    v199->f0x715_8 = 1;
    if (((~(uint8_t)(v_fcmp_uge32x4(v25, 0xbdcccccd) & v_fcmp_uge32x4(v23, 0x38d1b717)) | v7) & 1) == 0) {
        v200 = *(ptr_u *)&g_148618020;
        sub_14517acd0(v200->f0xc68_64, v200->f0xc70_64, v2, *(uint64_u *)&g_1486180c8, *(uint8_t *)&g_148618028, 1);
        sub_143368240(*(float_u *)&g_148617f50 * 250.0f, 0.5f);
        v201 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v201 != NULL) {
            v202 = v201->f0xa_8;
            if ((v202 & 0xf) != 0) {
                if ((v202 & 1) != 0) {
                    v203 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v203) {
                        v2->f0x1236c_8 = v203;
                        v204 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v203) {
                            v205 = v204 & 0xfffffffffff7ffff;
                        } else {
                            v205 = v204 | 0x80000;
                        }
                        v2->f0x12520_64 = v205;
                    }
                }
                if ((v202 & 2) != 0) {
                    v206 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v206) {
                        v2->f0x1236e_16 = v206;
                        v207 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v206) {
                            v208 = v207 & 0xffffffffffefffff;
                        } else {
                            v208 = v207 | 0x100000;
                        }
                        v2->f0x12520_64 = v208;
                    }
                }
                if ((v202 & 8) != 0) {
                    v209 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v209) {
                        v2->f0x12368_32 = v209;
                        v210 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v209) {
                            v211 = v210 & 0xfffffffffdffffff;
                        } else {
                            v211 = v210 | 0x2000000;
                        }
                        v2->f0x12520_64 = v211;
                    }
                }
                if ((v202 & 4) != 0) {
                    v212 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v212) {
                        v2->f0x12378_16 = v212;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v213 = v2->f0x12520_64;
            v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v213 | 0x480b90000 : v213 & 0xfffffff37f46ffff;
        }
    }
    if (((~(uint8_t)(v_fcmp_uge32x4(v24, 0xbdcccccd) & v_fcmp_uge32x4(v22, 0x38d1b717)) | v7) & 1) == 0) {
        v214 = *(ptr_u *)&g_148618020;
        sub_14517acd0(v214->f0xc68_64, v214->f0xc70_64, v2, *(uint64_u *)&g_1486180d8, *(uint8_t *)&g_148618028, 3);
        sub_143368240(*(float_u *)&g_148617e60 * 250.0f, 1.0f);
        v215 = (struct s_141184dd0_61 *)v2->f0x12748_64;
        if (v215 != NULL) {
            v216 = v215->f0xa_8;
            if ((v216 & 0xf) != 0) {
                if ((v216 & 1) != 0) {
                    v217 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v217) {
                        v2->f0x1236c_8 = v217;
                        v218 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v217) {
                            v219 = v218 & 0xfffffffffff7ffff;
                        } else {
                            v219 = v218 | 0x80000;
                        }
                        v2->f0x12520_64 = v219;
                    }
                }
                if ((v216 & 2) != 0) {
                    v220 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v220) {
                        v2->f0x1236e_16 = v220;
                        v221 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v220) {
                            v222 = v221 & 0xffffffffffefffff;
                        } else {
                            v222 = v221 | 0x100000;
                        }
                        v2->f0x12520_64 = v222;
                    }
                }
                if ((v216 & 8) != 0) {
                    v223 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v223) {
                        v2->f0x12368_32 = v223;
                        v224 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v223) {
                            v225 = v224 & 0xfffffffffdffffff;
                        } else {
                            v225 = v224 | 0x2000000;
                        }
                        v2->f0x12520_64 = v225;
                    }
                }
                if ((v216 & 4) != 0) {
                    v226 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v226) {
                        v2->f0x12378_16 = v226;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (v2->f0x12330_64 != 0) {
            v2->f0x12330_64 = 0;
            v227 = v2->f0x12520_64;
            v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v227 | 0x480b90000 : v227 & 0xfffffff37f46ffff;
        }
    }
    if (!(0.0001f > v29) && v30 != 0) {
        if (*(int32_u *)&g_148618300 >= 1) {
            v228 = *(ptr_u *)&g_1486181b8;
            v229 = sub_144e6cf90(v228);
            v230 = *(uint16_u *)&g_148618130;
            if (v230 != 0) {
                v231 = (uint32_t)v230 >> 2;
                v232 = *(uint64_u *)(*(uint64_u *)((void *)v228 + ((uint64_t)(uint32_t)v229 << 3)) + 40);
                v233 = (uint64_t)v2 + (v231 << 3) + 64;
                if (*(uint64_u *)v233 != v232) {
                    *(uint64_u *)v233 = v232;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v230 & 3));
                    sub_144d9dcb0(v2, v230, 0);
                    *(uint16_u *)((void *)v2 + (v231 << 1) + 0x6200) = 0;
                }
            }
            v234 = *(ptr_u *)&g_148618020;
            v235 = (uint32_t)(a1 == 2) + 5;
            sub_14517acd0(v234->f0xc68_64, v234->f0xc70_64, v2, *(uint64_u *)(g_1486180c0 + ((uint64_t)v235 << 3)), *(uint8_t *)&g_148618028, v235);
            v236 = *(uint32_u *)&g_148618300;
            if (v2->f0x12320_64 != 0) {
                v2->f0x12320_64 = 0;
                v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
            }
            if (v2->f0x12530_32 != 0) {
                *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
                v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
            }
            v2->f0x12530_32 = 0;
            sub_14517acc0(v2, v236 * 6, 0);
            if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v2) != 0) {
                    v237 = (void *)v2->f0x12198_64;
                    while ((*(uint32_u *)v237 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v237, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                }
            }
            v238 = (struct s_141184dd0_61 *)v2->f0x12748_64;
            if (v238 != NULL) {
                v239 = v238->f0xa_8;
                if ((v239 & 0xf) != 0) {
                    if ((v239 & 1) != 0) {
                        v240 = v2->f0x12750_8;
                        if (v2->f0x1236c_8 != v240) {
                            v2->f0x1236c_8 = v240;
                            v241 = v2->f0x12520_64;
                            if (v2->f0x123ec_8 == v240) {
                                v242 = v241 & 0xfffffffffff7ffff;
                            } else {
                                v242 = v241 | 0x80000;
                            }
                            v2->f0x12520_64 = v242;
                        }
                    }
                    if ((v239 & 2) != 0) {
                        v243 = v2->f0x12752_16;
                        if (v2->f0x1236e_16 != v243) {
                            v2->f0x1236e_16 = v243;
                            v244 = v2->f0x12520_64;
                            if (v2->f0x123ee_16 == v243) {
                                v245 = v244 & 0xffffffffffefffff;
                            } else {
                                v245 = v244 | 0x100000;
                            }
                            v2->f0x12520_64 = v245;
                        }
                    }
                    if ((v239 & 8) != 0) {
                        v246 = v2->f0x12758_32;
                        if (v2->f0x12368_32 != v246) {
                            v2->f0x12368_32 = v246;
                            v247 = v2->f0x12520_64;
                            if (v2->f0x123e8_32 == v246) {
                                v248 = v247 & 0xfffffffffdffffff;
                            } else {
                                v248 = v247 | 0x2000000;
                            }
                            v2->f0x12520_64 = v248;
                        }
                    }
                    if ((v239 & 4) != 0) {
                        v249 = v2->f0x12754_16;
                        if (v2->f0x12378_16 != v249) {
                            v2->f0x12378_16 = v249;
                            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v2->f0x12748_64 = 0;
            if (v2->f0x12330_64 != 0) {
                v2->f0x12330_64 = 0;
                v250 = v2->f0x12520_64;
                v2->f0x12520_64 = v2->f0x123b0_64 != 0 ? v250 | 0x480b90000 : v250 & 0xfffffff37f46ffff;
            }
        }
    }
    memcpy(v4, local_818, 1840);
    sub_145003f30(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 255) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144fa7ab0(v2);
    return;
}
