#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141004a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dbb0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140040120.h"
#include "unsorted/140054850.h"
#include "unsorted/14006d010.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/14038bd20.h"
#include "unsorted/140465a70.h"
#include "unsorted/140803e20.h"
#include "unsorted/14082b7f0.h"
#include "unsorted/140c468f0.h"
#include "unsorted/1410e1170.h"
#include "unsorted/1412c7810.h"
#include "unsorted/14192f010.h"
#include "unsorted/1449b0690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f8d2c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3840.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145044160.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c1310.h"
#include "unsorted/1451c14b0.h"
#include "unsorted/1451c1630.h"
#include "unsorted/1451c19a0.h"
#include "unsorted/14521f310.h"
#include "unsorted/14521f360.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1454e4b30.h"
#include "unsorted/1454e4be0.h"
#include "unsorted/1454e4c40.h"
#include "unsorted/1454e5a40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141004a20(struct s_141004d60_0 *a1, struct s_141004a20_1 *a2, struct s_141004a20_2 *a3)
{
    struct s_141004a20_35 *v1;
    float v2, v7, v11;
    int32_t v3, v12, v17;
    uint64_t v4, v5, v6, v8, v9, v10, v15, v19, v20, v21;
    uint32_t v13, v14, v16, v18;
    uint8_t local_2008[32];
    uint8_t local_1fe8[7112];
    uint8_t local_41c[4];
    uint8_t local_418[959];

    __chkstk();
    *(uint64_u *)local_1fe8 = 16;
    *(uint64_u *)&local_1fe8[4624] = 16;
    *(uint64_u *)&local_1fe8[5920] = 9;
    *(uint64_u *)&local_1fe8[6512] = 9;
    *(uint64_u *)&local_1fe8[7104] = 35;
    *(uint64_u *)&local_418[412] = 35;
    *(uint64_u *)&local_418[560] = 35;
    *(uint64_u *)&local_418[708] = 9;
    *(uint64_u *)&local_418[752] = 9;
    *(uint64_u *)&local_418[796] = 9;
    *(uint64_u *)&local_418[840] = 0x3f80000000000000;
    *(uint64_u *)&local_418[848] = 0xffffffff00000000;
    *(uint32_u *)&local_418[856] = 0xffffffff;
    *(uint64_u *)&local_418[860] = 0x3f80000000000000;
    *(uint64_u *)&local_418[868] = 0xffffffff00000000;
    *(uint32_u *)&local_418[876] = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_418[880] = 0;
    }
    *(uint32_u *)&local_418[936] = 0x1ffff;
    *(uint8_t *)&local_418[957] = 0;
    *(uint64_u *)&local_418[896] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_418[904] = 0x7f7fffff7f7fffff;
    sub_141004d60(a1, ((struct s_141004d60_1 *)(a2)), ((struct s_141004d60_2 *)(local_1fe8)));
    if (*(uint32_u *)&local_418[880] != 0) {
        *(uint128_t *)(((char *)((void *)a2)) + 9072) = *(uint128_t *)&local_418[896];
        a2->f0x2380_32 = *(uint32_u *)&local_418[936];
        if (*(uint8_t *)&local_418[957] == 1) {
            v1 = ((struct s_140803e20_52 *)(*(ptr_u *)&local_418[912]));
            v2 = f32_fma(*(float_u *)&local_418[948], 0.5f, 0.2f);
            v3 = v1->f0x15f0_32;
            if (*(uint8_t *)&local_418[958] == 0) {
                if (v3 >= 1) {
                    v4 = 32;
                    v5 = (uint64_t)local_41c;
                    v6 = 0;
                    do {
                        v7 = f32_max_x86(*(float_u *)v5, v2 - *(float_u *)(((char *)((void *)a2)) + v4));
                        *(float_u *)(((char *)((void *)a2)) + (v6 << 2) + 8872) = v7;
                        sub_14000dbb0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v6, v7);
                        v6 = v6 + 1;
                        v4 = v4 + 32;
                        v5 = v5 + 12;
                    } while ((uint32_t)v3 != v6);
                }
            } else if (v3 >= 1) {
                v8 = 36;
                v9 = (uint64_t)local_418;
                v10 = 0;
                do {
                    v11 = f32_min_x86(*(float_u *)v9, *(float_u *)(((char *)((void *)a2)) + v8) - v2);
                    *(float_u *)(((char *)((void *)a2)) + (v10 << 2) + 8872) = v11;
                    sub_14000dbb0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v10, v11);
                    v10 = v10 + 1;
                    v8 = v8 + 32;
                    v9 = v9 + 12;
                } while ((uint32_t)v3 != v10);
            }
            VCALL(v1, 13)(v1, a1);
        }
        v12 = *(uint32_u *)&local_1fe8[4];
        if (v12 < 1) {
            v13 = v12;
        } else {
            v14 = *(uint32_u *)&local_1fe8[4628];
            v15 = 0;
            v16 = a3->f0x4_32;
            for (;;) {
                if ((*(uint32_u *)(local_2008 + ((uint64_t)(v14 >> 5) << 2) + 8032) >> (v14 & 0x1f)) & 1) {
                    v17 = *(uint32_u *)(local_2008 + v15 + 316);
                    if (v17 >= 0) {
                        v18 = v16 + 1;
                        a3->f0x4_32 = v18;
                        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 2) + 8) = v17;
                        v16 = v18;
                    }
                }
                v15 = v15 + 288;
                if ((uint64_t)(((int64_t)v12 << 5) + ((int64_t)v12 << 8)) == v15) {
                    v13 = v12;
                    break;
                }
                v14 = v14 + 1;
            }
        }
    } else {
        v13 = *(uint32_u *)&local_1fe8[4];
    }
    if (v13 != 0) {
        v19 = v13;
        v20 = 0;
        do {
            v21 = (uint64_t)local_2008 + v20;
            *(uint64_u *)(v21 + 208) = 9;
            *(uint64_u *)(v21 + 48) = 9;
            v20 = v20 + 288;
        } while ((v19 << 5) + (v19 << 8) != v20);
    }
    return;
}

void class_1463cd390::vf13(struct s_1400016d0_33 *a2)
{
    sub_141004d50(this, a2); return;
}

void sub_141004d50(struct class_1463cd390 *a1, struct s_14082b930_1 *a2)
{
    ((struct class_1463cd390 *)(a1))->vf22(a2); return;
}

void sub_141004d60(struct s_141004d60_0 *a1, struct s_141004d60_1 *a2, struct s_141004d60_2 *a3)
{
    struct s_141004d60_32 *v1;
    uint8_t v2, v32, v136, v139, v155, v204;
    struct s_141004d60_33 *v3;
    uint128_t v4, v5, v6, v9, v17, v18, v19, v20, v22, v24, v30, v41, v43, v44, v46, v49, v50, v52, v55,
        v56, v58, v61, v62, v64, v67, v68, v70, v73, v74, v76, v79, v80, v82, v85, v86, v87, v134, v135,
        v147, v154, v162, v163, v164, v166, v167, v188, v195;
    float v7, v8, v21, v23, v25, v26, v27, v29, v31, v36, v39, v40, v42, v117, v122, v138, v141, v146,
        v156, v159, v168, v169;
    uint64_t v10, v91, v97, v104, v109, v115, v119, v121, v124, v131, v132, v133, v137, v140, v143, v148,
        v165, v170, v171, v176, v177, v179, v180, v181, v190, v191, v199, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242;
    void *v11, *v12, *v13, *v33, *v96, *v108, *v118, *v151, *v152, *v160, *v161, *v192, *v193, *v194,
        *v200, *v201;
    int32_t v14, v15, v16, v100, v102, v116, v127, v129, v144, v157, v185, v186, v187, v196, v197, v198;
    struct s_144ec2da0_0 *v28;
    uint32_t v34, v35, v37, v38, v45, v47, v48, v51, v53, v54, v57, v59, v60, v63, v65, v66, v69, v71,
        v72, v75, v77, v78, v81, v83, v84, v88, v89, v90, v92, v94, v95, v98, v99, v103, v106, v107, v110,
        v113, v114, v120, v123, v125, v126, v130, v145, v149, v150, v172, v174, v175, v178, v182, v184,
        v189, v203, v205, v224;
    struct s_141004d60_39 *v93;
    uint64_t v101;
    struct s_141004d60_36 *v105;
    struct s_141004d60_0 *v111, *v112;
    bool v128, v142;
    struct s_1410e18c0_0 *v153;
    struct s_141004d60_38 *v158;
    struct s_141004d60_40 *v173;
    struct s_141004d60_41 *v183;
    struct s_141004d60_42 *v202;
    uint8_t local_d98[80];
    uint8_t local_d48[32];
    uint8_t local_d28[48];
    uint64_t local_cf8;
    uint128_t local_ce8;
    uint8_t local_ccc[20];
    uint8_t local_cb8[464];
    uint8_t local_a68[464];
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint8_t local_7b8[8];
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[16];
    uint128_t local_778;
    uint8_t local_768[16];
    uint8_t local_758;
    uint8_t local_428[16];
    uint8_t local_418[816];

    v1 = (struct s_141004d60_32 *)sub_144e24670(a1->f0x9c_32);
    v2 = a2->f0x2290_8;
    v3 = (struct s_141004d60_33 *)v1->f0x700_64;
    *(ptr_u *)&local_d98[48] = v1;
    if (__builtin_expect(!!(v2 == 1 && (int32_t)a2->f0x1a60_32 < 1), 0)) {
        sub_14038bd20(((struct class_1463cd390 *)(((char *)((void *)a2)) + 1136)), v3);
    }
    sub_1410068e0(a2);
    a3->f0x1f70_64 = (uint64_t)a1;
    sub_140378370(a1, &local_778);
    v4 = local_778;
    v5 = v_fadd32x4(v4, v4);
    v6 = v_fmul32x4(v4, v4);
    a3->f0x1f80_64 = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    a3->f0x1f7c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    ((void (*)(FD_ANYARGS))sub_141006600)(a1->f0x20_64, a1->f0x38_64,   &v9);
    a3->f0x1f88_32 = v9;
    a3->f0x1f60_64 = (uint64_t)v3;
    a3->f0x1f68_64 = (uint64_t)a2;
    v10 = sub_144fe3840(a1, 0);
    v11 = ((char *)((void *)a3)) + 7532;
    v12 = ((char *)((void *)a2)) + 1136;
    a3->f0x1f8c_8 = v10;
    sub_1454e4be0(((struct s_1400016d0_33 *)(v12)), ((struct s_140001550_33 *)(v11)));
    v13 = ((char *)((void *)a3)) + 7680;
    sub_1454e4be0(v3, ((struct s_140001550_33 *)(v13)));
    local_808 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_808, local_d28);
    v14 = v3->f0x15f4_32;
    v15 = v3->f0x15f0_32 - 1;
    v16 = v14 + 5;
    local_798 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_7a8 = *(uint128_t *)local_d28;
    v17 = sub_141006630(&local_7a8, &local_798, v3, (uint32_t)((v14 > 5 ? v14 : 5) - 5), v16 < v15 ? v16 : v15, ((uint64_t)(local_788)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v17) >= 0.0f)), 0)) {
        v17 = 0;
    }
    v18 = sub_141006570(v17, v11);
    v19 = sub_141006570(v17, v13);
    sub_141007770(((struct s_1400016d0_33 *)(v12)), local_7b8, v17);
    sub_1451c1630(v12, &local_7c8, v17);
    v20 = v_fsub32x4(*(uint128_t *)local_d28, local_7c8);
    v21 = f32_fma(as_f32((uint32_t)v20), *(float_u *)local_7b8, as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) * *(float_u *)&local_7b8[4]);
    sub_144fe3470(&local_7d8, a1, 0);
    v22 = local_7d8;
    v23 = *(float_u *)(*(uint64_u *)&local_d98[48] + 4268);
    v24 = v_fmul32x4(v22, v22);
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25));
    v28 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v28 == NULL) {
        v29 = 0.0f;
    } else {
        v30 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v28,   &v28);
        v29 = as_f32((uint32_t)v30);
    }
    v31 = f32_fma(v23 - v27, 0.5f, v27);
    if (__builtin_expect(!!(!(v27 >= v23 * 0.9f)), 1)) {
        v32 = 0;
    } else {
        v32 = 0.2f >= f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29);
    }
    a3->f0x1f8f_8 = v32;
    v33 = ((char *)((void *)a2)) + 8864;
    v34 = a3->f0x1e98_32;
    v35 = v34 + 1;
    v36 = *(float_u *)(((char *)((void *)a3)) + ((uint64_t)(a3->f0x1e04_32 - 1) << 2) + 7688);
    a3->f0x1e98_32 = v35;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v34 << 2) + 7836) = v18;
    v37 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v37 + 1;
    *(float_u *)(((char *)((void *)a3)) + ((uint64_t)v37 << 2) + 7924) = v21;
    v38 = a3->f0x1ec4_32;
    v39 = f32_min_x86(v36 - as_f32((uint32_t)v19), 100.0f);
    a3->f0x1ec4_32 = v38 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v38 << 2) + 7880) = v17;
    v40 = v39 / v31;
    v41 = v_select32x4(insert128(0x41f00000, (uint32_t)-(int32_t)(30.0f < v40), 0, 32), insert128(0x3f000000, as_u32(v31 * 30.0f), 0, 32), (uint128_t)as_u32(v39));
    v42 = as_f32((uint32_t)v41) * 0.125f;
    v43 = sub_1454e4b30(insert128(v41, as_u32(v42 + as_f32((uint32_t)v19)), 0, 32), v13);
    v44 = sub_141006570(v43, v11);
    v45 = v34 + 2;
    a3->f0x1e98_32 = v45;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v35 << 2) + 7836) = v44;
    v46 = sub_1410065b0(v43, v33);
    v47 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v47 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v47 << 2) + 7924) = v46;
    v48 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v48 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v48 << 2) + 7880) = v43;
    v49 = sub_1454e4b30(insert128(0x3e800000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.25f, as_f32((uint32_t)v19))), 0, 32), v13);
    v50 = sub_141006570(v49, v11);
    v51 = v34 + 3;
    a3->f0x1e98_32 = v51;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v45 << 2) + 7836) = v50;
    v52 = sub_1410065b0(v49, v33);
    v53 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v53 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v53 << 2) + 7924) = v52;
    v54 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v54 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v54 << 2) + 7880) = v49;
    v55 = sub_1454e4b30(insert128(0x3ec00000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.375f, as_f32((uint32_t)v19))), 0, 32), v13);
    v56 = sub_141006570(v55, v11);
    v57 = v34 + 4;
    a3->f0x1e98_32 = v57;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v51 << 2) + 7836) = v56;
    v58 = sub_1410065b0(v55, v33);
    v59 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v59 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v59 << 2) + 7924) = v58;
    v60 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v60 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v60 << 2) + 7880) = v55;
    v61 = sub_1454e4b30(insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.5f, as_f32((uint32_t)v19))), 0, 32), v13);
    v62 = sub_141006570(v61, v11);
    v63 = v34 + 5;
    a3->f0x1e98_32 = v63;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v57 << 2) + 7836) = v62;
    v64 = sub_1410065b0(v61, v33);
    v65 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v65 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v65 << 2) + 7924) = v64;
    v66 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v66 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v66 << 2) + 7880) = v61;
    v67 = sub_1454e4b30(insert128(0x3f200000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.625f, as_f32((uint32_t)v19))), 0, 32), v13);
    v68 = sub_141006570(v67, v11);
    v69 = v34 + 6;
    a3->f0x1e98_32 = v69;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v63 << 2) + 7836) = v68;
    v70 = sub_1410065b0(v67, v33);
    v71 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v71 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v71 << 2) + 7924) = v70;
    v72 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v72 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v72 << 2) + 7880) = v67;
    v73 = sub_1454e4b30(insert128(0x3f400000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.75f, as_f32((uint32_t)v19))), 0, 32), v13);
    v74 = sub_141006570(v73, v11);
    v75 = v34 + 7;
    a3->f0x1e98_32 = v75;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v69 << 2) + 7836) = v74;
    v76 = sub_1410065b0(v73, v33);
    v77 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v77 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v77 << 2) + 7924) = v76;
    v78 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v78 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v78 << 2) + 7880) = v73;
    v79 = sub_1454e4b30(insert128(0x3f600000, as_u32(f32_fma(as_f32((uint32_t)v41), 0.875f, as_f32((uint32_t)v19))), 0, 32), v13);
    v80 = sub_141006570(v79, v11);
    v81 = v34 + 8;
    a3->f0x1e98_32 = v81;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v75 << 2) + 7836) = v80;
    v82 = sub_1410065b0(v79, v33);
    v83 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v83 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v83 << 2) + 7924) = v82;
    v84 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v84 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v84 << 2) + 7880) = v79;
    v85 = sub_1454e4b30(insert128(v41, as_u32(as_f32((uint32_t)v41) + as_f32((uint32_t)v19)), 0, 32), v13);
    v86 = sub_141006570(v85, v11);
    a3->f0x1e98_32 = v34 + 9;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v81 << 2) + 7836) = v86;
    v87 = sub_1410065b0(v85, v33);
    v88 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v88 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v88 << 2) + 7924) = v87;
    v89 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v89 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v89 << 2) + 7880) = v85;
    *(uint64_u *)local_cb8 = 4;
    *(uint64_u *)&local_cb8[16] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[24] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[160] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[168] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[304] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[312] = 0x8080808080808080;
    *(uint64_u *)local_a68 = 4;
    *(uint64_u *)&local_a68[16] = 0x8080808080808080;
    *(uint64_u *)&local_a68[24] = 0x8080808080808080;
    *(uint64_u *)&local_a68[160] = 0x8080808080808080;
    *(uint64_u *)&local_a68[168] = 0x8080808080808080;
    *(uint64_u *)&local_a68[304] = 0x8080808080808080;
    *(uint64_u *)&local_a68[312] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[448] = 0x8080808080808080;
    *(uint64_u *)&local_cb8[456] = 0x8080808080808080;
    *(uint64_u *)&local_a68[448] = 0x8080808080808080;
    *(uint64_u *)&local_a68[456] = 0x8080808080808080;
    v90 = a2->f0x2338_32;
    if (__builtin_expect(!!(v90 != 0), 0)) {
        v91 = 0;
        for (;;) {
            v92 = *(uint32_u *)(((char *)((void *)a2)) + v91 + 9020);
            if (v92 != 0x1ffff) {
                v93 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v94 = v92 & 0x1ffff;
                v95 = *(uint32_u *)(v93->f0x28_64 + ((uint64_t)v94 << 2));
                if ((~v95 & v93->f0x30_32) == 0 && (v95 & 0x7fe0000) == (v92 & 0xfffe0000)) {
                    v96 = (void *)v93->f0x0_64;
                    v97 = v94 * v93->f0x8_32 + (uint64_t)v96;
                    *(uint64_u *)local_428 = v97;
                    if (v96 != NULL && (*(uint32_u *)(v97 + 164) & 0xfffe) != 0x7ffe) {
                        if ((uint8_t)sub_145044990(*(uint32_u *)(v97 + 156)) == 0) {
                            sub_1410066e0(((struct s_140005030_32 *)(local_cb8)), ((struct s_1400155c0_1 *)(local_768)), local_428);
                            if (local_758 == 1) {
                                v98 = *(uint32_u *)&local_768[12];
                                *(uint64_u *)((uint64_t)(v98 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v98 & 0xf) << 3) + 16) = v97;
                            }
                            sub_1410066e0(((struct s_140005030_32 *)(local_a68)), ((struct s_1400155c0_1 *)(local_768)), local_428);
                            if (local_758 == 1) {
                                v99 = *(uint32_u *)&local_768[12];
                                *(uint64_u *)((uint64_t)(v99 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v99 & 0xf) << 3) + 16) = v97;
                            }
                        }
                    }
                }
            }
            v91 = v91 + 4;
            if ((uint64_t)v90 << 2 == v91) break;
        }
    }
    v100 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + 2632);
    if (v100 >= 1) {
        v101 = 0;
        v102 = v100;
        do {
            v103 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + (v101 << 2) + 2536);
            v104 = (uint64_t)v103 & 0x1ffff;
            if (v104 == 0x1ffff) goto continue_b20;
            v105 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v103 >> 17) & 0x1f) << 3))));
            if (v105 == NULL) goto continue_b20;
            v106 = *(uint32_u *)(v105->f0x28_64 + (v104 << 2));
            if (((v106 >> 17) & 0x3ff) != v103 >> 22 || (v107 = v105->f0x30_32, (v106 & v107) != v107)) goto continue_b20;
            v108 = (void *)v105->f0x0_64;
            v109 = (uint32_t)v104 * v105->f0x8_32 + (uint64_t)v108;
            *(uint64_u *)local_428 = v109;
            if (v108 == NULL || (*(uint32_u *)(v109 + 164) & 0xfffe) == 0x7ffe) goto continue_b20;
            if ((uint8_t)sub_145044990(*(uint32_u *)(v109 + 156)) != 0) goto continue_b20;
            sub_1410066e0(((struct s_140005030_32 *)(local_cb8)), ((struct s_1400155c0_1 *)(local_768)), local_428);
            if (local_758 == 1) {
                v110 = *(uint32_u *)&local_768[12];
                *(uint64_u *)((uint64_t)(v110 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v110 & 0xf) << 3) + 16) = v109;
            }
            v102 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + 2632);
        continue_b20:
            v101 = v101 + 1;
        } while (v101 < v102);
    }
    sub_141006be0(local_cb8, f32_min_x86(30.0f, v40), a3);
    sub_1454e4c40(a3, ((uint64_t)(local_a68)));
    if (__builtin_expect(!!(a3->f0x1f40_32 != 0), 0)) {
        v111 = (struct s_141004d60_0 *)a3->f0x1f70_64;
        VCALL(v111, 138)(v111, &local_ce8, a3->f0x1f8c_8);
        v112 = (struct s_141004d60_0 *)a3->f0x1f70_64;
        VCALL(v112, 142)(v112, &local_cf8, a3->f0x1f8c_8);
        v113 = a3->f0x1bc4_32;
        if (v113 == 0) {
            v114 = 0x1ffff;
            a3->f0x1f78_32 = v114;
        } else {
            *(uint64_u *)&local_d98[72] = 0;
            *(uint64_u *)&local_d98[48] = 0;
            *(uint32_u *)&local_d98[60] = 0;
            *(ptr_u *)&local_d98[64] = ((char *)((void *)a3)) + 4640;
            v115 = 0;
            v116 = 0xffffffff;
            v117 = 3.4028235e38f;
            v118 = ((char *)((void *)a3)) + 16;
            v119 = 0;
            v120 = v113;
            do {
                v121 = (uint64_t)a3 + 7112 + v115 * 12;
                if (((v116 < 0) & (*(uint32_u *)v121 != 0)) != 1) goto continue_b80;
                sub_1451b0180(((struct s_1400016d0_33 *)(a3->f0x1f60_64)), local_768, (float)(int32_t)v115);
                v122 = *(float_u *)(((char *)((void *)a3)) + (v115 << 2) + 7540);
                v123 = *(uint32_u *)v121;
                v124 = a3->f0x1eb8_f32 >= v122 ? 6 : (a3->f0x1eb4_f32 >= v122 ? 5 : (a3->f0x1eb0_f32 >= v122 ? 4 : (a3->f0x1eac_f32 >= v122 ? 3 : (a3->f0x1ea8_f32 >= v122 ? 2 : (uint64_t)(a3->f0x1ea4_f32 >= v122)))));
                v125 = a3->f0x1214_32;
                v126 = -(int32_t)(v123 == 0) | (31 - clz32(-v123 & v123));
                v127 = v125 - v126;
                v128 = v127 > 0;
                v129 = (v128 ? v127 : 0) + v126;
                if (v128) {
                    v130 = v126;
                    for (;;) {
                        v131 = v130;
                        v132 = v131 * 80;
                        v133 = *(uint64_u *)&local_d98[64] + v132;
                        if (*(uint8_t *)(v133 + 68) != 1 || (v134 = v_shuffle32x4(v_fmul32x4((uint128_t)*(uint64_u *)(v133 + 32), *(uint128_u *)local_768), 0, 0, 1, 2, 7), v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)), 0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))))) {
                            v136 = 0;
                            v137 = (v131 & 0xffffffffffffff00) | 1;
                        } else {
                            v136 = 1;
                            v137 = *(uint64_u *)&local_d98[48];
                        }
                        v138 = *(float_u *)(v133 + 4);
                        v139 = *(uint32_u *)&local_d98[60];
                        v140 = *(uint64_u *)&local_d98[72];
                        *(uint64_u *)&local_d98[48] = v137;
                        v141 = f32_min_x86(v138, v117);
                        v142 = v117 > v138;
                        v143 = v142 ? *(uint64_u *)(v133 + 48) : v140;
                        v144 = v130 + 1;
                        *(uint32_u *)&local_d98[60] = v142 ? (uint32_t)v136 : (uint32_t)v139;
                        *(uint64_u *)&local_d98[72] = v143;
                        if (v144 >= v129) {
                            v117 = v141;
                            break;
                        }
                        v130 = v144;
                        v117 = v141;
                    }
                }
                v145 = clz32(v123);
                if (__builtin_expect(!!(v129 <= (int32_t)(31 - v145)), 0)) {
                    v146 = a3->f0x1ebc_f32;
                    v147 = *(uint128_t *)local_768;
                    *(ptr_u *)&local_d28[32] = v118;
                    v148 = v146 >= v122 ? 7 : v124;
                    *(uint64_u *)&local_d28[24] = (uint32_t)v148 << 4;
                    v149 = v129 - v125;
                    v150 = v145 + (uint64_t)(uint32_t)v129 - 32;
                    do {
                        *(uint64_u *)&local_d28[40] = v119;
                        v151 = ((char *)(v118)) + (uint64_t)v149 * 288;
                        v152 = ((char *)(v151)) + 232;
                        v153 = ((struct s_1400016d0_33 *)(*(ptr_u *)v152));
                        if (__builtin_expect(!!(v153 == NULL), 0)) {
                            v154 = *(uint64_u *)(((char *)(v151)) + 208);
                            v155 = 0;
                        } else {
                            v156 = *(float_u *)(((char *)(v151)) + (v148 << 2) + 168);
                            sub_1451b0180(v153, local_428, v156);
                            v157 = f32_to_i32_trunc(v156);
                            v158 = ((struct s_1402713e0_1 *)(*(ptr_u *)v152));
                            v154 = *(uint128_t *)local_428;
                            v159 = *(float_u *)(((char *)((void *)v158)) + (int64_t)v157 * 160 + 112);
                            v155 = 3.4028235e38f != v159;
                            if (!f32_lessgreater(v159, 3.4028235e38f) && !f32_unordered(v159, 3.4028235e38f) && (int32_t)(v158->f0x15f0_32 - 1) > v157) {
                                v155 = 3.4028235e38f != *(float_u *)(((char *)((void *)v158)) + 16 + (int64_t)(v157 + 1) * 160 + 96);
                            }
                        }
                        v160 = ((char *)(v151)) + 224;
                        v161 = *(ptr_u *)v160;
                        v162 = v_shuffle32x4(v_fmul32x4(v147, v154), 0, 0, 1, 2, 7);
                        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                        v165 = VCALL(v161, 138)(v161, local_428, *(uint8_t *)(((char *)(v151)) + 272));
                        v166 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_428, local_ce8), (uint128_t)local_cf8);
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v164) >= 0.70710677f)), 0)) {
                            *(uint64_u *)&local_d98[48] = (v165 & 0xffffffffffffff00) | 1;
                        } else if (v155 != 0) {
                            if (!(as_f32((uint32_t)v167) >= 0.1f)) {
                                *(uint64_u *)&local_d98[48] = (v165 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            v168 = 0.9f * *(float_u *)(((char *)(v151)) + 256);
                            if (!(as_f32((uint32_t)v167) >= 0.1f)) {
                                *(uint64_u *)&local_d98[48] = (v165 & 0xffffffffffffff00) | 1;
                            } else if (*(float_u *)(((char *)(v151)) + 260) >= v168) {
                                *(uint64_u *)&local_d98[48] = (v165 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v119 = *(uint64_u *)&local_d28[40];
                        v169 = *(float_u *)(((char *)(v151)) + *(uint64_u *)&local_d28[24] + 20);
                        if (v117 > v169) {
                            v170 = *(uint64_u *)v160;
                            *(uint32_u *)&local_d98[60] = v_fcmp_ole32x4(0x3f3504f3, v164) & v_fcmp_ole32x4(0x3dcccccd, v167);
                            *(uint64_u *)&local_d98[72] = v170;
                            v119 = (v119 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v167) >= 0.1f);
                            v117 = v169;
                        }
                        v118 = *(ptr_u *)&local_d28[32];
                        v149 = v149 + 1;
                        v150 = v150 + 1;
                    } while (v150 != 0);
                }
                v120 = a3->f0x1bc4_32;
                v116 = v115;
            continue_b80:
                v115 = v115 + 1;
            } while (v115 < v120);
            if (__builtin_expect(!!((*(uint8_t *)&local_d98[48] & 1) == 0), 0)) {
                v171 = *(uint64_u *)&local_d98[72];
                if (v171 == 0) {
                    v172 = 0x1ffff;
                    a3->f0x1f78_32 = v172;
                } else {
                    v173 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v174 = (uint32_t)((v171 - v173->f0x0_64) / v173->f0x8_32) & 0x1ffff;
                    v175 = (*(uint32_u *)(v173->f0x28_64 + ((uint64_t)v174 << 2)) & 0xfffe0000) | v174;
                    a3->f0x1f78_32 = v175;
                }
            } else {
                *(uint64_u *)local_768 = 51;
                *(uint64_u *)local_428 = 51;
                sub_141008bb0(a3, ((struct s_140001550_33 *)(local_768)), ((struct s_140001550_33 *)(local_428)));
                sub_14002fc10(local_d48);
                sub_141006ba0(((struct s_140054850_0 *)(local_d48)), &local_758, *(uint32_u *)&local_768[4]);
                local_7e8 = *(uint128_t *)local_d28;
                sub_1410079a0(a3, ((struct s_140054850_0 *)(local_d48)), &local_7e8, v42, ((uint64_t)(((char *)((void *)a3)) + 5920)));
                sub_141008240(((struct s_14020bbd0_32 *)(local_ccc)), a3, 1);
                a3->f0x1f28_32 = *(uint32_u *)&local_ccc[16];
                *(uint128_u *)&a3->f0x1f18_32 = *(uint128_u *)local_ccc;
                v176 = *(uint64_u *)&local_d48[24];
                *(uint32_u *)&local_d48[20] = 0;
                if (v176 != 0) {
                    sub_144d9c130(v176);
                }
                *(uint32_u *)&local_d48[16] = 0;
                *(uint64_u *)&local_d48[24] = 0;
                *(uint32_u *)&local_d48[4] = 0;
                v177 = *(uint64_u *)&local_d48[8];
                if (v177 != 0) {
                    sub_144d9c130(v177);
                }
                sub_14002fc10(local_d48);
                sub_141006ba0(((struct s_140054850_0 *)(local_d48)), local_418, *(uint32_u *)&local_428[4]);
                local_7f8 = *(uint128_t *)local_d28;
                sub_1410079a0(a3, ((struct s_140054850_0 *)(local_d48)), &local_7f8, v42, ((uint64_t)(((char *)((void *)a3)) + 6512)));
                sub_141008240(((struct s_14020bbd0_32 *)(local_ccc)), a3, 0);
                v178 = *(uint32_u *)&local_ccc[16];
                a3->f0x1f3c_32 = v178;
                *(uint128_u *)&a3->f0x1f2c_32 = *(uint128_u *)local_ccc;
                v179 = *(uint64_u *)&local_d48[24];
                *(uint32_u *)&local_d48[20] = 0;
                if (v179 == 0) {
                } else {
                    sub_144d9c130(v179);
                }
                *(uint32_u *)&local_d48[16] = 0;
                *(uint64_u *)&local_d48[24] = 0;
                *(uint32_u *)&local_d48[4] = 0;
                v180 = *(uint64_u *)&local_d48[8];
                if (v180 != 0) {
                    sub_144d9c130(v180);
                }
                if (__builtin_expect(!!(a3->f0x1f34_32 != -1), 0)) {
                    if (__builtin_expect(!!(a3->f0x1f20_32 != -1), 0)) {
                        if (__builtin_expect(!!((*(uint8_t *)&local_d98[60] & 1) != 0), 0)) {
                            v181 = *(uint64_u *)&local_d98[72];
                            if (v181 == 0) {
                                v182 = 0x1ffff;
                            } else {
                                v183 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v184 = (uint32_t)((v181 - v183->f0x0_64) / v183->f0x8_32) & 0x1ffff;
                                v182 = (*(uint32_u *)(v183->f0x28_64 + ((uint64_t)v184 << 2)) & 0xfffe0000) | v184;
                            }
                            a3->f0x1f78_32 = v182;
                        } else {
                            v185 = a3->f0x1214_32;
                            v186 = a3->f0x1f38_32;
                            if (__builtin_expect(!!(v186 < 0), 0)) {
                                v187 = a3->f0x1f3c_32;
                                if (__builtin_expect(!!(v187 > 0), 0)) {
                                    v188 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v187 << 6) + 6528);
                                    a3->f0x1f8d_16 = 257;
                                    v189 = 0x1ffff;
                                    goto L_b164;
                                }
                            } else if (a3->f0x1f30_f32 > 0.70710677f) {
                                if (__builtin_expect(!!(v186 < v185), 0)) {
                                    v190 = (int64_t)v186 * 80;
                                    if (*(uint8_t *)(*(uint64_u *)&local_d98[64] + v190 + 68) == 0) goto L_b159;
                                    v191 = *(uint64_u *)(*(uint64_u *)&local_d98[64] + v190 + 48);
                                    v188 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                } else {
                                    v192 = ((char *)(v118)) + (uint64_t)(uint32_t)(v186 - v185) * 288;
                                    v193 = ((char *)(v192)) + 224;
                                    v194 = *(ptr_u *)v193;
                                    VCALL(v194, 138)(v194, local_d48, *(uint8_t *)(((char *)(v192)) + 272));
                                    v195 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d48, local_ce8), (uint128_t)local_cf8);
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))) >= 0.1f) {
                                        v191 = *(uint64_u *)v193;
                                        v188 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                        a3->f0x1f8d_16 = 257;
                                        goto L_b177;
                                    }
                                    v196 = a3->f0x1f3c_32;
                                    if (v196 < 1) goto L_b159;
                                    v191 = 0;
                                    v188 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v196 << 6) + 6528);
                                }
                                a3->f0x1f8d_16 = 257;
                                goto L_b177;
                            }
                        L_b159:
                            v197 = a3->f0x1f24_32;
                            if (__builtin_expect(!!(v197 < 0), 0)) {
                                v198 = a3->f0x1f28_32;
                                if (v198 < 1) goto L_b165;
                                v188 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v198 << 6) + 5936);
                            } else {
                                if (!(a3->f0x1f1c_f32 > 0.70710677f)) goto L_b165;
                                if (v197 < v185) {
                                    v199 = (int64_t)v197 * 80;
                                    if (*(uint8_t *)(*(uint64_u *)&local_d98[64] + v199 + 68) != 1) goto L_b165;
                                    v191 = *(uint64_u *)(*(uint64_u *)&local_d98[64] + v199 + 48);
                                    a3->f0x1f8d_16 = 1;
                                    v188 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                    goto L_b177;
                                }
                                v200 = ((char *)(v118)) + (uint64_t)(uint32_t)(v197 - v185) * 288;
                                v201 = *(ptr_u *)(((char *)(v200)) + 224);
                                VCALL(v201, 138)(v201, local_d48, *(uint8_t *)(((char *)(v200)) + 272));
                                v188 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            }
                            a3->f0x1f8d_16 = 1;
                            v189 = 0x1ffff;
                            goto L_b164;
                        L_b177:
                            if (v191 == 0) {
                                v189 = 0x1ffff;
                            } else {
                                v202 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v203 = (uint32_t)((v191 - v202->f0x0_64) / v202->f0x8_32) & 0x1ffff;
                                v189 = (*(uint32_u *)(v202->f0x28_64 + ((uint64_t)v203 << 2)) & 0xfffe0000) | v203;
                            }
                        L_b164:
                            a3->f0x1f78_32 = v189;
                            *(uint128_t *)(((char *)((void *)a3)) + 8016) = v188;
                        L_b165:
                            if (a3->f0x1f8d_8 == 0 && ((uint8_t)v119 & 1) == 0) {
                                local_818 = *(uint128_t *)(a3->f0x1f70_64 + 112);
                                sub_144dc3790(&local_818, local_d48);
                                *(uint128_t *)(((char *)((void *)a3)) + 8016) = *(uint128_t *)local_d48;
                            }
                        }
                    } else {
                        a3->f0x1f8d_16 = 1;
                    }
                } else {
                    a3->f0x1f8d_8 = 1;
                    if (__builtin_expect(!!(a3->f0x1f20_32 != -1), 0)) {
                        v204 = 1;
                    } else {
                        v204 = a3->f0x1f18_f32 * 1.25f >= a3->f0x1f2c_f32;
                    }
                    a3->f0x1f8e_8 = v204;
                }
            }
        }
    }
    v205 = *(uint32_u *)local_a68;
    if (v205 != 0) {
        v206 = 0;
        do {
            v207 = (uint64_t)local_d98 + v206;
            v208 = v207 + 832;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v207 + 833;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v207 + 834;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v207 + 835;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v207 + 836;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v207 + 837;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v207 + 838;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v207 + 839;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v207 + 840;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v207 + 841;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v207 + 842;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v207 + 843;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v207 + 844;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v207 + 845;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v207 + 846;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v207 + 847;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v206 = v206 + 144;
        } while (((uint64_t)v205 << 4) + ((uint64_t)v205 << 7) != v206);
    }
    v224 = *(uint32_u *)local_cb8;
    if (v224 == 0) {
        return;
    }
    v225 = 0;
    do {
        v226 = (uint64_t)local_d98 + v225;
        v227 = v226 + 240;
        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
            *(uint8_t *)v227 = 128;
        }
        v228 = v226 + 241;
        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
            *(uint8_t *)v228 = 128;
        }
        v229 = v226 + 242;
        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
            *(uint8_t *)v229 = 128;
        }
        v230 = v226 + 243;
        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
            *(uint8_t *)v230 = 128;
        }
        v231 = v226 + 244;
        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
            *(uint8_t *)v231 = 128;
        }
        v232 = v226 + 245;
        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
            *(uint8_t *)v232 = 128;
        }
        v233 = v226 + 246;
        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
            *(uint8_t *)v233 = 128;
        }
        v234 = v226 + 247;
        if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
            *(uint8_t *)v234 = 128;
        }
        v235 = v226 + 248;
        if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
            *(uint8_t *)v235 = 128;
        }
        v236 = v226 + 249;
        if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
            *(uint8_t *)v236 = 128;
        }
        v237 = v226 + 250;
        if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
            *(uint8_t *)v237 = 128;
        }
        v238 = v226 + 251;
        if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
            *(uint8_t *)v238 = 128;
        }
        v239 = v226 + 252;
        if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
            *(uint8_t *)v239 = 128;
        }
        v240 = v226 + 253;
        if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
            *(uint8_t *)v240 = 128;
        }
        v241 = v226 + 254;
        if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
            *(uint8_t *)v241 = 128;
        }
        v242 = v226 + 255;
        if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
            *(uint8_t *)v242 = 128;
        }
        v225 = v225 + 144;
    } while (((uint64_t)v224 << 4) + ((uint64_t)v224 << 7) != v225);
    return;
}

float sub_141006570(float a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    float v4;

    v1 = f32_to_i32_trunc(a1);
    v2 = *(uint32_u *)(((char *)(a2)) + 4) - 1;
    if (v2 <= v1) {
        return *(float_u *)(((char *)(a2)) + ((uint64_t)v2 << 2) + 8);
    }
    v3 = ((char *)(a2)) + ((uint64_t)v1 << 2);
    v4 = *(float_u *)(((char *)(v3)) + 8);
    return f32_fma(a1 - (float)(int32_t)v1, *(float_u *)(((char *)(v3)) + 12) - v4, v4);
}

float sub_1410065b0(float a1, void *a2)
{
    int32_t v1;
    float v2, v3;
    uint32_t v4;

    v1 = f32_to_i32_trunc(a1);
    v2 = a1 - f32_round_trunc(a1);
    v3 = *(float_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2) + 8);
    if (0.01f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v4 = as_u32(v3);
    } else {
        v4 = as_u32(f32_fma(*(float_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(v1 + 1) << 2) + 8) - v3, v2, v3));
    }
    return as_f32(v4);
}

void sub_141006600(struct s_144dd1490_0 *a1, struct s_144dd1490_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144dd1490(a1, a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1); return;
}

float sub_141006630(void *a1, void *a2, struct s_1451bc060_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2;
    uint8_t local_78[112];

    v1 = a5;
    *(uint16_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[60] = 0;
    *(uint8_t *)&local_78[32] = 0;
    *(uint8_t *)&local_78[34] = 0;
    *(uint32_u *)&local_78[44] = 0;
    *(v256_u *)&local_78[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
    *(uint8_t *)&local_78[33] = 1;
    *(uint32_u *)&local_78[36] = a4;
    *(uint32_u *)&local_78[40] = v1;
    if (__builtin_expect(!!((uint8_t)sub_1451bc060(a3, ((struct s_14000bae0_2 *)(local_78)), 1) == 0), 0)) {
        v2 = 0xbf800000;
    } else {
        *(uint128_t *)a6 = *(uint128_t *)&local_78[80];
        v2 = as_u32((float)*(int32_u *)&local_78[52] + *(float_u *)&local_78[64]);
    }
    return as_f32(v2);
}

void sub_1410066e0(struct s_1410066e0_0 *a1, struct s_1410066e0_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v4, v5;
    uint8_t v7;
    uint128_t v11;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v1)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == v3) {
                    v15 = v2 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 == v15) {
                        v17 = v15;
                    } else {
                        v18 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v17 = v18;
                                goto L_b17;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v15 != v18);
                        v17 = v15;
                    }
                L_b17:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v17;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_141006897;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(((char *)(v10)) + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b9;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_141006897:
        v8 = v9 + 1;
    }
    return;
}

void sub_1410068e0(struct s_1410068e0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v9, v13, v14, v19, v22, v23;
    uint32_t v3, v4, v8, v16, v17;
    uint64_t v6, v10, v11, v15, v18, v20, v21;
    float v7;
    bool v12;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(a1->f0x2290_8 != 1), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1136;
    sub_1410076c0(((struct class_1463cd390 *)(v1)), a1, &local_34, &local_38);
    v2 = a1->f0x1a60_32;
    v3 = local_34;
    if (__builtin_expect(!!(v3 == -1), 0)) {
        if (v2 != 0) {
            memset(((char *)((void *)a1)) + 8872, 0, (uint64_t)v2 << 2);
        }
        a1->f0x22a4_32 = v2;
        a1->f0x4_32 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x4_32;
        if ((int32_t)v2 >= 1) {
            v6 = 0;
            do {
                v7 = *(float_u *)(((char *)((void *)a1)) + v6 + 1300);
                if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))), 0)) {
                    sub_14100a340(((struct class_1463cd210 *)(v1)), v2 - 1);
                    sub_141004d50(((struct class_1463cd390 *)(v1)), 0);
                    break;
                }
                v6 = v6 + 160;
            } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 7) != v6);
        }
        v8 = local_38;
        v9 = v8 + 1;
        if (__builtin_expect(!!(v9 != v5), 0)) {
            v10 = (uint64_t)v5 << 2;
            v11 = (uint64_t)v9 << 2;
            memmove(((char *)((void *)a1)) + v11 + 8872, ((char *)((void *)a1)) + v10 + 8872, (a1->f0x22a4_32 - (uint64_t)v5) << 2);
            a1->f0x22a4_32 = a1->f0x22a4_32 - (uint32_t)((v10 - v11) >> 2);
        }
        v12 = v3 != 0;
        if (v12) {
            v13 = a1->f0x22a4_32;
            memmove(((char *)((void *)a1)) + 8872, ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8872, (v13 - (uint64_t)(uint32_t)v3) << 2);
            v14 = v13 - v3;
        } else {
            v14 = a1->f0x22a4_32;
        }
        if (v14 < v2) {
            v15 = (uint64_t)v14 << 2;
            memset(((char *)((void *)a1)) + v15 + 8872, 0, ((uint64_t)v2 << 2) - v15);
        }
        a1->f0x22a4_32 = v2;
        v16 = v5 - v3 - 2;
        v17 = v8 < v16 ? v8 : v16;
        if (v17 < 0) {
            v18 = (uint32_t)v17;
        } else {
            v18 = (uint32_t)v17;
            for (;;) {
                if (*(int8_t *)(((char *)((void *)a1)) + 1152 + (uint64_t)(uint32_t)v18 * 160 + 156) <= -1) break;
                if (__builtin_expect(!!((int32_t)v18 <= 0), 1)) {
                    v18 = 0xffffffff;
                    break;
                }
                v18 = (uint32_t)(v18 - 1);
            }
        }
        if ((int32_t)v18 <= v3) {
            a1->f0x4_32 = 0;
            v4 = 0;
        } else {
            v19 = (uint32_t)v18 + 1;
            if (v19 != v5) {
                v20 = (uint64_t)v5 << 5;
                v21 = (uint64_t)v19 << 5;
                memmove(((char *)((void *)a1)) + v21 + 16, ((char *)((void *)a1)) + v20 + 16, (a1->f0x4_32 - (uint64_t)v5) << 5);
                a1->f0x4_32 = a1->f0x4_32 - (uint32_t)((v20 - v21) >> 5);
            }
            if (v12) {
                v22 = a1->f0x4_32;
                memmove(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 5) + 16, (v22 - (uint64_t)(uint32_t)v3) << 5);
                v23 = v22 - v3;
                a1->f0x4_32 = v23;
                v4 = v23;
            } else {
                v4 = a1->f0x4_32;
            }
        }
    }
    if (v4 < (int32_t)v2) {
        sub_141009110(a1);
    }
    a1->f0x2290_8 = 0;
    return;
}

void sub_141006ba0(struct s_141006ba0_0 *a1, void *a2, int32_t a3)
{
    a1->f0x4_32 = 0;
    sub_1419305e0(a1, ((void *)(a1->f0x8_64)), a2, ((char *)(a2)) + ((int64_t)a3 << 4));
    sub_1410077b0(a1); return;
}

void sub_141006be0(void *a1, float a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v11, v12, v23, v39, v49, v58, v62, v69, v71, v72, v76, v77, v80, v84, v89,
        v91, v92, v94, v96, v102, v103, v105, v106, v107, v108, v112, v116, v127;
    void *v2, *v41, *v42, *v47, *v56, *v57, *v68, *v88;
    uint64_t v6, v7, v9, v13, v40, v61, v70, v73, v79, v81, v97, v118;
    struct s_141006be0_32 *v8;
    struct s_141006be0_33 *v10;
    int32_t v14, v63, v65, v66, v74, v93, v98;
    struct s_141006be0_34 *v15;
    uint128_t v16, v17, v19, v20, v21, v22, v24, v26, v30, v31, v32, v33, v34, v45, v46, v50, v51, v52,
        v55, v64, v67, v75, v78, v82, v83, v85, v86, v87, v90, v100, v101, v104, v109, v110, v111, v113,
        v114, v117, v119, v120, v121, v122, v123, v124, v125;
    struct s_1451bc060_0 *v18;
    struct s_141006be0_35 *v25;
    struct s_141006be0_36 *v27, *v28;
    float v29, v35, v36, v37, v44, v53, v54, v59, v95, v126;
    struct s_141006be0_37 *v38;
    struct s_144ec2da0_0 *v43;
    struct s_141006be0_39 *v48;
    struct s_1410e18c0_0 *v60;
    struct s_1410e18c0_0 *v99;
    struct s_141006be0_41 *v115;
    uint64_t local_260;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint8_t local_228[48];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)a1;
    local_260 = (uint64_t)a3;
    v2 = ((char *)(a1)) + 16;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return;
    }
    v8 = (struct s_141006be0_32 *)local_260;
    v9 = v6 + 16;
    *(ptr_u *)&local_228[40] = v2;
    *(uint64_u *)&local_228[32] = v9;
    v10 = (struct s_141006be0_33 *)v8->f0x1f68_64;
    local_248 = (uint64_t)v8 + 7532;
    *(ptr_u *)&local_228[24] = ((char *)((void *)v8)) + 4640;
    *(ptr_u *)&local_228[16] = ((char *)((void *)v8)) + 16;
    v11 = v10->f0x1a60_32;
    local_250 = (uint64_t)v10 + 1136;
    local_240 = as_u32(a2 * 0.125f);
    v12 = v11 - 1;
    local_254 = v12;
    v13 = v7 + 16;
    v14 = v12;
    do {
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v13)));
        local_1f8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_1f8, local_228);
        v16 = *(uint128_t *)(((char *)((void *)v15)) + 80);
        v17 = *(uint128_t *)local_228;
        v18 = (struct s_1451bc060_0 *)local_250;
        local_108 = v16;
        local_118 = v17;
        v19 = sub_141006630(&local_118, &local_108, v18, 0, v14, ((uint64_t)(&local_f8)));
        if (!(0.0f > as_f32((uint32_t)v19))) {
            v20 = sub_141006570(v19, ((void *)(local_248)));
            sub_141007770(((struct s_1400016d0_33 *)(local_250)), &local_128, v19);
            v21 = *(uint128_t *)local_228;
            v22 = local_128;
            v23 = v15->f0x9c_32;
            v24 = v_fsub32x4(v21, local_f8);
            v25 = (struct s_141006be0_35 *)sub_144e24670(v23);
            if (v25 == NULL) {
                v26 = 0;
                v27 = NULL;
            } else {
                v28 = (struct s_141006be0_36 *)v25->f0x700_64;
                if ((int32_t)v28->f0x15f0_32 < 1) {
                    v27 = NULL;
                } else {
                    v27 = (uint8_t)sub_144eb36c0(v23, 0) != 0 ? NULL : v28;
                }
                if (sub_144fe39f0(v23) == 0) {
                    v26 = 0;
                } else {
                    v29 = v25->f0x10ac_f32;
                    if (__builtin_expect(!!(!(v29 > 1000.0f)), 0)) {
                        v26 = (uint128_t)as_u32(v29);
                    } else {
                        if (v27 == NULL) {
                            v26 = (uint128_t)as_u32(v29);
                        } else {
                            v26 = sub_140378200(v27);
                        }
                        if (as_f32((uint32_t)v26) > 1000.0f) {
                            v26 = 0;
                        }
                    }
                }
            }
            v30 = v_fmul32x4(v24, v22);
            local_23c = v4;
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v_shuffle32x4(v31, v20, 0, 4, 2, 3), v31, 0, 1, 4, 4);
            sub_144fe3470(&local_1c8, v15, 0);
            v33 = local_1c8;
            sub_140378370(v15, &local_1d8);
            v34 = v_fmul32x4(v33, v33);
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            if (__builtin_expect(!!(as_f32((uint32_t)v26) > 0.1f), 1)) {
                v37 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35));
                if (v37 > 0.1f) {
                    v38 = (struct s_141006be0_37 *)local_260;
                    v39 = v38->f0x4_32;
                    if (v39 == v38->f0x0_32) {
                        v4 = local_23c;
                        v2 = *(ptr_u *)&local_228[40];
                        v9 = *(uint64_u *)&local_228[32];
                        goto L_b54;
                    }
                    *(uint32_u *)(local_260 + 4) = v39 + 1;
                    v40 = *(uint64_u *)&local_228[16] + (uint64_t)v39 * 288;
                    *(uint64_u *)v40 = 9;
                    *(uint64_u *)(v40 + 160) = 9;
                    *(ptr_u *)(v40 + 224) = v15;
                    *(ptr_u *)(v40 + 232) = v27;
                    *(uint32_u *)(v40 + 256) = v26;
                    v41 = (void *)(v40 + 260);
                    *(float_u *)v41 = v37;
                    v42 = (void *)(v40 + 264);
                    *(uint32_u *)v42 = 0;
                    v43 = (struct s_144ec2da0_0 *)sub_144ec2d10(v15->f0x9c_32);
                    if (v43 == NULL) {
                        v44 = v37;
                    } else {
                        *(uint32_u *)v42 = (uint32_t)sub_144ec2d60(v43);
                        v44 = *(float_u *)v41;
                    }
                    v45 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                    v46 = rcpps(v45);
                    v47 = (void *)(v40 + 208);
                    *(uint128_t *)v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), local_1c8);
                    v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v49 = (uint32_t)(((uint64_t)v15 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(v40 + 268) = (uint32_t)sub_1449b0870((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49);
                    v50 = local_1d8;
                    v51 = v_fadd32x4(v50, v50);
                    v52 = v_fmul32x4(v50, v50);
                    *(uint64_u *)(v40 + 244) = v_shuffle32x4(v51, v51, 1, 0, 6, 7);
                    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                    v54 = as_f32(rsqrtss(as_u32(v53)));
                    *(uint32_u *)(v40 + 240) = (uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53);
                    *(uint8_t *)(v40 + 272) = (uint8_t)sub_144fe3840(v15, 0);
                    ((void (*)(FD_ANYARGS))sub_141006600)(v15->f0x20_64, v15->f0x38_64,   &v55);
                    v56 = (void *)(v40 + 16);
                    *(float_u *)(v40 + 252) = as_f32((uint32_t)v55) / (as_f32((uint32_t)v55) + *(float_u *)(local_260 + 8072));
                    v57 = (void *)(v40 + 4);
                    v58 = *(uint32_u *)v57;
                    *(uint32_u *)v57 = v58 + 1;
                    *(uint128_t *)(v40 + ((uint64_t)v58 << 4) + 16) = v32;
                    if (v27 == NULL) {
                        v26 = insert128(v26, as_u32(f32_fma(0.5f, as_f32((uint32_t)v26) - v37, v37)), 0, 32);
                    }
                    v59 = as_f32((uint32_t)v26) * as_f32(local_240);
                    v60 = (struct s_1410e18c0_0 *)local_250;
                    v61 = f32_to_i32_trunc(as_f32((uint32_t)v19));
                    if (v27 != NULL) {
                        v62 = v27->f0x15f0_32;
                        v63 = v27->f0x15f4_32;
                        v64 = *(uint128_t *)local_228;
                        local_138 = v16;
                        v65 = v62 - 1;
                        v66 = v63 + 5;
                        local_148 = v64;
                        v67 = sub_141006630(&local_148, &local_138, v27, (uint32_t)((v63 < 6 ? 5 : v63) - 5), v66 < v65 ? v66 : v65, ((uint64_t)(&local_1e8)));
                        if (!(as_f32((uint32_t)v67) >= 0.0f)) {
                            v67 = 0;
                        }
                        v68 = (void *)(v40 + 164);
                        v69 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v69 + 1;
                        *(uint32_u *)(v40 + ((uint64_t)v69 << 2) + 168) = v67;
                        v70 = 0;
                        for (;;) {
                            v67 = sub_1451c14b0(v27, v67, insert128(v26, as_u32(v59), 0, 32));
                            v71 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v71 + 1;
                            *(uint32_u *)(v40 + ((uint64_t)v71 << 2) + 168) = v67;
                            sub_1451c1630(v27, local_238, v67);
                            sub_1451b0180(v27, &local_158, v67);
                            if (__builtin_expect(!!((int32_t)v61 < 0), 0)) {
                                v72 = v14;
                                v73 = 0;
                            } else {
                                v74 = (uint32_t)v61 + 4;
                                v72 = v74 >= v14 ? v14 : v74;
                                v73 = ((uint32_t)v61 > 4 ? (uint32_t)v61 : 4) - 4;
                            }
                            local_178 = local_158;
                            local_188 = *(uint128_t *)local_238;
                            v75 = sub_141006630(&local_188, &local_178, v60, v73, v72, ((uint64_t)(&local_168)));
                            if (!(0.0f > as_f32((uint32_t)v75))) goto continue_1410072c4;
                            v76 = *(uint32_u *)v57;
                            v77 = *(uint32_u *)(v40 + ((uint64_t)(*(uint32_u *)v68 - 1) << 2) + 168);
                            v78 = *(uint128_t *)(((char *)(v56)) + ((uint64_t)(v76 - 1) << 4));
                            v79 = 0;
                            do {
                                *(uint128_t *)(((char *)(v56)) + ((uint64_t)(uint32_t)(v76 + v79) << 4)) = v78;
                                v80 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = v80 + 1;
                                *(uint32_u *)(v40 + ((uint64_t)v80 << 2) + 168) = v77;
                                v81 = (uint32_t)v79;
                                v79 = (uint32_t)v79 + 1;
                            } while ((uint32_t)(v70 + v81 + 1) != 8);
                            *(uint32_u *)v57 = v76 + v81 + 1;
                            v4 = local_23c;
                            v2 = *(ptr_u *)&local_228[40];
                            v9 = *(uint64_u *)&local_228[32];
                            goto L_b54;
                        continue_1410072c4:
                            v82 = sub_141006570(v75, ((void *)(local_248)));
                            sub_141007770(v60, &local_198, v75);
                            v83 = local_198;
                            v84 = *(uint32_u *)v57;
                            v85 = v_fsub32x4(*(uint128_t *)local_238, local_168);
                            *(uint32_u *)v57 = v84 + 1;
                            v86 = v_fmul32x4(v85, v83);
                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            *(uint128_t *)(((char *)(v56)) + ((uint64_t)v84 << 4)) = v_shuffle32x4(v_shuffle32x4(v87, v82, 0, 4, 2, 3), v87, 0, 1, 4, 4);
                            if ((uint32_t)v70 != 7) {
                                v61 = f32_to_i32_trunc(as_f32((uint32_t)v75));
                                v70 = (uint32_t)v70 + 1;
                            } else {
                                break;
                            }
                        }
                        v4 = local_23c;
                        v2 = *(ptr_u *)&local_228[40];
                        v9 = *(uint64_u *)&local_228[32];
                        goto L_b54;
                    }
                    v88 = (void *)(v40 + 164);
                    v89 = *(uint32_u *)v88;
                    *(uint32_u *)v88 = v89 + 1;
                    *(uint32_u *)(v40 + ((uint64_t)v89 << 2) + 168) = 0;
                    v90 = *(uint64_u *)v47;
                    v91 = 0;
                    v92 = 1;
                    do {
                        if (__builtin_expect(!!(v91 == 8), 1)) {
                            v4 = local_23c;
                            v2 = *(ptr_u *)&local_228[40];
                            v9 = *(uint64_u *)&local_228[32];
                            goto L_b54;
                        }
                        v93 = v91 + 1;
                        v94 = *(uint32_u *)v88;
                        *(uint32_u *)v88 = v94 + 1;
                        v95 = v59 * (float)v93;
                        *(float_u *)(v40 + ((uint64_t)v94 << 2) + 168) = v95;
                        if ((int32_t)v61 < 0) {
                            v96 = v14;
                            v97 = 0;
                        } else {
                            v98 = v61 + 4;
                            v96 = v98 >= v14 ? v14 : v98;
                            v97 = ((uint32_t)v61 > 4 ? (uint32_t)v61 : 4) - 4;
                        }
                        v99 = (struct s_1410e18c0_0 *)local_250;
                        local_1a8 = v90;
                        v100 = v_fmuladd32x4(v90, v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0), v21);
                        local_1b8 = v100;
                        v101 = sub_141006630(&local_1b8, &local_1a8, v99, v97, v96, ((uint64_t)(&local_1e8)));
                        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v101)), 0)) {
                            v102 = *(uint32_u *)v57;
                            v103 = *(uint32_u *)(v40 + ((uint64_t)(*(uint32_u *)v88 - 1) << 2) + 168);
                            v104 = *(uint128_t *)(((char *)(v56)) + ((uint64_t)(v102 - 1) << 4));
                            v105 = v102;
                            v106 = (v91 > 7 ? v91 : 7) + v92;
                            do {
                                v107 = v105 + 1;
                                *(uint128_t *)(((char *)(v56)) + ((uint64_t)v105 << 4)) = v104;
                                v108 = *(uint32_u *)v88;
                                *(uint32_u *)v88 = v108 + 1;
                                *(uint32_u *)(v40 + ((uint64_t)v108 << 2) + 168) = v103;
                                v105 = v107;
                                v106 = v106 - 1;
                            } while (v106 != 0);
                            *(uint32_u *)v57 = v107;
                        } else {
                            v109 = sub_141006570(v101, ((void *)(local_248)));
                            sub_141007770(v99, local_238, v101);
                            v110 = v_fsub32x4(v100, local_1e8);
                            v111 = *(uint64_u *)local_238;
                            v112 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = v112 + 1;
                            v113 = v_fmul32x4(v110, v111);
                            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                            *(uint128_t *)(((char *)(v56)) + ((uint64_t)v112 << 4)) = v_shuffle32x4(v_shuffle32x4(v114, v109, 0, 4, 2, 3), v114, 0, 1, 4, 4);
                            v61 = f32_to_i32_trunc(as_f32((uint32_t)v101));
                        }
                        v14 = local_254;
                        v91 = v93;
                        v92 = v92 - 1;
                    } while (!(0.0f > as_f32((uint32_t)v101)));
                    v4 = local_23c;
                    v2 = *(ptr_u *)&local_228[40];
                    v9 = *(uint64_u *)&local_228[32];
                    goto L_b54;
                }
            }
            v115 = (struct s_141006be0_41 *)local_260;
            v116 = v115->f0x1214_32;
            if (v116 == v115->f0x1210_32) {
                v4 = local_23c;
                v2 = *(ptr_u *)&local_228[40];
                v9 = *(uint64_u *)&local_228[32];
            } else {
                v117 = v_fmul32x4(v16, v16);
                *(uint32_u *)(local_260 + 4628) = v116 + 1;
                v118 = *(uint64_u *)&local_228[24] + (uint64_t)v116 * 80;
                *(uint128_t *)v118 = v32;
                *(uint128_t *)(v118 + 16) = v21;
                v119 = (uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                v121 = rsqrtps(v120);
                *(uint128_t *)(v118 + 32) = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121));
                v122 = local_1d8;
                v123 = v_fadd32x4(v122, v122);
                v124 = v_fmul32x4(v122, v122);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                *(uint64_u *)(v118 + 60) = v_shuffle32x4(v123, v123, 1, 0, 6, 7);
                v126 = as_f32(rsqrtss((uint32_t)v125));
                *(uint32_u *)(v118 + 56) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v125)), 0, 32) & insert128(v125, as_u32(f32_fma(f32_fma(v126 * v126 * as_f32((uint32_t)v125), -0.5f, 0.5f), v126, v126) * as_f32((uint32_t)v125)), 0, 32);
                *(ptr_u *)(v118 + 48) = v15;
                *(uint8_t *)(v118 + 68) = v27 != NULL;
                v4 = local_23c;
                v2 = *(ptr_u *)&local_228[40];
                v9 = *(uint64_u *)&local_228[32];
            }
        }
    L_b54:
        if (v4 == v3) {
            v127 = v3;
            goto continue_b62;
        }
        v127 = v4 + 1;
        for (;;) {
            if (v127 >= v3) {
                if (v127 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v127 >> 4) * 144 + (v127 & 0xf)))) goto continue_b62;
            v127 = v127 + 1;
        }
        v127 = v3;
    continue_b62:
        v13 = (uint64_t)(v127 >> 4) * 144 + ((uint64_t)(v127 & 0xf) << 3) + 16;
        v4 = v127;
    } while (v13 != v9);
    return;
}

void sub_1410076c0(struct s_1410076c0_0 *a1, struct s_1410076c0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v6, v7, v8;
    uint32_t v2, v5, v9;
    void *v3;
    uint64_t v4, v10;

    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = a1->f0x68_32;
        v3 = ((char *)((void *)a2)) + 40;
        v4 = 0;
        do {
            if (v2 == *(uint32_u *)v3) {
                *(uint32_u *)a3 = v4;
                goto L_b7;
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while ((uint64_t)v1 != v4);
    }
    v5 = *(uint32_u *)a3;
    if (v5 == -1) {
        return;
    }
    v4 = v5;
L_b7:
    v6 = a1->f0x15f0_32;
    v7 = v1 - (uint32_t)v4;
    v8 = v6 < v7 ? v6 : v7;
    *(uint32_u *)a4 = v4 + (uint32_t)v8 - 1;
    if (v8 < 2) {
        return;
    }
    v9 = *(uint32_u *)a3 + 1;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)((void *)a1)) + v10 + 264) != *(uint32_u *)(((char *)((void *)a2)) + 16 + ((uint64_t)v9 << 5) + 24)) break;
        v10 = v10 + 160;
        if ((uint64_t)(uint32_t)v8 * 160 - 160 == v10) {
            return;
        }
        v9 = v9 + 1;
    }
    *(uint32_u *)a4 = v9 - 1;
    return;
}

void sub_141007770(struct s_1410e18c0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_1451b0180(a1, &local_28, a3);
    local_38 = local_28;
    sub_1454e5a40(a2, &local_38);
    return;
}

void sub_1410077b0(struct s_1410077b0_0 *a1)
{
    uint64_t v1, v3, v5, v8, v9, v13;
    uint32_t v2, v7, v10, v11;
    void *v4, *v6, *v12, *v14, *v15, *v20;
    v256_t v16, v17, v18, v19;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[96];

    if (a1->f0x4_32 < 4) {
        return;
    }
    v1 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
        v2 = a1->f0x4_32;
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        if (v2 == 3) {
            return;
        }
    } else {
        a1->f0x10_32 = 0;
    }
    v3 = 0;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v3 + 1;
        v6 = ((char *)(v4)) + (v3 << 4);
        local_b8 = *(uint128_t *)(((char *)(v6)) + 48);
        local_c8 = *(uint128_t *)(((char *)(v6)) + 32);
        local_d8 = *(uint128_t *)(((char *)(v4)) + (v5 << 4));
        local_e8 = *(uint128_t *)v6;
        sub_1451bc7f0(((struct s_140687010_33 *)(local_a8)), &local_e8, &local_d8, &local_c8, ((uint64_t)(&local_b8)), 0, 1);
        v7 = a1->f0x14_32;
        if (v7 != a1->f0x10_32) {
            v8 = v7;
            v9 = a1->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = sub_144d9c140(16, ((uint64_t)v10 << 5) + ((uint64_t)v10 << 6));
            v11 = a1->f0x14_32;
            v12 = (void *)a1->f0x18_64;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (v14 != NULL) {
                        v15 = ((char *)(v12)) + v13;
                        v16 = *(v256_u *)v15;
                        v17 = *(v256_u *)(((char *)(v15)) + 32);
                        *(v256_u *)(((char *)(v14)) + 64) = *(v256_u *)(((char *)(v15)) + 64);
                        *(v256_u *)(((char *)(v14)) + 32) = v17;
                        *(v256_u *)v14 = v16;
                    }
                    v13 = v13 + 96;
                } while (((uint64_t)v11 << 5) + ((uint64_t)v11 << 6) != v13);
                v12 = (void *)a1->f0x18_64;
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x18_64 = v9;
            a1->f0x10_32 = v10;
            v8 = a1->f0x14_32;
        }
        a1->f0x14_32 = v8 + 1;
        if (v9 != 0) {
            v18 = *(v256_u *)local_a8;
            v19 = *(v256_u *)&local_a8[32];
            v20 = (void *)(v9 + (uint64_t)(uint32_t)v8 * 96);
            *(v256_u *)(((char *)(v20)) + 64) = *(v256_u *)&local_a8[64];
            *(v256_u *)(((char *)(v20)) + 32) = v19;
            *(v256_u *)v20 = v18;
        }
        v3 = v5;
    } while (v3 < a1->f0x4_32 - 3);
    return;
}

void sub_1410079a0(struct s_1410079a0_0 *a1, struct s_1410079a0_1 *a2, void *a3, float a4, uint64_t a5)
{
    void *v1, *v5, *v25, *v30, *v32, *v52, *v79;
    struct s_1410079a0_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v53, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78,
        v80, v81, v82, v83, v84, v85, v86, v87;
    struct s_1410079a0_33 *v4;
    uint32_t v10, v28, v42, v44, v46, v48, v50, v76;
    float v43;
    int32_t v47;
    uint64_t v49, v54;
    v256_t v51;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)(a1->f0x1f68_64 + 1136);
    v2 = (struct s_1410079a0_32 *)a1->f0x1f60_64;
    local_f8 = *(uint128_t *)a3;
    sub_1412c8020(a2, &local_f8, &local_1bc, &local_1a8);
    v3 = local_1a8;
    v4 = (struct s_1410079a0_33 *)a5;
    v5 = (void *)(a2->f0x18_64 + (uint64_t)local_1bc * 96);
    local_128 = v3;
    sub_1451bccc0(v5, &local_108, &local_128);
    v6 = *(uint128_t *)(((char *)(v5)) + 32);
    v7 = *(uint128_t *)(((char *)(v5)) + 48);
    v8 = *(uint128_t *)(((char *)(v5)) + 16);
    v9 = *(uint128_t *)v5;
    v10 = v2->f0x15f4_32;
    v11 = v_fneg32x4(v6);
    v12 = v_fmuladd32x4(v9, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v8, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v11, u128(0x4080000040800000, 0x4080000040800000), v7))));
    v13 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v8, v_fsub32x4(v_fmuladd32x4(v11, u128(0x4040000040400000, 0x4040000040400000), v7), v9)), v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v3), v_fadd32x4(v12, v12)), v_fsub32x4(v6, v9)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), u128(0x3f8000003f800000, 0x0));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    local_118 = v23;
    v24 = sub_141006630(&local_108, &local_118, v2, v10 - 5, v10 + 5, ((uint64_t)(&local_1b8)));
    v25 = ((char *)((void *)a1)) + 7532;
    v26 = sub_141006570(v24, v25);
    sub_1451c1630(v1, &local_138, v24);
    sub_141007770(((struct s_1400016d0_33 *)(v1)), local_188, v24);
    v27 = local_108;
    v28 = v4->f0x4_32;
    v29 = *(uint64_u *)local_188;
    v30 = ((char *)((void *)v4)) + 16;
    v31 = v_fsub32x4(v27, local_138);
    v4->f0x4_32 = v28 + 1;
    v32 = ((char *)((void *)v4)) + ((uint64_t)v28 << 6);
    *(uint128_t *)(((char *)(v32)) + 16) = v27;
    v33 = v_fmul32x4(v23, v23);
    v34 = v_fmul32x4(v31, v29);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = rsqrtps(v37);
    v39 = (uint128_t)as_u32(a4);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v23);
    *(uint128_t *)(((char *)(v32)) + 32) = v40;
    *(uint128_t *)(((char *)(v32)) + 48) = v_shuffle32x4(v_shuffle32x4(v35, v26, 0, 4, 2, 3), v35, 0, 1, 4, 4);
    v41 = v_fmul32x4(v40, *(uint128_u *)local_188);
    *(uint32_u *)(((char *)(v32)) + 64) = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v42 = v2->f0x15f0_32 - 1;
    v43 = as_f32((uint32_t)v24);
    v44 = 7;
    do {
        v45 = local_1a8;
        v46 = local_1bc;
        local_148 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        local_158 = v45;
        sub_141007fa0(a2, v46, &local_158, &local_148, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1bc)), ((uint64_t)(&local_1a8)));
        v47 = f32_to_i32_trunc(v43);
        if (v42 != (uint32_t)v47) goto continue_141007cf8;
        v48 = v4->f0x4_32;
        v49 = ((uint64_t)(v48 - 1) << 6) + (uint64_t)v30;
        v50 = 0;
        for (;;) {
            v51 = *(v256_u *)v49;
            v52 = ((char *)(v30)) + ((uint64_t)(v48 + v50) << 6);
            *(v256_u *)(((char *)(v52)) + 32) = *(v256_u *)(v49 + 32);
            *(v256_u *)v52 = v51;
            if (v44 != v50) {
                v50 = v50 + 1;
            } else {
                break;
            }
        }
        v4->f0x4_32 = v48 + (uint64_t)v50 + 1;
        break;
    continue_141007cf8:
        v53 = local_1a8;
        v54 = a2->f0x18_64 + (uint64_t)local_1bc * 96;
        v55 = *(uint128_t *)(v54 + 32);
        v56 = *(uint128_t *)(v54 + 48);
        v57 = *(uint128_t *)(v54 + 16);
        v58 = *(uint128_t *)v54;
        v59 = v_fneg32x4(v55);
        v60 = v_fmuladd32x4(v58, u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v57, u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v_fneg32x4(v_fmuladd32x4(v59, u128(0x4080000040800000, 0x4080000040800000), v56))));
        v61 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v57, v_fsub32x4(v_fmuladd32x4(v59, u128(0x4040000040400000, 0x4040000040400000), v56), v58)), v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v53), v_fadd32x4(v60, v60)), v_fsub32x4(v55, v58)));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), u128(0x3f8000003f800000, 0x0));
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
        v72 = local_1b8;
        local_168 = v71;
        local_178 = v72;
        v73 = sub_141006630(&local_178, &local_168, v2, (uint32_t)v47, v47 + 3, ((uint64_t)(&local_138)));
        v74 = sub_141006570(v73, v25);
        sub_1451c1630(v1, local_188, v73);
        sub_141007770(((struct s_1400016d0_33 *)(v1)), local_198, v73);
        v75 = local_1b8;
        v76 = v4->f0x4_32;
        v77 = *(uint64_u *)local_198;
        v78 = v_fsub32x4(v75, *(uint128_u *)local_188);
        v4->f0x4_32 = v76 + 1;
        v79 = ((char *)(v30)) + ((uint64_t)v76 << 6);
        *(uint128_t *)v79 = v75;
        v80 = v_fmul32x4(v71, v71);
        v81 = v_fmul32x4(v78, v77);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = rsqrtps(v84);
        v86 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
        *(uint128_t *)(((char *)(v79)) + 16) = v86;
        *(uint128_t *)(((char *)(v79)) + 32) = v_shuffle32x4(v_shuffle32x4(v82, v74, 0, 4, 2, 3), v82, 0, 1, 4, 4);
        v87 = v_fmul32x4(v86, *(uint128_u *)local_198);
        *(uint32_u *)(((char *)(v79)) + 48) = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v73);
        v44 = v44 - 1;
    } while (v44 != -1);
    return;
}

void sub_141007fa0(struct s_141007fa0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v11, *v17;
    uint128_t v4, v5, v9, v12, v18;
    uint32_t v7, v8, v10, v13, v14, v15, v16, v19, v20;
    uint64_t v21;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)((uint64_t)a2 * 96 + a1->f0x18_64);
    local_a8 = *(uint128_t *)a3;
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451bcb40(((struct s_140687010_33 *)(v3)), &local_98, &local_a8, &local_d8);
    v4 = *(uint128_t *)a4;
    v5 = local_98;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v4, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v6 = (void *)a7;
        v7 = a1->f0x14_32;
        v8 = a2 + 1;
        if (__builtin_expect(!!(v8 >= v7), 0)) {
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                *(uint32_u *)v1 = v7 - 1;
            }
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v6)) + 8) = 0x3f8000003f800000;
            }
            *(uint128_t *)v2 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 2) << 4));
        } else {
            v9 = v_fsub32x4(v4, v5);
            if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            if (v1 == NULL) {
                v10 = v8;
                for (;;) {
                    v11 = (void *)(a1->f0x18_64 + (uint64_t)v10 * 96);
                    v12 = *(uint128_t *)(((char *)(v11)) + 64);
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(v9, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v13 = a1->f0x14_32;
                        v14 = v10 + 1;
                        if (v14 >= v13) break;
                        v10 = v14;
                    } else {
                        local_e8 = v9;
                        local_f8 = 0;
                        sub_140c468f0(((struct s_140687010_33 *)(v11)), &local_f8, &local_e8, v2, ((uint64_t)(v6)));
                    }
                    v9 = v_fsub32x4(v9, v12);
                    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        return;
                    }
                }
                v15 = v13;
            } else {
                v16 = v8;
                for (;;) {
                    v17 = (void *)(a1->f0x18_64 + (uint64_t)v16 * 96);
                    v18 = *(uint128_t *)(((char *)(v17)) + 64);
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(v9, v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v19 = a1->f0x14_32;
                        v20 = v16 + 1;
                        if (v20 >= v19) {
                            v15 = v19;
                            break;
                        }
                        v16 = v20;
                    } else {
                        local_e8 = v9;
                        local_f8 = 0;
                        sub_140c468f0(((struct s_140687010_33 *)(v17)), &local_f8, &local_e8, v2, ((uint64_t)(v6)));
                        *(uint32_u *)v1 = v16;
                    }
                    v9 = v_fsub32x4(v9, v18);
                    if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return;
                    }
                }
            }
            if (v1 != NULL) {
                *(uint32_u *)v1 = v15 - 1;
            }
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v6)) + 8) = 0x3f8000003f800000;
            }
            *(uint128_t *)v2 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 2) << 4));
        }
    } else {
        v21 = a7;
        local_b8 = *(uint128_t *)a4;
        local_c8 = *(uint128_t *)a3;
        sub_140c468f0(((struct s_140687010_33 *)(v3)), &local_c8, &local_b8, v2, v21);
        if (v1 != NULL) {
            *(uint32_u *)v1 = a2;
        }
    }
    return;
}

void sub_141008240(struct s_141008240_0 *a1, struct s_141008240_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v20, v22, v37;
    void *v5, *v6, *v9, *v23, *v25, *v32, *v34, *v38, *v39, *v44, *v47, *v51, *v55;
    float v7, v8, v12, v14, v15, v16, v18, v21, v29, v31, v40, v50, v59, v63;
    uint128_t v10, v11, v13, v17, v19, v26, v27, v28, v30, v35, v41, v42, v45, v46, v48, v49, v52, v54,
        v56, v57, v58, v60, v61, v62;
    uint32_t v24, v36, v43, v53;
    struct s_141008240_33 *v33;
    uint8_t local_358[104];
    uint8_t local_2f0[56];
    uint8_t local_2b4[28];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint128_t local_108;
    uint128_t local_f8;

    *(ptr_u *)&local_358[80] = a1;
    *(uint8_t *)&local_358[63] = a3;
    a1->f0x0_64 = 0x3f80000000000000;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x8_64 = 0xffffffffffffffff;
    v1 = a2->f0x1214_32;
    *(uint64_u *)&local_2f0[40] = a2->f0x1f68_64;
    *(uint64_u *)&local_358[96] = v1;
    v2 = a2->f0x4_32;
    *(ptr_u *)&local_2f0[32] = ((char *)((void *)a2)) + 7532;
    v3 = (a3 != 0 ? (uint64_t)a2 + 5920 : (uint64_t)a2 + 6512) + 16;
    *(ptr_u *)&local_2f0[16] = ((char *)((void *)a2)) + 7104;
    *(uint64_u *)&local_2b4[12] = 0x8000000080000000;
    *(uint64_u *)&local_2b4[20] = 0x8000000080000000;
    *(ptr_u *)&local_2f0[8] = ((char *)((void *)a2)) + 4704;
    *(uint64_u *)&local_2f0[24] = v2;
    *(uint64_u *)&local_2f0[48] = (v2 << 5) + (v2 << 8);
    v4 = 0;
    v5 = ((char *)((void *)a2)) + 32;
    v6 = ((char *)((void *)a2)) + 184;
    v7 = -1.0f;
    v8 = 0.0f;
    for (;;) {
        v9 = (void *)(v3 + (v4 << 6));
        v10 = *(uint128_t *)(((char *)(v9)) + 32);
        v11 = sub_1454e4b30(*(uint32_u *)(((char *)(v9)) + 36), ((void *)(*(uint64_u *)&local_2f0[32])));
        v12 = *(float_u *)(((char *)(v9)) + 48);
        v13 = a2->f0x1f80_64;
        sub_141008a20(local_2f0, v11, ((void *)(*(uint64_u *)&local_2f0[40])));
        v14 = *(float_u *)local_2f0;
        v15 = *(float_u *)&local_2f0[4];
        if (*(uint8_t *)&local_358[63] != 0) {
            v16 = v14 + as_f32((uint32_t)v10);
        } else {
            v16 = v15 - as_f32((uint32_t)v10);
        }
        v17 = (uint128_t)as_u32(v12) ^ *(uint128_u *)&local_2b4[12];
        v18 = f32_max_x86(as_f32((uint32_t)v17), v12);
        v19 = v_fmul32x4(v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(v17, as_u32(v18), 0, 32), insert128(0x3f800000, as_u32(1.0f - v18), 0, 32), 0, 4, 2, 3));
        if (0.2f > v16 - f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)))) {
            *(uint32_u *)(*(uint64_u *)&local_358[80] + 8) = v4;
            break;
        }
        sub_141008a90(((struct s_1402150f0_33 *)(local_2b4)), v11, ((void *)(*(uint64_u *)&local_2f0[16])));
        v20 = *(uint64_u *)&local_358[96];
        if (__builtin_expect(!!((int32_t)v20 > 0), 0)) {
            v21 = a2->f0x1f7c_f32;
            v22 = 0;
            v23 = *(ptr_u *)&local_2f0[8];
            v24 = a2->f0x1f84_32;
            v25 = ((char *)(v9)) + 16;
            v26 = a2->f0x1f80_32;
            for (;;) {
                if (__builtin_expect(!!(!((*(uint32_u *)(local_358 + ((uint64_t)((uint32_t)v22 >> 5) << 2) + 164) >> ((uint32_t)v22 & 0x1f)) & 1) && (v27 = v_fsub32x4(*(uint128_t *)(((char *)(v23)) - 64), v10), v28 = v_fmul32x4(v27, v27), v29 = 1.0f + *(float_u *)(((char *)(v23)) - 8) + v21, v29 * v29 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))), 0)) {
                    *(ptr_u *)&local_358[64] = v25;
                    *(uint32_u *)&local_358[72] = v26;
                    *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_248 = 0;
                    v30 = insert128(0x3f800000, as_u32(1.0f + *(float_u *)(((char *)(v23)) - 4)), 0, 32);
                    v31 = 1.0f + *(float_u *)v23;
                    v32 = ((char *)(v23)) - 32;
                    local_f8 = *(uint128_t *)v32;
                    local_108 = *(uint128_t *)(((char *)(v23)) - 48);
                    sub_14521f360(((struct s_14096bda0_0 *)(local_248)), &local_108, &local_f8, v30, v31, 0);
                    v26 = *(uint32_u *)&local_358[72];
                    *(uint32_u *)&local_358[92] = v24;
                    *(uint64_u *)&local_188[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_188 = 0;
                    local_198 = *(uint128_t *)*(uint64_u *)&local_358[64];
                    local_1a8 = *(uint128_t *)v9;
                    sub_14521f360(((struct s_14096bda0_0 *)(local_188)), &local_1a8, &local_198, v26, v24, 0);
                    if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_188)), ((struct s_14000c980_2 *)(local_248))) != 0) {
                        v33 = ((struct s_140465aa0_0 *)(*(ptr_u *)&local_358[80]));
                        v34 = *(ptr_u *)&local_358[64];
                        v33->f0x8_32 = v4;
                        v33->f0xc_32 = v22;
                        v35 = v_fmul32x4(*(uint128_t *)v34, *(uint128_u *)v32);
                        v33->f0x4_32 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        return;
                    }
                    v20 = *(uint64_u *)&local_358[96];
                    v24 = *(uint32_u *)&local_358[92];
                    v25 = *(ptr_u *)&local_358[64];
                }
                v22 = v22 + 1;
                if (v20 == v22) break;
                v23 = ((char *)(v23)) + 80;
            }
        }
        if (__builtin_expect(!!(*(int32_u *)&local_2f0[24] >= 1), 1)) {
            v36 = v20;
            v37 = 0;
            v38 = ((char *)(v9)) + 16;
            do {
                if ((*(uint32_u *)(local_358 + ((uint64_t)(v36 >> 5) << 2) + 164) >> (v36 & 0x1f)) & 1) goto continue_b10;
                v39 = ((char *)((void *)a2)) + v37;
                v40 = 2.0f + *(float_u *)(((char *)(v39)) + 256) + a2->f0x1f7c_f32;
                v41 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + v37), v10);
                v42 = v_fmul32x4(v41, v41);
                if (!(v40 * v40 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) goto continue_b10;
                v43 = *(uint32_u *)(((char *)(v6)) + v37);
                v44 = *(ptr_u *)(((char *)(v39)) + 248);
                *(ptr_u *)&local_358[64] = v38;
                if (v44 == NULL) {
                    v45 = *(uint64_u *)(((char *)(v39)) + 224);
                    local_1c8 = *(uint128_t *)(*(uint64_u *)(((char *)(v39)) + 240) + 112);
                    sub_144dc3790(&local_1c8, &local_258);
                    v46 = v_fmuladd32x4(v45, v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0), local_258);
                } else if (v4 == 0) {
                    v47 = *(ptr_u *)(((char *)(v39)) + 240);
                    v48 = *(uint128_t *)(((char *)(v47)) + 112);
                    *(ptr_u *)&local_358[72] = v47;
                    local_1b8 = v48;
                    sub_144dc3790(&local_1b8, local_248);
                    v45 = *(uint128_t *)(*(uint64_u *)&local_358[72] + 80);
                    v46 = *(uint128_t *)local_248;
                } else {
                    *(ptr_u *)&local_358[72] = v44;
                    sub_1451c1630(v44, local_248, v43);
                    v46 = *(uint128_t *)local_248;
                    sub_1451b0180(((struct s_1400016d0_33 *)(*(uint64_u *)&local_358[72])), local_248, v43);
                    v45 = *(uint128_t *)local_248;
                }
                *(uint64_u *)&local_248[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_248[56] = 0x3f8000003f800000;
                *(uint128_t *)local_248 = 0;
                v49 = insert128(0x40000000, as_u32(2.0f + *(float_u *)(((char *)(v39)) + 260)), 0, 32);
                v50 = 2.0f + *(float_u *)(((char *)(v39)) + 264);
                local_298 = v45;
                local_288 = v46;
                sub_14521f310(((struct s_14096bda0_0 *)(local_248)), &local_288, &local_298, v49, v50, 0);
                v51 = *(ptr_u *)&local_358[64];
                *(uint64_u *)&local_188[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_188[56] = 0x3f8000003f800000;
                *(uint128_t *)local_188 = 0;
                v52 = a2->f0x1f80_32;
                v53 = a2->f0x1f84_32;
                local_268 = *(uint128_t *)v51;
                local_278 = *(uint128_t *)v9;
                sub_14521f360(((struct s_14096bda0_0 *)(local_188)), &local_278, &local_268, v52, v53, 0);
                if ((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_188)), ((struct s_14000c980_2 *)(local_248))) != 0) {
                    v54 = v_fmul32x4(v45, v45);
                    v33 = ((struct s_140465aa0_0 *)(*(ptr_u *)&local_358[80]));
                    v55 = *(ptr_u *)&local_358[64];
                    v33->f0x8_32 = v4;
                    v33->f0xc_32 = v36;
                    v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = rsqrtps(v57);
                    v35 = v_fmul32x4(v_fmul32x4(v45, *(uint128_u *)v55), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
                    v33->f0x4_32 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    return;
                }
                v38 = *(ptr_u *)&local_358[64];
            continue_b10:
                v37 = v37 + 288;
                v36 = v36 + 1;
            } while (*(uint64_u *)&local_2f0[48] != v37);
        }
        v59 = v15 + v14;
        if (v59 > v7) {
            *(uint32_u *)(*(uint64_u *)&local_358[80] + 16) = v4;
            v7 = v59;
        }
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v60 = v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)(v3 + ((uint64_t)(uint32_t)(v4 - 1) << 6)));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = as_f32(rsqrtss((uint32_t)v62));
            v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)), 0, 32) & insert128(v62, as_u32(f32_fma(f32_fma(v63 * v63 * as_f32((uint32_t)v62), -0.5f, 0.5f), v63, v63) * as_f32((uint32_t)v62)), 0, 32))) + v8;
            *(float_u *)*(uint64_u *)&local_358[80] = v8;
        }
        if (v4 == 8) break;
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 16;
        v6 = ((char *)(v6)) + 4;
    }
    return;
}

void sub_141008a20(void *a1, float a2, void *a3)
{
    int32_t v1;
    float v2;
    uint64_t v3, v4;
    uint128_t v5;

    v1 = f32_to_i32_trunc(a2);
    v2 = a2 - f32_round_trunc(a2);
    v3 = (uint64_t)a3 + ((uint64_t)(uint32_t)v1 << 5) + 32;
    if (0.01f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v4 = *(uint64_u *)v3;
    } else {
        v5 = *(uint64_u *)v3;
        v4 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(a3)) + 16 + ((uint64_t)(uint32_t)(v1 + 1) << 5) + 16), v5), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v5);
    }
    *(uint64_u *)a1 = v4;
    return;
}

void sub_141008a90(struct s_141008a90_0 *a1, float a2, void *a3)
{
    int32_t v1;
    float v2;
    void *v3, *v4;
    uint64_t v5, v6;
    uint8_t v7;
    uint32_t v8;
    uint128_t v9;

    v1 = f32_to_i32_trunc(a2);
    v2 = a2 - f32_round_trunc(a2);
    v3 = ((char *)(a3)) + (uint64_t)(uint32_t)v1 * 12;
    v4 = ((char *)(v3)) + 8;
    if (__builtin_expect(!!(0.01f > v2), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x0_32 = *(uint32_u *)v4;
        v5 = *(uint64_u *)(((char *)(v3)) + 12);
    } else {
        v6 = (uint64_t)a3 + 8 + (uint64_t)(uint32_t)(v1 + 1) * 12;
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (!(v2 > 0.99f)) {
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                v8 = a1->f0x0_32;
            } else {
                v8 = 0;
            }
            v9 = *(uint64_u *)(((char *)(v3)) + 12);
            a1->f0x4_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v6 + 4), v9), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v9);
            a1->f0x0_32 = v8 | *(uint32_u *)v4 | *(uint32_u *)v6;
            return;
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x0_32 = *(uint32_u *)v6;
        v5 = *(uint64_u *)(v6 + 4);
    }
    a1->f0x4_64 = v5;
    return;
}

void sub_141008bb0(struct s_141008bb0_0 *a1, struct s_141008bb0_1 *a2, struct s_141008bb0_2 *a3)
{
    void *v1, *v4, *v10, *v16, *v22, *v24, *v25, *v27, *v28, *v29, *v31, *v46;
    uint128_t v2, v7, v8, v15, v33, v34, v35, v37, v39, v40, v41, v43, v48, v49, v50, v52, v55, v56;
    struct s_1402f4250_0 *v3;
    int32_t v5, v6, v14, v17, v18, v20;
    struct s_141008bb0_32 *v9;
    uint32_t v11, v12, v13, v21, v36, v38, v42, v44, v51, v53, v54, v57, v59;
    uint64_t v19, v26;
    struct s_141008bb0_33 *v23;
    int8_t v30, v45;
    struct s_1451ba8a0_0 *v32;
    struct s_1451ba8a0_0 *v47;
    struct s_141008bb0_34 *v58;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_144[12];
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
    uint128_t local_98;

    v1 = (void *)a1->f0x1f68_64;
    v2 = a1->f0x1ec8_32;
    v3 = (struct s_1402f4250_0 *)a1->f0x1f60_64;
    v4 = ((char *)(v1)) + 1136;
    local_160 = (uint64_t)v1;
    local_168 = (uint64_t)v4;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)sub_1451c14b0(((struct s_1400016d0_33 *)(v4)), v2, 10.0f)));
    v6 = v5 > 1 ? v5 : 1;
    *(uint32_u *)local_188 = v6 - 1;
    if (!(v5 < 2)) {
        v8 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)(v6 - 2) * 160 + 48);
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v3)) + 48);
        sub_1402f4250(v3, &local_98, 0);
        v8 = v_fsub32x4(v7, local_98);
    }
    v9 = (struct s_141008bb0_32 *)local_160;
    v10 = ((char *)((void *)a3)) + 16;
    local_150 = (uint64_t)a3;
    local_158 = (uint64_t)a2 + 16;
    v11 = a2->f0x4_32;
    a2->f0x4_32 = v11 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((uint64_t)v11 << 4) + 16) = v8;
    v12 = a3->f0x4_32;
    a3->f0x4_32 = v12 + 1;
    *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v12 << 4) + 16) = v8;
    v13 = v9->f0x1a60_32;
    v14 = v13 - 1;
    v15 = sub_1451c14b0(((struct s_1400016d0_33 *)(local_168)), *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x1ec4_32 - 1) << 2) + 7880), 10.0f);
    v16 = (void *)local_158;
    v17 = f32_to_i32_trunc(as_f32((uint32_t)v15)) + 1;
    v18 = v17 >= v14 ? v14 : v17;
    if (*(int32_u *)local_188 > v18) {
        v19 = (uint32_t)v18;
        v20 = v14;
        v21 = v13;
    } else {
        local_168 = (uint64_t)v3;
        v22 = ((char *)((void *)a1)) + 7104;
        v23 = (struct s_141008bb0_33 *)local_150;
        v24 = ((char *)((void *)v9)) + (uint64_t)(uint32_t)v6 * 160 + 1150;
        v25 = ((char *)((void *)v9)) + 7104;
        v19 = (uint32_t)v18;
        v26 = (uint64_t)(uint32_t)v6 - 1;
        v27 = ((char *)((void *)v9)) + ((uint64_t)(uint32_t)v6 << 5) - 16;
        v28 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v6 * 12 + 7108;
        do {
            v29 = ((char *)(v24)) - 2;
            v30 = *(uint8_t *)v29;
            if (__builtin_expect(!!(v30 >= 0 && (*(uint8_t *)v24 & 0x20) != 0), 0)) {
                v31 = ((char *)(v25)) + (int64_t)v30 * 80;
                local_180 = (uint64_t)v31;
                local_b8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                *(ptr_u *)local_188 = v10;
                local_170 = v19;
                local_178 = (uint64_t)v25;
                sub_1451c19a0(((struct s_1402b1050_0 *)(v31)), &local_b8, &local_f8, ((uint64_t)(&local_108)));
                v32 = (struct s_1451ba8a0_0 *)local_180;
                local_138 = local_108;
                sub_1451ba8a0(v32, &local_128, &local_138);
                local_c8 = local_128;
                sub_1454e5a40(&local_118, &local_c8);
                sub_141008a90(((struct s_1402150f0_33 *)(local_144)), insert128(__clobbered_xmm3, as_u32((float)(int32_t)v26 + -0.5f), 0, 32), v22);
                v33 = local_118;
                v34 = local_f8;
                v35 = *(uint32_u *)&local_144[4];
                v36 = a2->f0x4_32;
                v16 = (void *)local_158;
                v25 = (void *)local_178;
                v19 = local_170;
                v9 = (struct s_141008bb0_32 *)local_160;
                v10 = *(ptr_u *)local_188;
                a2->f0x4_32 = v36 + 1;
                *(uint128_t *)(((char *)(v16)) + ((uint64_t)v36 << 4)) = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
                v37 = *(uint32_u *)&local_144[8];
                v38 = v23->f0x4_32;
                v23->f0x4_32 = v38 + 1;
                *(uint128_t *)(((char *)(v10)) + ((uint64_t)v38 << 4)) = v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34);
            }
            v39 = *(uint128_t *)(((char *)(v24)) - 126);
            v40 = *(uint64_u *)v27;
            v41 = *(uint32_u *)(((char *)(v28)) - 4);
            v42 = a2->f0x4_32;
            a2->f0x4_32 = v42 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)v42 << 4)) = v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v39);
            v43 = *(uint32_u *)v28;
            v44 = v23->f0x4_32;
            v23->f0x4_32 = v44 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)v44 << 4)) = v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39);
            v45 = *(uint8_t *)v29;
            if (__builtin_expect(!!(v45 >= 0 && (*(uint8_t *)v24 & 0x20) != 0), 0)) {
                v46 = ((char *)(v25)) + (int64_t)v45 * 80;
                local_180 = (uint64_t)v46;
                local_d8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                *(ptr_u *)local_188 = v10;
                local_170 = v19;
                local_178 = (uint64_t)v25;
                sub_1451c19a0(((struct s_1402b1050_0 *)(v46)), &local_d8, &local_f8, ((uint64_t)(&local_108)));
                v47 = (struct s_1451ba8a0_0 *)local_180;
                local_138 = local_108;
                sub_1451ba8a0(v47, &local_128, &local_138);
                local_e8 = local_128;
                sub_1454e5a40(&local_118, &local_e8);
                sub_141008a90(((struct s_1402150f0_33 *)(local_144)), insert128(0x3f000000, as_u32(0.5f + (float)(int32_t)v26), 0, 32), v22);
                v48 = local_118;
                v49 = local_f8;
                v50 = *(uint32_u *)&local_144[4];
                v51 = a2->f0x4_32;
                v16 = (void *)local_158;
                v25 = (void *)local_178;
                v19 = local_170;
                v9 = (struct s_141008bb0_32 *)local_160;
                v10 = *(ptr_u *)local_188;
                a2->f0x4_32 = v51 + 1;
                *(uint128_t *)(((char *)(v16)) + ((uint64_t)v51 << 4)) = v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v49);
                v52 = *(uint32_u *)&local_144[8];
                v53 = v23->f0x4_32;
                v23->f0x4_32 = v53 + 1;
                *(uint128_t *)(((char *)(v10)) + ((uint64_t)v53 << 4)) = v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v49);
            }
            v26 = v26 + 1;
            v24 = ((char *)(v24)) + 160;
            v27 = ((char *)(v27)) + 32;
            v28 = ((char *)(v28)) + 12;
        } while ((uint32_t)(v18 + 1) != v26);
        v54 = v9->f0x1a60_32;
        v20 = v54 - 1;
        v3 = (struct s_1402f4250_0 *)local_168;
        v21 = v54;
    }
    if (__builtin_expect(!!((int32_t)v19 >= v20), 0)) {
        v55 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)v20 * 160 + 48);
        sub_1402f4250(v3, &local_a8, v21 - 2);
        v56 = v_fsub32x4(v55, local_a8);
    } else {
        v56 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)(int32_t)((uint32_t)v19 + 1) * 160 + 48);
    }
    v57 = a2->f0x4_32;
    v58 = (struct s_141008bb0_34 *)local_150;
    a2->f0x4_32 = v57 + 1;
    *(uint128_t *)(((char *)(v16)) + ((uint64_t)v57 << 4)) = v56;
    v59 = v58->f0x4_32;
    v58->f0x4_32 = v59 + 1;
    *(uint128_t *)(((char *)(v10)) + ((uint64_t)v59 << 4)) = v56;
    return;
}

void sub_141009110(struct s_141009110_0 *a1)
{
    uint32_t v1, v2, v191;
    uint64_t v3, v4, v6, v7, v11, v13, v14, v21, v27, v30, v38, v45, v51, v89, v95, v96, v97, v111, v113,
        v114, v125, v135, v136, v140, v141, v146, v147, v148, v152, v163, v171, v174, v187, v193;
    void *v5, *v9, *v12, *v22, *v26, *v29, *v31, *v46, *v64, *v66, *v94;
    uint32_t v8, v10, v25, v34, v36, v37, v47, v50, v57, v86, v87, v88, v90, v93, v109, v116, v117, v118,
        v119, v120, v121, v123, v124, v127, v128, v129, v130, v131, v132, v133, v134, v138, v139, v142,
        v143, v144, v145, v150, v151, v153, v154, v155, v156, v157, v158, v159, v160, v162, v165, v166,
        v167, v168, v169, v170, v172, v173, v175, v176, v177, v179, v180, v181, v182, v183, v184, v185,
        v186, v190;
    struct s_1410e18c0_0 *v15;
    uint128_t v16, v17, v18, v19, v20, v32, v40, v53, v58, v59, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v98, v100, v101, v102, v105, v106, v107,
        v122, v126, v137, v149, v164, v178, v189, v192, v194, v195, v196, v197;
    struct s_141009110_32 *v23;
    int16_t v24, v35, v48, v62;
    int64_t v28;
    struct s_141009110_33 *v33;
    uint8_t v39, v56;
    float v41, v42, v54, v55, v99, v103, v104, v108, v198, v199, v200;
    bool v43, v91;
    uint8_t v44, v49, v60, v61, v92, v110, v115, v161, v188, v201;
    struct s_141009110_34 *v52;
    struct s_141009110_36 *v63;
    struct s_141009110_35 *v65;
    struct s_141009110_37 *v112;
    uint8_t local_b38[144];
    uint8_t local_aa8[112];
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint8_t local_9c8[24];
    uint8_t local_9a8[2240];

    *(uint64_u *)&local_9c8[16] = 35;
    v1 = a1->f0x1a60_32;
    v2 = a1->f0x4_32;
    if (v2 >= v1) {
        return;
    }
    v3 = (int64_t)v1 - 1;
    v4 = v1 - (int64_t)v2;
    *(uint32_u *)&local_b38[72] = 0;
    *(uint64_u *)&local_b38[136] = v2;
    *(ptr_u *)&local_b38[128] = ((char *)((void *)a1)) + 1136;
    *(uint64_u *)&local_b38[104] = v3;
    *(ptr_u *)&local_b38[32] = a1;
    *(uint64_u *)&local_b38[48] = v4;
    *(ptr_u *)&local_b38[88] = ((char *)((void *)a1)) + 1152;
    *(uint64_u *)&local_b38[112] = v3 - v2;
    *(ptr_u *)&local_b38[96] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_b38[120] = (uint32_t)v2;
    v5 = ((char *)((void *)a1)) + (int64_t)v2 * 160 + 1400;
    v6 = 0;
    v7 = v2;
    do {
        v8 = a1->f0x4_32;
        v9 = *(ptr_u *)&local_b38[96];
        v10 = *(uint32_u *)(((char *)(v5)) - 160);
        v11 = (uint64_t)v8 << 5;
        a1->f0x4_32 = v8 + 1;
        *(uint64_u *)&local_b38[40] = v10;
        v12 = ((char *)(v9)) + v11;
        *(uint32_u *)(((char *)(v12)) + 24) = v10;
        v13 = (uint64_t)v10 & 0xffff;
        v14 = *(uint64_u *)&local_b38[120] + v6;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b38[128]));
        *(uint64_u *)&local_b38[80] = v14;
        sub_141007770(v15, local_aa8, (float)(int32_t)v14);
        v16 = *(uint128_t *)local_aa8;
        v17 = v_fmul32x4(v16, v16);
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rsqrtps(v19);
        *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        *(uint64_u *)(((char *)(v12)) + 16) = 0x4248000042480000;
        if (__builtin_expect(!!(v13 == 0xffff), 1)) {
            v21 = (uint64_t)local_9a8;
        } else {
            if ((uint32_t)v13 <= 4799) {
                v22 = *(ptr_u *)&g_14a9e88c0;
                v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v22)) + (v13 << 3) + 3120)));
                if (v23 != NULL) {
                    v24 = v23->f0x8_16;
                    if (((v23->f0x48_16 != 0) | (v24 != 0)) == 1) {
                        v25 = (uint32_t)*(uint64_u *)&local_b38[40] >> 16;
                        if (v25 >= v24) {
                            v4 = *(uint64_u *)&local_b38[48];
                            v21 = (uint64_t)local_9a8;
                            a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                            goto continue_b34;
                        }
                        v26 = (void *)v23->f0x0_64;
                        if (v26 == NULL) {
                            v4 = *(uint64_u *)&local_b38[48];
                            a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                            v21 = (uint64_t)local_9a8;
                            goto continue_b34;
                        }
                        v27 = v11 + *(uint64_u *)&local_b38[96];
                        v28 = v7 + v6;
                        v29 = ((char *)(v26)) + (uint64_t)v25 * 52;
                        if (__builtin_expect(!!(v28 >= *(int64_u *)&local_b38[104]), 0)) {
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v29)) + 44) != 2), 1)) {
                                v30 = (uint64_t)v5;
                            } else {
                                v30 = sub_1451b67d0(v22, *(uint32_u *)(((char *)(v5)) - 320), *(uint64_u *)&local_b38[40]);
                                if (v30 != 0) {
                                    v31 = (void *)(v30 + 4);
                                    goto L_b9;
                                }
                            }
                            v32 = *(uint128_u *)v29;
                            v33 = (struct s_141009110_33 *)((v30 & 0xffffffffffff0000) | 0xffff);
                            *(uint32_u *)&local_b38[68] = 0;
                            *(uint32_u *)&local_b38[64] = (uint32_t)(uint64_t)v33;
                            v34 = 0;
                            v35 = 0xffff;
                            goto L_b14;
                        }
                        v31 = v5;
                    L_b9:
                        v32 = *(uint128_u *)v29;
                        v36 = *(uint32_u *)v31;
                        v37 = v36 >> 16;
                        *(uint32_u *)&local_b38[64] = v37;
                        if (__builtin_expect(!!((uint16_t)v36 == 0xffff), 0)) {
                            *(uint32_u *)&local_b38[68] = 0;
                            v34 = 0;
                            v33 = (struct s_141009110_33 *)(uint64_t)v37;
                            v35 = 0xffff;
                        } else {
                            v38 = sub_1452b4ff0(v22, ((struct s_14038b6c0_36 *)(v29)), v36);
                            if ((int16_t)v38 < 0) {
                                v34 = 0;
                            } else {
                                v34 = (uint16_t)v38 > 8191 ? 0 : (uint32_t)(((uint32_t)v13 << 16) + ((uint64_t)((uint32_t)v38 & 0x7fff) << 1) + 1);
                                v38 = 0;
                            }
                            v39 = *(uint8_t *)(((char *)(v5)) - 92);
                            v33 = (struct s_141009110_33 *)((v38 & 0xffffffffffffff00) | 1);
                            *(uint32_u *)&local_b38[68] = (uint32_t)(uint64_t)v33;
                            if (v39 > -1) {
                                v35 = v36;
                            } else {
                                v33 = (struct s_141009110_33 *)sub_14100a1d0(v34);
                                if (v33 != NULL) {
                                    v40 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v5)) - 216), v32), *(uint128_u *)v33);
                                    *(uint32_u *)(v27 + 24) = v33->f0x18_32;
                                    *(uint128_t *)v27 = *(uint128_t *)v33;
                                    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                                    *(float_u *)(v27 + 16) = v41 + v33->f0x10_f32;
                                    v42 = as_f32(v33->f0x14_32);
                                    *(float_u *)(v27 + 20) = v42 - v41;
                                    v21 = (uint64_t)local_9a8;
                                    v4 = *(uint64_u *)&local_b38[48];
                                    a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                                    goto continue_b34;
                                }
                                v35 = v36;
                            }
                        }
                    L_b14:
                        *(uint32_u *)&local_b38[56] = v34;
                        v43 = v28 < 1;
                        if (__builtin_expect(!!(v43), 0)) {
                            v44 = *(uint8_t *)(((char *)(v29)) + 44);
                            *(uint32_u *)&local_b38[76] = ((uint64_t)v33 & 0xffffffffffff0000) | 0xffff;
                            if (__builtin_expect(!!(v44 == 2), 0)) {
                                v45 = sub_1451b67d0(((void *)(*(uint64_u *)&g_14a9e88c0)), v35 | (*(uint32_u *)&local_b38[64] << 16), *(uint64_u *)&local_b38[40]);
                                if (v45 != 0) {
                                    v46 = (void *)(v45 + 4);
                                    goto L_b16;
                                }
                            }
                            v47 = 0;
                            v48 = 0xffff;
                            v49 = 0;
                            goto L_b21;
                        }
                        v46 = ((char *)(v5)) - 320;
                    L_b16:
                        v50 = *(uint32_u *)v46;
                        *(uint32_u *)&local_b38[76] = v50 >> 16;
                        if (__builtin_expect(!!((uint16_t)v50 == 0xffff), 0)) {
                            v47 = 0;
                            v48 = 0xffff;
                            v49 = 0;
                        } else {
                            v51 = sub_1452b4ff0(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_14038b6c0_36 *)(v29)), v50);
                            if (__builtin_expect(!!((int16_t)v51 < 0), 1)) {
                                v47 = 0;
                            } else {
                                v13 = (uint32_t)v13 << 16;
                                v47 = (uint16_t)v51 > 8191 ? 0 : (uint32_t)(v13 + ((uint64_t)((uint32_t)v51 & 0x7fff) << 1) + 1);
                            }
                            v49 = 1;
                            if (*(int8_t *)(((char *)(v5)) - 92) > -1) {
                                v48 = v50;
                            } else {
                                v52 = (struct s_141009110_34 *)sub_14100a1d0(v47);
                                if (__builtin_expect(!!(v52 != NULL), 0)) {
                                    v53 = v_fmul32x4(v_fsub32x4(v32, *(uint128_u *)(((char *)(v5)) - 216)), *(uint128_u *)v52);
                                    *(uint32_u *)(v27 + 24) = v52->f0x18_32;
                                    *(uint128_t *)v27 = *(uint128_u *)v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                                    *(float_u *)(v27 + 16) = v54 + v52->f0x14_f32;
                                    v55 = as_f32(v52->f0x10_32);
                                    *(float_u *)(v27 + 20) = v55 - v54;
                                    v21 = (uint64_t)local_9a8;
                                    goto L_b39;
                                }
                                v48 = v50;
                            }
                        }
                    L_b21:
                        if (__builtin_expect(!!(((uint8_t)(*(uint32_u *)&local_b38[56] | v47) & 1) != 0), 1)) {
                            v56 = *(uint8_t *)(((char *)(v5)) - 92);
                            if (v56 > -1) {
                                if (v28 == 0) {
                                    v21 = (uint64_t)local_9a8;
                                    v4 = *(uint64_u *)&local_b38[48];
                                    a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                                    goto continue_b34;
                                }
                                v57 = *(uint32_u *)&local_b38[56];
                                if (*(uint64_u *)&local_b38[112] == v6) {
                                    v21 = (uint64_t)local_9a8;
                                    v4 = *(uint64_u *)&local_b38[48];
                                    a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                                    goto continue_b34;
                                }
                                v58 = *(uint128_t *)(((char *)(v5)) - 56);
                                v32 = *(uint128_t *)(((char *)(v5)) - 216);
                                v59 = *(uint128_t *)(((char *)(v5)) - 376);
                                v21 = (uint64_t)local_9a8;
                                v60 = 1;
                                v61 = 1;
                            } else if (v43) {
                                v58 = *(uint128_t *)(((char *)(v5)) - 88);
                                v62 = *(uint32_u *)&local_b38[76];
                                if (((v49 ^ 1) | (v48 > 4799)) != 0) {
                                    v59 = v_fmuladd32x4(v32, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v58));
                                    v60 = 0;
                                    v61 = 1;
                                    v21 = (uint64_t)local_9a8;
                                } else {
                                    v63 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v48 << 3) + 3120)));
                                    if (v63 == NULL) {
                                        v59 = v_fmuladd32x4(v32, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v58));
                                        v60 = 0;
                                        v61 = 1;
                                        v21 = (uint64_t)local_9a8;
                                    } else if (v62 >= v63->f0x8_16) {
                                        v59 = v_fmuladd32x4(v32, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v58));
                                        v60 = 0;
                                        v61 = 1;
                                        v21 = (uint64_t)local_9a8;
                                    } else {
                                        v64 = (void *)v63->f0x0_64;
                                        if (v64 != NULL) {
                                            v59 = *(uint128_u *)(((char *)(v64)) + (uint64_t)v62 * 52);
                                            v60 = 1;
                                            v61 = 1;
                                            v21 = (uint64_t)local_9a8;
                                            v57 = *(uint32_u *)&local_b38[56];
                                            goto L_b27;
                                        }
                                        v59 = v_fmuladd32x4(v32, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v58));
                                        v60 = 0;
                                        v61 = 1;
                                        v21 = (uint64_t)local_9a8;
                                    }
                                }
                                v57 = *(uint32_u *)&local_b38[56];
                            } else {
                                v59 = *(uint128_t *)(((char *)(v5)) - 408);
                                if (v28 >= *(int64_u *)&local_b38[104]) {
                                    v57 = *(uint32_u *)&local_b38[56];
                                    if ((((uint8_t)*(uint32_u *)&local_b38[68] ^ 1) | (v35 > 4799)) == 0) {
                                        v65 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v35 << 3) + 3120)));
                                        if (v65 != NULL) {
                                            if ((uint16_t)*(uint32_u *)&local_b38[64] < v65->f0x8_16) {
                                                v66 = (void *)v65->f0x0_64;
                                                if (v66 != NULL) {
                                                    v58 = *(uint128_u *)(((char *)(v66)) + (uint64_t)*(uint16_u *)&local_b38[64] * 52);
                                                    v21 = (uint64_t)local_9a8;
                                                    v60 = 1;
                                                    v61 = 1;
                                                    goto L_b27;
                                                }
                                            }
                                        }
                                    }
                                    v58 = v_fmuladd32x4(v32, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v59));
                                    v21 = (uint64_t)local_9a8;
                                    v60 = 1;
                                    v61 = 0;
                                } else {
                                    v58 = *(uint128_t *)(((char *)(v5)) - 88);
                                    v21 = (uint64_t)local_9a8;
                                    v60 = 1;
                                    v61 = 1;
                                    v57 = *(uint32_u *)&local_b38[56];
                                }
                            }
                        L_b27:
                            v67 = v_fsub32x4(v58, v32);
                            v68 = v_fmul32x4(v67, v67);
                            v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                            v71 = rsqrtps(v70);
                            v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
                            v73 = v_fsub32x4(v59, v32);
                            v74 = v_fmul32x4(v73, v73);
                            v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                            v77 = rsqrtps(v76);
                            v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
                            v79 = v_fmul32x4(v78, v72);
                            if (__builtin_expect(!!(!(-0.9961947f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))), 0)) {
                                local_a08 = v72;
                                v80 = v_fadd32x4(v78, v72);
                                local_9f8 = v78;
                                if ((uint8_t)sub_14100a170(&local_9f8, &local_a08) != 0) {
                                    v80 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v81 = v_fmul32x4(v80, v80);
                                v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                                v84 = rsqrtps(v83);
                                v85 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                            } else {
                                local_a18 = v72;
                                sub_14100a1a0(local_aa8, ((struct s_140001550_33 *)(&local_a18)));
                                v85 = *(uint128_t *)local_aa8;
                            }
                            v86 = *(uint32_u *)&local_b38[72];
                            v87 = v57 & 1;
                            v88 = v86 + 1;
                            *(uint32_u *)&local_b38[72] = v88;
                            *(uint32_u *)&local_9c8[20] = v88;
                            v89 = v21 + ((uint64_t)v86 << 6);
                            *(uint32_u *)(v89 + 4) = *(uint64_u *)&local_b38[40];
                            v90 = *(uint64_u *)&local_b38[80];
                            *(uint128_t *)(v89 + 16) = v32;
                            *(uint32_u *)(v89 + 52) = v90;
                            v91 = v87 != 0;
                            if (!v91) {
                                v85 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            *(uint32_u *)v89 = v91 ? v57 : v47;
                            *(uint128_t *)(v89 + 32) = v85;
                            *(uint8_t *)(v89 + 58) = (uint8_t)v87 ^ 1;
                            if ((*(uint8_t *)(((char *)(v5)) - 90) & 4) != 0) {
                                v92 = 0;
                            } else {
                                v92 = v60 & v61 & (v56 < 0);
                            }
                            a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                            v4 = *(uint64_u *)&local_b38[48];
                            *(uint128_t *)local_9c8 = v58;
                            local_9d8 = v32;
                            local_9e8 = v59;
                            *(uint8_t *)(v89 + 57) = v92;
                            sub_1451c1310(local_aa8, &local_9e8, &local_9d8, local_9c8);
                            *(uint32_u *)(v89 + 48) = *(uint32_u *)local_aa8;
                            local_a38 = v72;
                            local_a28 = v78;
                            *(uint8_t *)(v89 + 56) = (uint8_t)sub_14100a170(&local_a28, &local_a38) ^ 1;
                            goto continue_b34;
                        }
                        v21 = (uint64_t)local_9a8;
                    L_b39:
                        v4 = *(uint64_u *)&local_b38[48];
                        a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                        goto continue_b34;
                    }
                }
                v21 = (uint64_t)local_9a8;
                a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                goto continue_b34;
            }
            v21 = (uint64_t)local_9a8;
        }
        a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
    continue_b34:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 160;
        v7 = *(uint64_u *)&local_b38[136];
    } while (v4 != v6);
    v93 = *(uint32_u *)&local_b38[72];
    v94 = *(ptr_u *)&local_b38[88];
    if (v93 == 0) {
        return;
    }
    v95 = (uint64_t)local_b38 + ((uint64_t)v93 << 6) + 400;
    *(uint64_u *)&local_b38[40] = v95;
    do {
        sub_1403781b0(((struct s_1403781b0_0 *)(local_aa8)));
        v96 = v21 + 16;
        v97 = v21 + 32;
        v98 = *(uint64_u *)v97;
        *(uint128_t *)local_aa8 = *(uint128_t *)v96;
        *(uint128_t *)&local_aa8[16] = v98;
        *(uint32_u *)&local_aa8[32] = 0x42480000;
        *(uint8_t *)&local_aa8[36] = *(uint8_t *)&local_aa8[36] | 8;
        *(uint16_u *)&local_aa8[44] = 1;
        if (__builtin_expect(!!((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_aa8))) != 0), 0)) {
            if (*(uint16_u *)&local_aa8[72] == 0xffff) {
                v99 = 50.0f;
            } else {
                v100 = v_fsub32x4(*(uint128_t *)&local_aa8[80], *(uint128_u *)v96);
                v101 = v_fmul32x4(v100, v100);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = as_f32(rsqrtss((uint32_t)v102));
                v99 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32) & insert128(v102, as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f), v103, v103) * as_f32((uint32_t)v102)), 0, 32)));
            }
            if (*(uint16_u *)&local_aa8[76] == 0xffff) {
                v104 = 50.0f;
            } else {
                v105 = v_fsub32x4(*(uint128_t *)&local_aa8[96], *(uint128_u *)v96);
                v106 = v_fmul32x4(v105, v105);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = as_f32(rsqrtss((uint32_t)v107));
                v104 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v107)), 0, 32) & insert128(v107, as_u32(f32_fma(f32_fma(-0.5f, v108 * v108 * as_f32((uint32_t)v107), 0.5f), v108, v108) * as_f32((uint32_t)v107)), 0, 32)));
            }
        } else {
            v104 = 50.0f;
            v99 = 50.0f;
        }
        if (*(uint8_t *)(v21 + 57) == 0) {
            v109 = *(uint32_u *)(v21 + 4);
        } else {
            v110 = *(uint8_t *)&g_14a01bc71;
            if (v110 < 200) {
                *(uint8_t *)&g_14a01bc71 = v110 + 1;
                v111 = (uint32_t)((uint64_t)v110 * 3) << 4;
                *(uint32_u *)(g_14a01bc98 + v111) = 0xffffffff;
                *(uint32_u *)(g_14a01bca0 + v111) = 0;
                *(uint16_u *)(g_14a01bca4 + v111) = 0xffff;
                v112 = ((struct s_141009110_37 *)(((char *)((void *)&g_14a01bc80)) + v111));
                v113 = v110;
            } else {
                v113 = *(uint8_t *)&g_14a01e201;
                v114 = (uint32_t)(v113 * 3) << 4;
                v112 = ((struct s_141009110_37 *)(((char *)((void *)&g_14a01bc80)) + v114));
                v115 = *(uint8_t *)(g_14a01bca4 + v114);
                *(uint8_t *)(g_14a01bca5 + ((uint32_t)((uint64_t)v115 * 3) << 4)) = 255;
                *(uint8_t *)&g_14a01e201 = v115;
                v116 = *(uint32_u *)g_14a01b360;
                if (__builtin_expect(!!(v116 != 0), 1)) {
                    v117 = *(uint32_u *)(g_14a01bca0 + v114);
                    if (((uint8_t)v117 & 1) != 0) {
                        v118 = ((v117 >> 16) ^ v117) * 0x85ebca6b;
                        v119 = ((v118 >> 13) ^ v118) * 0xc2b2ae35;
                        v120 = (v119 >> 16) ^ v119;
                        v121 = v116 - 1;
                        v122 = (uint8_t)v120 & 0x7f;
                        v123 = v120 >> 7;
                        for (;;) {
                            v124 = v123 & v121;
                            v125 = (uint64_t)v124 * 144 + (uint64_t)g_14a01b370;
                            v126 = *(uint128_t *)v125;
                            v127 = movemask8x16(v_eq8x16(v126, v_shuffle8x16(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v127 != 0) {
                                v128 = (uint16_t)v127;
                                do {
                                    v129 = ctz32(v128);
                                    v130 = *(uint32_u *)(v125 + ((uint64_t)v129 << 3) + 16);
                                    if (v130 != v117 || (v130 & 1) == 0) goto continue_141009d11;
                                    v131 = (v124 << 4) | v129;
                                    if (v131 == -1) goto break_b74;
                                    v132 = v131 >> 4;
                                    v133 = v132;
                                    v134 = v129 & 0xf;
                                    for (;;) {
                                        v135 = v132;
                                        v136 = v135 * 144 + (uint64_t)g_14a01b370;
                                        v137 = *(uint128_t *)v136;
                                        v138 = movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0));
                                        v139 = v138 == 0 ? 16 : ctz32(v138);
                                        if (v132 != v133) {
                                            if (v139 == 0) break;
                                            *(uint64_u *)&local_b38[56] = v21;
                                            *(uint64_u *)&local_b38[80] = v97;
                                            v140 = 0;
                                            for (;;) {
                                                v141 = v136 + (v140 << 3) + 16;
                                                v142 = *(uint32_u *)v141;
                                                v143 = ((v142 >> 16) ^ v142) * 0x85ebca6b;
                                                v144 = ((v143 >> 13) ^ v143) * 0xc2b2ae35;
                                                v145 = ((v144 >> 7) ^ (v144 >> 23)) & v121;
                                                if ((v133 < v145 ? v116 : 0) + (v133 - v145) <= (v132 < v145 ? v116 : 0) + (v132 - v145)) break;
                                                v140 = v140 + 1;
                                                if (__builtin_expect(!!(v139 == v140), 1)) {
                                                    v146 = v139;
                                                    v21 = *(uint64_u *)&local_b38[56];
                                                    v97 = *(uint64_u *)&local_b38[80];
                                                    v94 = *(ptr_u *)&local_b38[88];
                                                    v95 = *(uint64_u *)&local_b38[40];
                                                    goto L_b114;
                                                }
                                            }
                                            v147 = v134;
                                            v94 = *(ptr_u *)&local_b38[88];
                                            v21 = *(uint64_u *)&local_b38[56];
                                            v95 = *(uint64_u *)&local_b38[40];
                                            v97 = *(uint64_u *)&local_b38[80];
                                            v148 = (uint64_t)v133 * 144 + (uint64_t)g_14a01b360;
                                            *(uint8_t *)(v147 + v148 + 16) = *(uint8_t *)(v136 + v140);
                                            *(uint64_u *)(v148 + (v147 << 3) + 32) = *(uint64_u *)v141;
                                            v149 = *(uint128_t *)v136;
                                            v150 = movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0));
                                            v146 = v150 == 0 ? 16 : ctz32(v150);
                                        } else {
                                            v146 = v139;
                                            v140 = v134;
                                        }
                                        v151 = v146 - 1;
                                        if (v151 == (uint32_t)v140) {
                                            v133 = v135;
                                            v134 = v140;
                                        } else {
                                            v152 = (uint32_t)v140;
                                            *(uint8_t *)(v136 + v152) = *(uint8_t *)(v136 + v151);
                                            v95 = *(uint64_u *)&local_b38[40];
                                            *(uint64_u *)(v136 + (v152 << 3) + 16) = *(uint64_u *)(v136 + ((uint64_t)v151 << 3) + 16);
                                            v133 = v135;
                                            v134 = v151;
                                        }
                                    L_b114:
                                        if ((uint32_t)v146 != 16) break;
                                        v132 = (v132 + 1) & v121;
                                    }
                                    *(uint8_t *)(g_14a01b360 + (uint64_t)v133 * 144 + v134 + 16) = 128;
                                    *(uint32_u *)&g_14a01b364 = *(uint32_u *)&g_14a01b364 - 1;
                                    goto break_b74;
                                continue_141009d11:
                                    v153 = (v128 - 1) & v128;
                                    v128 = v153;
                                } while (v128 != 0);
                            }
                            if (movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0)) != 0) break;
                            v123 = v124 + 1;
                        }
                    }
                }
            }
        break_b74:
            v112->f0x20_32 = *(uint32_u *)v21;
            v154 = *(uint32_u *)g_14a01b360;
            if (__builtin_expect(!!(v154 == 0), 0)) {
                __trap("bp");
            }
            v155 = *(uint32_u *)v21;
            v156 = v154 - 1;
            v157 = ((v155 >> 16) ^ v155) * 0x85ebca6b;
            v158 = ((v157 >> 13) ^ v157) * 0xc2b2ae35;
            v159 = (v158 >> 16) ^ v158;
            v160 = v159 >> 7;
            v161 = (uint8_t)v159 & 0x7f;
            if (__builtin_expect(!!(((uint8_t)v155 & 1) != 0), 1)) {
                for (;;) {
                    v162 = v160 & v156;
                    v163 = (uint64_t)v162 * 144 + (uint64_t)g_14a01b370;
                    v164 = *(uint128_t *)v163;
                    v165 = movemask8x16(v_eq8x16(v164, v_shuffle8x16((uint128_t)v161, (uint128_t)v161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v165 != 0) {
                        v166 = (uint16_t)v165;
                        for (;;) {
                            v167 = ctz32(v166);
                            v168 = *(uint32_u *)(v163 + ((uint64_t)v167 << 3) + 16);
                            if (((uint8_t)v168 & 1) != 0 && v168 == v155) {
                                v95 = *(uint64_u *)&local_b38[40];
                                v169 = v154 << 4;
                                v170 = v167 | (v162 << 4);
                                if (v170 == v169) goto L_b88;
                                v171 = v170;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14a01b360 + (uint64_t)((uint32_t)v171 >> 4) * 144 + ((uint32_t)v171 & 0xf) + 16))) goto L_b88;
                                    if (v169 - 1 == (uint32_t)v171) goto L_b88;
                                    v171 = (uint32_t)(v171 + 1);
                                }
                            }
                            v172 = (v166 - 1) & v166;
                            if (v172 == 0) {
                                v95 = *(uint64_u *)&local_b38[40];
                                break;
                            }
                            v166 = v172;
                        }
                    }
                    v173 = movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0));
                    if (v173 != 0) break;
                    v160 = v162 + 1;
                }
                v174 = v162;
                v175 = v173;
                v176 = v162;
            } else {
                for (;;) {
                    v177 = v160 & v156;
                    v178 = *(uint128_t *)(g_14a01b370 + (uint64_t)v177 * 144);
                    v179 = movemask8x16(v_select8x16(v178, v_neg8x16(v178), v178) & v_ne8x16(v178, 0));
                    if (__builtin_expect(!!(v179 != 0), 1)) {
                        v174 = v177;
                        v175 = v179;
                        v176 = v177;
                        break;
                    }
                    v160 = v177 + 1;
                }
            }
            v180 = *(uint32_u *)&g_14a01b364;
            if (v180 == v154 * 1392 / 100) {
                __trap("bp");
            }
            v181 = ctz32(v175);
            v182 = v154 << 4;
            v183 = (v176 << 4) | v181;
            *(uint8_t *)(g_14a01b360 + v174 * 144 + v181 + 16) = v161;
            *(uint32_u *)&g_14a01b364 = v180 + 1;
            if (__builtin_expect(!!(v183 == v182), 0)) {
                v184 = v182;
            } else {
                v185 = v183;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14a01b360 + (uint64_t)(v185 >> 4) * 144 + (v185 & 0xf) + 16))) {
                        v184 = v185;
                        goto L_b87;
                    }
                    v186 = v185 + 1;
                    v185 = v186;
                } while (v182 != v185);
                v184 = v182;
            }
        L_b87:
            v187 = (uint64_t)(v184 >> 4) * 144 + (uint64_t)g_14a01b360 + ((uint64_t)(v184 & 0xf) << 3);
            *(uint32_u *)(v187 + 32) = v155;
            *(uint8_t *)(v187 + 36) = v113;
        L_b88:
            v188 = *(uint8_t *)&g_14a01e200;
            if (v188 != 255) {
                *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v188 * 3) << 4)) = v113;
            }
            v189 = *(uint128_t *)v97;
            v190 = *(uint32_u *)(v21 + 4);
            v112->f0x24_8 = 255;
            v112->f0x25_8 = v188;
            *(uint8_t *)&g_14a01e200 = v113;
            *(uint128_t *)v112 = v189;
            v112->f0x10_32 = as_u32(v104);
            v112->f0x14_32 = as_u32(v99);
            v112->f0x18_32 = v190;
            v109 = v190;
        }
        v191 = *(uint32_u *)(v21 + 52);
        v192 = *(uint128_t *)(v21 + 32);
        v193 = *(uint64_u *)&local_b38[96] + ((uint64_t)(uint32_t)v191 << 5);
        v194 = v_fsub32x4(*(uint128_t *)(((char *)(v94)) + (int64_t)v191 * 160 + 32), *(uint128_u *)(v21 + 16));
        *(uint32_u *)(v193 + 24) = v109;
        v195 = v_fmul32x4(v194, v192);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        if (*(uint8_t *)(v21 + 58) == 1) {
            v197 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
            v198 = v104 + as_f32((uint32_t)v196);
            v199 = v99 - as_f32((uint32_t)v196);
        } else {
            v197 = *(uint128_t *)v97;
            v198 = v99 - as_f32((uint32_t)v196);
            v199 = v104 + as_f32((uint32_t)v196);
        }
        *(uint128_t *)v193 = v197;
        *(float_u *)(v193 + 20) = v198;
        *(float_u *)(v193 + 16) = v199;
        v200 = -0.1f + *(float_u *)(v21 + 48);
        v201 = *(uint8_t *)(v21 + 56);
        if (v201 == 0) {
            v198 = v199;
        }
        v21 = v21 + 64;
        *(float_u *)(v193 + ((uint64_t)v201 << 2) + 16) = f32_min_x86(v198, v200);
    } while (v21 != v95);
    return;
}

uint64_t sub_14100a170(void *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3;

    v1 = *(uint64_u *)a1;
    v2 = *(uint128_u *)a2;
    v3 = v_fmul32x4(v_shuffle64x2(v1, v1, 0, 0), v_shuffle32x4(v2, v2, 1, 1, 2, 0));
    return (rax & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v3) - as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)));
}

uint128_t sub_14100a1a0(void *a1, struct s_14100a1a0_1 *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x4_32;
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1, 0, 1, 5, 5);
    *(uint128_t *)a1 = v3;
    return v3;
}

void *sub_14100a1d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v23;
    uint128_t v5, v9;
    uint64_t v8, v17, v19, v21;
    int8_t v15, v16, v20, v22;
    void *v18;

    v1 = *(uint32_u *)g_14a01b360;
    if (__builtin_expect(!!(v1 == 0 || ((uint8_t)a1 & 1) == 0), 0)) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 144 + (uint64_t)g_14a01b370;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16);
                if (v13 != a1 || (v13 & 1) == 0) goto continue_14100a263;
                v14 = (v7 << 4) | v12;
                if (v14 == -1) {
                    return NULL;
                }
                v15 = *(uint8_t *)&g_14a01e200;
                v16 = *(uint8_t *)(g_14a01b360 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 36);
                v17 = (uint32_t)((uint64_t)v16 * 3) << 4;
                v18 = ((char *)((void *)&g_14a01bc80)) + v17;
                if (v15 == v16) {
                    return v18;
                }
                v19 = v17 + (uint64_t)g_14a01bca4;
                v20 = *(uint8_t *)v19;
                v21 = v17 + (uint64_t)g_14a01bca5;
                v22 = *(uint8_t *)v21;
                *(uint8_t *)(g_14a01bca5 + ((uint32_t)((uint64_t)v20 * 3) << 4)) = v22;
                if (v22 == 255) {
                    *(uint8_t *)&g_14a01e201 = v20;
                } else {
                    *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v22 * 3) << 4)) = v20;
                }
                if (v15 != 255) {
                    *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v15 * 3) << 4)) = v16;
                }
                *(uint8_t *)v19 = 255;
                *(uint8_t *)v21 = v15;
                *(uint8_t *)&g_14a01e200 = v16;
                return v18;
            continue_14100a263:
                v23 = (v11 - 1) & v11;
                v11 = v23;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

void sub_14100a340(struct s_14100a340_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3, v6;
    float v5;

    v1 = (uint32_t)a2 + 1 + ((uint32_t)(a2 + 1) == 0);
    v2 = 0;
    v3 = a1->f0x1618_8;
    do {
        v4 = (uint64_t)a1 + v2 + 164;
        v5 = *(float_u *)v4;
        *(uint32_u *)v4 = 0;
        v2 = v2 + 160;
        v6 = v3 | (f32_lessgreater(0.0f, v5) | f32_unordered(0.0f, v5));
        v3 = v6;
    } while ((v1 << 5) + (v1 << 7) != v2);
    a1->f0x1618_8 = v6;
    return;
}
