#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dbb0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd20.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/task/ai_140c468f0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/text/text_14192f010.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/system/system_1454e4b30.h"
#include "americas/src/sub_story/game/system/system_1454e4be0.h"
#include "americas/src/sub_story/game/system/system_1454e4c40.h"
#include "americas/src/sub_story/game/system/system_1454e5a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141004a20(struct s_141004d60_0 *a1, struct s_141004a20_1 *a2, struct s_141004a20_2 *a3)
{
    struct s_141004a20_35 *v1;
    float v2, v7, v11;
    int32_t v3, v12, v18;
    uint64_t v4, v5, v6, v8, v9, v10, v14, v16, v20, v21, v22, v23;
    uint32_t v13, v15, v17, v19;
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
            v14 = ((int64_t)v12 << 5) + ((int64_t)v12 << 8);
            v15 = *(uint32_u *)&local_1fe8[4628];
            v16 = 0;
            v17 = a3->f0x4_32;
            for (;;) {
                if ((*(uint32_u *)(local_2008 + ((uint64_t)(v15 >> 5) << 2) + 8032) >> (v15 & 0x1f)) & 1) {
                    v18 = *(uint32_u *)(local_2008 + v16 + 316);
                    if (v18 >= 0) {
                        v19 = v17 + 1;
                        a3->f0x4_32 = v19;
                        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v17 << 2) + 8) = v18;
                        v17 = v19;
                    }
                }
                v16 = v16 + 288;
                v15 = v15 + 1;
                if (v14 == v16) {
                    v13 = v12;
                    break;
                }
            }
        }
    } else {
        v13 = *(uint32_u *)&local_1fe8[4];
    }
    if (v13 != 0) {
        v20 = v13;
        v21 = (v20 << 5) + (v20 << 8);
        v22 = 0;
        do {
            v23 = (uint64_t)local_2008 + v22;
            *(uint64_u *)(v23 + 208) = 9;
            *(uint64_u *)(v23 + 48) = 9;
            v22 = v22 + 288;
        } while (v21 != v22);
    }
    return;
}

int32_t class_1463cd390::vf13(struct s_1400016d0_33 *a2)
{
    return sub_141004d50(this, a2);
}

int32_t sub_141004d50(struct class_1463cd390 *a1, struct s_14082b930_1 *a2)
{
    return ((struct class_1463cd390 *)(a1))->vf22(a2);
}

void sub_141004d60(struct s_141004d60_0 *a1, struct s_141004d60_1 *a2, struct s_141004d60_2 *a3)
{
    struct s_141004d60_32 *v1;
    uint8_t v2, v33, v141, v143, v159, v209;
    struct s_141004d60_33 *v3;
    uint128_t v4, v5, v6, v9, v17, v18, v19, v20, v22, v24, v31, v42, v44, v45, v47, v50, v51, v53, v56,
        v57, v59, v62, v63, v65, v68, v69, v71, v74, v75, v77, v80, v81, v83, v86, v87, v88, v139, v140,
        v151, v158, v167, v168, v169, v171, v172, v193, v200;
    float v7, v8, v21, v23, v25, v26, v27, v28, v30, v32, v37, v40, v41, v43, v102, v121, v126, v142,
        v145, v150, v160, v163, v173, v174;
    uint64_t v10, v92, v93, v99, v107, v112, v119, v123, v128, v135, v136, v137, v138, v144, v147, v152,
        v170, v175, v176, v181, v182, v184, v185, v186, v195, v196, v204, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249;
    void *v11, *v12, *v13, *v34, *v98, *v111, *v118, *v122, *v125, *v155, *v156, *v165, *v166, *v197,
        *v198, *v199, *v205, *v206;
    int32_t v14, v15, v16, v103, v105, v120, v131, v133, v148, v161, v190, v191, v192, v201, v202, v203;
    struct s_144ec2da0_0 *v29;
    uint32_t v35, v36, v38, v39, v46, v48, v49, v52, v54, v55, v58, v60, v61, v64, v66, v67, v70, v72,
        v73, v76, v78, v79, v82, v84, v85, v89, v90, v91, v94, v96, v97, v100, v101, v106, v109, v110,
        v113, v116, v117, v124, v127, v129, v130, v134, v149, v153, v154, v177, v179, v180, v183, v187,
        v189, v194, v208, v210, v230;
    struct s_141004d60_39 *v95;
    uint64_t v104;
    struct s_141004d60_36 *v108;
    struct s_141004d60_0 *v114, *v115;
    bool v132, v146, v164;
    struct s_1410e18c0_0 *v157;
    struct s_141004d60_38 *v162;
    struct s_141004d60_40 *v178;
    struct s_141004d60_41 *v188;
    struct s_141004d60_42 *v207;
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
    if (!(as_f32((uint32_t)v17) >= 0.0f)) {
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
    v28 = v23 - v27;
    v29 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0.0f;
    } else {
        v31 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v29,   &v29);
        v30 = as_f32((uint32_t)v31);
    }
    v32 = f32_fma(v28, 0.5f, v27);
    if (!(v27 >= v23 * 0.9f)) {
        v33 = 0;
    } else {
        v33 = 0.2f >= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30);
    }
    a3->f0x1f8f_8 = v33;
    v34 = ((char *)((void *)a2)) + 8864;
    v35 = a3->f0x1e98_32;
    v36 = v35 + 1;
    v37 = *(float_u *)(((char *)((void *)a3)) + ((uint64_t)(a3->f0x1e04_32 - 1) << 2) + 7688);
    a3->f0x1e98_32 = v36;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v35 << 2) + 7836) = v18;
    v38 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v38 + 1;
    *(float_u *)(((char *)((void *)a3)) + ((uint64_t)v38 << 2) + 7924) = v21;
    v39 = a3->f0x1ec4_32;
    v40 = f32_min_x86(v37 - as_f32((uint32_t)v19), 100.0f);
    a3->f0x1ec4_32 = v39 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v39 << 2) + 7880) = v17;
    v41 = v40 / v32;
    v42 = v_select32x4(insert128(0x41f00000, (uint32_t)-(int32_t)(30.0f < v41), 0, 32), insert128(0x3f000000, as_u32(v32 * 30.0f), 0, 32), (uint128_t)as_u32(v40));
    v43 = as_f32((uint32_t)v42) * 0.125f;
    v44 = sub_1454e4b30(insert128(v42, as_u32(v43 + as_f32((uint32_t)v19)), 0, 32), v13);
    v45 = sub_141006570(v44, v11);
    v46 = v35 + 2;
    a3->f0x1e98_32 = v46;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v36 << 2) + 7836) = v45;
    v47 = sub_1410065b0(v44, v34);
    v48 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v48 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v48 << 2) + 7924) = v47;
    v49 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v49 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v49 << 2) + 7880) = v44;
    v50 = sub_1454e4b30(insert128(0x3e800000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.25f, as_f32((uint32_t)v19))), 0, 32), v13);
    v51 = sub_141006570(v50, v11);
    v52 = v35 + 3;
    a3->f0x1e98_32 = v52;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v46 << 2) + 7836) = v51;
    v53 = sub_1410065b0(v50, v34);
    v54 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v54 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v54 << 2) + 7924) = v53;
    v55 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v55 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v55 << 2) + 7880) = v50;
    v56 = sub_1454e4b30(insert128(0x3ec00000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.375f, as_f32((uint32_t)v19))), 0, 32), v13);
    v57 = sub_141006570(v56, v11);
    v58 = v35 + 4;
    a3->f0x1e98_32 = v58;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v52 << 2) + 7836) = v57;
    v59 = sub_1410065b0(v56, v34);
    v60 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v60 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v60 << 2) + 7924) = v59;
    v61 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v61 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v61 << 2) + 7880) = v56;
    v62 = sub_1454e4b30(insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.5f, as_f32((uint32_t)v19))), 0, 32), v13);
    v63 = sub_141006570(v62, v11);
    v64 = v35 + 5;
    a3->f0x1e98_32 = v64;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v58 << 2) + 7836) = v63;
    v65 = sub_1410065b0(v62, v34);
    v66 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v66 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v66 << 2) + 7924) = v65;
    v67 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v67 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v67 << 2) + 7880) = v62;
    v68 = sub_1454e4b30(insert128(0x3f200000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.625f, as_f32((uint32_t)v19))), 0, 32), v13);
    v69 = sub_141006570(v68, v11);
    v70 = v35 + 6;
    a3->f0x1e98_32 = v70;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v64 << 2) + 7836) = v69;
    v71 = sub_1410065b0(v68, v34);
    v72 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v72 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v72 << 2) + 7924) = v71;
    v73 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v73 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v73 << 2) + 7880) = v68;
    v74 = sub_1454e4b30(insert128(0x3f400000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.75f, as_f32((uint32_t)v19))), 0, 32), v13);
    v75 = sub_141006570(v74, v11);
    v76 = v35 + 7;
    a3->f0x1e98_32 = v76;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v70 << 2) + 7836) = v75;
    v77 = sub_1410065b0(v74, v34);
    v78 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v78 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v78 << 2) + 7924) = v77;
    v79 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v79 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v79 << 2) + 7880) = v74;
    v80 = sub_1454e4b30(insert128(0x3f600000, as_u32(f32_fma(as_f32((uint32_t)v42), 0.875f, as_f32((uint32_t)v19))), 0, 32), v13);
    v81 = sub_141006570(v80, v11);
    v82 = v35 + 8;
    a3->f0x1e98_32 = v82;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v76 << 2) + 7836) = v81;
    v83 = sub_1410065b0(v80, v34);
    v84 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v84 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v84 << 2) + 7924) = v83;
    v85 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v85 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v85 << 2) + 7880) = v80;
    v86 = sub_1454e4b30(insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v19)), 0, 32), v13);
    v87 = sub_141006570(v86, v11);
    a3->f0x1e98_32 = v35 + 9;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v82 << 2) + 7836) = v87;
    v88 = sub_1410065b0(v86, v34);
    v89 = a3->f0x1ef0_32;
    a3->f0x1ef0_32 = v89 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v89 << 2) + 7924) = v88;
    v90 = a3->f0x1ec4_32;
    a3->f0x1ec4_32 = v90 + 1;
    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v90 << 2) + 7880) = v86;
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
    v91 = a2->f0x2338_32;
    if (__builtin_expect(!!(v91 != 0), 0)) {
        v92 = (uint64_t)v91 << 2;
        v93 = 0;
        for (;;) {
            v94 = *(uint32_u *)(((char *)((void *)a2)) + v93 + 9020);
            if (v94 != 0x1ffff) {
                v95 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v96 = v94 & 0x1ffff;
                v97 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2));
                if ((~v97 & v95->f0x30_32) == 0) {
                    if ((v97 & 0x7fe0000) == (v94 & 0xfffe0000)) {
                        v98 = (void *)v95->f0x0_64;
                        v99 = v96 * v95->f0x8_32 + (uint64_t)v98;
                        *(uint64_u *)local_428 = v99;
                        if (v98 != NULL && (*(uint32_u *)(v99 + 164) & 0xfffe) != 0x7ffe) {
                            if ((uint8_t)sub_145044990(*(uint32_u *)(v99 + 156)) == 0) {
                                sub_1410066e0(((struct s_140005030_32 *)(local_cb8)), ((struct s_1400155c0_1 *)(local_768)), local_428);
                                if (local_758 == 1) {
                                    v100 = *(uint32_u *)&local_768[12];
                                    *(uint64_u *)((uint64_t)(v100 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v100 & 0xf) << 3) + 16) = v99;
                                }
                                sub_1410066e0(((struct s_140005030_32 *)(local_a68)), ((struct s_1400155c0_1 *)(local_768)), local_428);
                                if (local_758 == 1) {
                                    v101 = *(uint32_u *)&local_768[12];
                                    *(uint64_u *)((uint64_t)(v101 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v101 & 0xf) << 3) + 16) = v99;
                                }
                            }
                        }
                    }
                }
            }
            v93 = v93 + 4;
            if (v92 == v93) break;
        }
    }
    v102 = f32_min_x86(30.0f, v41);
    v103 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + 2632);
    if (v103 >= 1) {
        v104 = 0;
        v105 = v103;
        do {
            v106 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + (v104 << 2) + 2536);
            v107 = (uint64_t)v106 & 0x1ffff;
            if (v107 == 0x1ffff) goto continue_b20;
            v108 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3))));
            if (v108 == NULL) goto continue_b20;
            v109 = *(uint32_u *)(v108->f0x28_64 + (v107 << 2));
            if (((v109 >> 17) & 0x3ff) != v106 >> 22) goto continue_b20;
            v110 = v108->f0x30_32;
            if ((v109 & v110) != v110) goto continue_b20;
            v111 = (void *)v108->f0x0_64;
            v112 = (uint32_t)v107 * v108->f0x8_32 + (uint64_t)v111;
            *(uint64_u *)local_428 = v112;
            if (v111 == NULL || (*(uint32_u *)(v112 + 164) & 0xfffe) == 0x7ffe) goto continue_b20;
            if ((uint8_t)sub_145044990(*(uint32_u *)(v112 + 156)) != 0) goto continue_b20;
            sub_1410066e0(((struct s_140005030_32 *)(local_cb8)), ((struct s_1400155c0_1 *)(local_768)), local_428);
            if (local_758 == 1) {
                v113 = *(uint32_u *)&local_768[12];
                *(uint64_u *)((uint64_t)(v113 >> 4) * 144 + *(uint64_u *)local_768 + ((uint64_t)(v113 & 0xf) << 3) + 16) = v112;
            }
            v105 = *(uint32_u *)(*(uint64_u *)&local_d98[48] + 2632);
        continue_b20:
            v104 = v104 + 1;
        } while (v104 < v105);
    }
    sub_141006be0(local_cb8, v102, a3);
    sub_1454e4c40(a3, ((uint64_t)(local_a68)));
    if (__builtin_expect(!!(a3->f0x1f40_32 != 0), 0)) {
        v114 = (struct s_141004d60_0 *)a3->f0x1f70_64;
        VCALL(v114, 138)(v114, &local_ce8, a3->f0x1f8c_8);
        v115 = (struct s_141004d60_0 *)a3->f0x1f70_64;
        VCALL(v115, 142)(v115, &local_cf8, a3->f0x1f8c_8);
        v116 = a3->f0x1bc4_32;
        if (v116 == 0) {
            v117 = 0x1ffff;
            a3->f0x1f78_32 = v117;
        } else {
            v118 = ((char *)((void *)a3)) + 7112;
            *(uint64_u *)&local_d98[72] = 0;
            *(uint64_u *)&local_d98[48] = 0;
            *(uint32_u *)&local_d98[60] = 0;
            *(ptr_u *)&local_d98[64] = ((char *)((void *)a3)) + 4640;
            v119 = 0;
            v120 = 0xffffffff;
            v121 = 3.4028235e38f;
            v122 = ((char *)((void *)a3)) + 16;
            v123 = 0;
            v124 = v116;
            do {
                v125 = ((char *)(v118)) + v119 * 12;
                if (((v120 < 0) & (*(uint32_u *)v125 != 0)) != 1) goto continue_b80;
                sub_1451b0180(((struct s_1400016d0_33 *)(a3->f0x1f60_64)), local_768, (float)(int32_t)v119);
                v126 = *(float_u *)(((char *)((void *)a3)) + (v119 << 2) + 7540);
                v127 = *(uint32_u *)v125;
                v128 = a3->f0x1eb8_f32 >= v126 ? 6 : (a3->f0x1eb4_f32 >= v126 ? 5 : (a3->f0x1eb0_f32 >= v126 ? 4 : (a3->f0x1eac_f32 >= v126 ? 3 : (a3->f0x1ea8_f32 >= v126 ? 2 : (uint64_t)(a3->f0x1ea4_f32 >= v126)))));
                v129 = a3->f0x1214_32;
                v130 = -(int32_t)(v127 == 0) | (31 - clz32(-v127 & v127));
                v131 = v129 - v130;
                v132 = v131 > 0;
                v133 = (v132 ? v131 : 0) + v130;
                if (v132) {
                    v134 = v130;
                    for (;;) {
                        v135 = v134;
                        v136 = (v135 & 0xffffffffffffff00) | 1;
                        v137 = v135 * 80;
                        v138 = *(uint64_u *)&local_d98[64] + v137;
                        if (*(uint8_t *)(v138 + 68) != 1 || (v139 = v_shuffle32x4(v_fmul32x4((uint128_t)*(uint64_u *)(v138 + 32), *(uint128_u *)local_768), 0, 0, 1, 2, 7), v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)), 0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))))) {
                            v141 = 0;
                        } else {
                            v141 = 1;
                            v136 = *(uint64_u *)&local_d98[48];
                        }
                        v142 = *(float_u *)(v138 + 4);
                        v143 = *(uint32_u *)&local_d98[60];
                        v144 = *(uint64_u *)&local_d98[72];
                        *(uint64_u *)&local_d98[48] = v136;
                        v145 = f32_min_x86(v142, v121);
                        v146 = v121 > v142;
                        v147 = v146 ? *(uint64_u *)(v138 + 48) : v144;
                        v148 = v134 + 1;
                        *(uint32_u *)&local_d98[60] = v146 ? (uint32_t)v141 : (uint32_t)v143;
                        *(uint64_u *)&local_d98[72] = v147;
                        if (v148 >= v133) {
                            v121 = v145;
                            break;
                        }
                        v134 = v148;
                        v121 = v145;
                    }
                }
                v149 = clz32(v127);
                if (__builtin_expect(!!(v133 <= (int32_t)(31 - v149)), 0)) {
                    v150 = a3->f0x1ebc_f32;
                    v151 = *(uint128_t *)local_768;
                    *(ptr_u *)&local_d28[32] = v122;
                    v152 = v150 >= v126 ? 7 : v128;
                    *(uint64_u *)&local_d28[24] = (uint32_t)v152 << 4;
                    v153 = v133 - v129;
                    v154 = v149 + (uint64_t)(uint32_t)v133 - 32;
                    do {
                        *(uint64_u *)&local_d28[40] = v123;
                        v155 = ((char *)(v122)) + (uint64_t)v153 * 288;
                        v156 = ((char *)(v155)) + 232;
                        v157 = ((struct s_1400016d0_33 *)(*(ptr_u *)v156));
                        if (__builtin_expect(!!(v157 == NULL), 0)) {
                            v158 = *(uint64_u *)(((char *)(v155)) + 208);
                            v159 = 0;
                        } else {
                            v160 = *(float_u *)(((char *)(v155)) + (v152 << 2) + 168);
                            sub_1451b0180(v157, local_428, v160);
                            v161 = f32_to_i32_trunc(v160);
                            v162 = ((struct s_1402713e0_1 *)(*(ptr_u *)v156));
                            v158 = *(uint128_t *)local_428;
                            v163 = *(float_u *)(((char *)((void *)v162)) + (int64_t)v161 * 160 + 112);
                            v159 = 3.4028235e38f != v163;
                            v164 = f32_unordered(v163, 3.4028235e38f);
                            if (!f32_lessgreater(v163, 3.4028235e38f) && !v164 && (int32_t)(v162->f0x15f0_32 - 1) > v161) {
                                v159 = 3.4028235e38f != *(float_u *)(((char *)((void *)v162)) + 16 + (int64_t)(v161 + 1) * 160 + 96);
                            }
                        }
                        v165 = ((char *)(v155)) + 224;
                        v166 = *(ptr_u *)v165;
                        v167 = v_shuffle32x4(v_fmul32x4(v151, v158), 0, 0, 1, 2, 7);
                        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                        v170 = VCALL(v166, 138)(v166, local_428, *(uint8_t *)(((char *)(v155)) + 272));
                        v171 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_428, local_ce8), (uint128_t)local_cf8);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v169) >= 0.70710677f)), 0)) {
                            *(uint64_u *)&local_d98[48] = (v170 & 0xffffffffffffff00) | 1;
                        } else if (v159 != 0) {
                            if (!(as_f32((uint32_t)v172) >= 0.1f)) {
                                *(uint64_u *)&local_d98[48] = (v170 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            v173 = 0.9f * *(float_u *)(((char *)(v155)) + 256);
                            if (!(as_f32((uint32_t)v172) >= 0.1f)) {
                                *(uint64_u *)&local_d98[48] = (v170 & 0xffffffffffffff00) | 1;
                            } else if (*(float_u *)(((char *)(v155)) + 260) >= v173) {
                                *(uint64_u *)&local_d98[48] = (v170 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v123 = *(uint64_u *)&local_d28[40];
                        v174 = *(float_u *)(((char *)(v155)) + *(uint64_u *)&local_d28[24] + 20);
                        if (__builtin_expect(!!(v121 > v174), 1)) {
                            v175 = *(uint64_u *)v165;
                            *(uint32_u *)&local_d98[60] = v_fcmp_ole32x4(0x3f3504f3, v169) & v_fcmp_ole32x4(0x3dcccccd, v172);
                            *(uint64_u *)&local_d98[72] = v175;
                            v123 = (v123 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v172) >= 0.1f);
                            v121 = v174;
                        }
                        v122 = *(ptr_u *)&local_d28[32];
                        v153 = v153 + 1;
                        v154 = v154 + 1;
                    } while (v154 != 0);
                }
                v124 = a3->f0x1bc4_32;
                v120 = v119;
            continue_b80:
                v119 = v119 + 1;
            } while (v119 < v124);
            if (__builtin_expect(!!((*(uint8_t *)&local_d98[48] & 1) == 0), 0)) {
                v176 = *(uint64_u *)&local_d98[72];
                if (v176 == 0) {
                    v177 = 0x1ffff;
                    a3->f0x1f78_32 = v177;
                } else {
                    v178 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v179 = (uint32_t)((v176 - v178->f0x0_64) / v178->f0x8_32) & 0x1ffff;
                    v180 = (*(uint32_u *)(v178->f0x28_64 + ((uint64_t)v179 << 2)) & 0xfffe0000) | v179;
                    a3->f0x1f78_32 = v180;
                }
            } else {
                *(uint64_u *)local_768 = 51;
                *(uint64_u *)local_428 = 51;
                sub_141008bb0(a3, ((struct s_140001550_33 *)(local_768)), ((struct s_140001550_33 *)(local_428)));
                sub_14002fc10(local_d48);
                sub_141006ba0(((struct s_140054850_0 *)(local_d48)), &local_758, *(uint32_u *)&local_768[4]);
                local_7e8 = *(uint128_t *)local_d28;
                sub_1410079a0(a3, ((struct s_140054850_0 *)(local_d48)), &local_7e8, v43, ((uint64_t)(((char *)((void *)a3)) + 5920)));
                sub_141008240(((struct s_14020bbd0_32 *)(local_ccc)), a3, 1);
                a3->f0x1f28_32 = *(uint32_u *)&local_ccc[16];
                *(uint128_u *)&a3->f0x1f18_32 = *(uint128_u *)local_ccc;
                v181 = *(uint64_u *)&local_d48[24];
                *(uint32_u *)&local_d48[20] = 0;
                if (v181 != 0) {
                    sub_144d9c130(v181);
                }
                *(uint32_u *)&local_d48[16] = 0;
                *(uint64_u *)&local_d48[24] = 0;
                *(uint32_u *)&local_d48[4] = 0;
                v182 = *(uint64_u *)&local_d48[8];
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                sub_14002fc10(local_d48);
                sub_141006ba0(((struct s_140054850_0 *)(local_d48)), local_418, *(uint32_u *)&local_428[4]);
                local_7f8 = *(uint128_t *)local_d28;
                sub_1410079a0(a3, ((struct s_140054850_0 *)(local_d48)), &local_7f8, v43, ((uint64_t)(((char *)((void *)a3)) + 6512)));
                sub_141008240(((struct s_14020bbd0_32 *)(local_ccc)), a3, 0);
                v183 = *(uint32_u *)&local_ccc[16];
                a3->f0x1f3c_32 = v183;
                *(uint128_u *)&a3->f0x1f2c_32 = *(uint128_u *)local_ccc;
                v184 = *(uint64_u *)&local_d48[24];
                *(uint32_u *)&local_d48[20] = 0;
                if (v184 == 0) {
                } else {
                    sub_144d9c130(v184);
                }
                *(uint32_u *)&local_d48[16] = 0;
                *(uint64_u *)&local_d48[24] = 0;
                *(uint32_u *)&local_d48[4] = 0;
                v185 = *(uint64_u *)&local_d48[8];
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                if (a3->f0x1f34_32 != -1) {
                    if (a3->f0x1f20_32 != -1) {
                        if ((*(uint8_t *)&local_d98[60] & 1) != 0) {
                            v186 = *(uint64_u *)&local_d98[72];
                            if (v186 == 0) {
                                v187 = 0x1ffff;
                            } else {
                                v188 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v189 = (uint32_t)((v186 - v188->f0x0_64) / v188->f0x8_32) & 0x1ffff;
                                v187 = (*(uint32_u *)(v188->f0x28_64 + ((uint64_t)v189 << 2)) & 0xfffe0000) | v189;
                            }
                            a3->f0x1f78_32 = v187;
                        } else {
                            v190 = a3->f0x1214_32;
                            v191 = a3->f0x1f38_32;
                            if (v191 < 0) {
                                v192 = a3->f0x1f3c_32;
                                if (v192 > 0) {
                                    v193 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v192 << 6) + 6528);
                                    a3->f0x1f8d_16 = 257;
                                    v194 = 0x1ffff;
                                    goto L_b164;
                                }
                            } else if (a3->f0x1f30_f32 > 0.70710677f) {
                                if (v191 < v190) {
                                    v195 = (int64_t)v191 * 80;
                                    if (*(uint8_t *)(*(uint64_u *)&local_d98[64] + v195 + 68) == 0) goto L_b159;
                                    v196 = *(uint64_u *)(*(uint64_u *)&local_d98[64] + v195 + 48);
                                    v193 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                } else {
                                    v197 = ((char *)(v122)) + (uint64_t)(uint32_t)(v191 - v190) * 288;
                                    v198 = ((char *)(v197)) + 224;
                                    v199 = *(ptr_u *)v198;
                                    VCALL(v199, 138)(v199, local_d48, *(uint8_t *)(((char *)(v197)) + 272));
                                    v200 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d48, local_ce8), (uint128_t)local_cf8);
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))) >= 0.1f) {
                                        v196 = *(uint64_u *)v198;
                                        v193 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                        a3->f0x1f8d_16 = 257;
                                        goto L_b177;
                                    }
                                    v201 = a3->f0x1f3c_32;
                                    if (v201 < 1) goto L_b159;
                                    v196 = 0;
                                    v193 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v201 << 6) + 6528);
                                }
                                a3->f0x1f8d_16 = 257;
                                goto L_b177;
                            }
                        L_b159:
                            v202 = a3->f0x1f24_32;
                            if (v202 < 0) {
                                v203 = a3->f0x1f28_32;
                                if (v203 < 1) goto L_b165;
                                v193 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v203 << 6) + 5936);
                            } else {
                                if (!(a3->f0x1f1c_f32 > 0.70710677f)) goto L_b165;
                                if (v202 < v190) {
                                    v204 = (int64_t)v202 * 80;
                                    if (*(uint8_t *)(*(uint64_u *)&local_d98[64] + v204 + 68) != 1) goto L_b165;
                                    v196 = *(uint64_u *)(*(uint64_u *)&local_d98[64] + v204 + 48);
                                    a3->f0x1f8d_16 = 1;
                                    v193 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                    goto L_b177;
                                }
                                v205 = ((char *)(v122)) + (uint64_t)(uint32_t)(v202 - v190) * 288;
                                v206 = *(ptr_u *)(((char *)(v205)) + 224);
                                VCALL(v206, 138)(v206, local_d48, *(uint8_t *)(((char *)(v205)) + 272));
                                v193 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            }
                            a3->f0x1f8d_16 = 1;
                            v194 = 0x1ffff;
                            goto L_b164;
                        L_b177:
                            if (v196 == 0) {
                                v194 = 0x1ffff;
                            } else {
                                v207 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v208 = (uint32_t)((v196 - v207->f0x0_64) / v207->f0x8_32) & 0x1ffff;
                                v194 = (*(uint32_u *)(v207->f0x28_64 + ((uint64_t)v208 << 2)) & 0xfffe0000) | v208;
                            }
                        L_b164:
                            a3->f0x1f78_32 = v194;
                            *(uint128_t *)(((char *)((void *)a3)) + 8016) = v193;
                        L_b165:
                            if (a3->f0x1f8d_8 == 0 && ((uint8_t)v123 & 1) == 0) {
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
                    if (a3->f0x1f20_32 != -1) {
                        v209 = 1;
                    } else {
                        v209 = a3->f0x1f18_f32 * 1.25f >= a3->f0x1f2c_f32;
                    }
                    a3->f0x1f8e_8 = v209;
                }
            }
        }
    }
    v210 = *(uint32_u *)local_a68;
    if (v210 != 0) {
        v211 = ((uint64_t)v210 << 4) + ((uint64_t)v210 << 7);
        v212 = 0;
        do {
            v213 = (uint64_t)local_d98 + v212;
            v214 = v213 + 832;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v213 + 833;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v213 + 834;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v213 + 835;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v213 + 836;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v213 + 837;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v213 + 838;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v213 + 839;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v213 + 840;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v213 + 841;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = v213 + 842;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = v213 + 843;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v213 + 844;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v213 + 845;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v213 + 846;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v213 + 847;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v212 = v212 + 144;
        } while (v211 != v212);
    }
    v230 = *(uint32_u *)local_cb8;
    if (v230 == 0) {
        return;
    }
    v231 = ((uint64_t)v230 << 4) + ((uint64_t)v230 << 7);
    v232 = 0;
    do {
        v233 = (uint64_t)local_d98 + v232;
        v234 = v233 + 240;
        if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
            *(uint8_t *)v234 = 128;
        }
        v235 = v233 + 241;
        if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
            *(uint8_t *)v235 = 128;
        }
        v236 = v233 + 242;
        if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
            *(uint8_t *)v236 = 128;
        }
        v237 = v233 + 243;
        if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
            *(uint8_t *)v237 = 128;
        }
        v238 = v233 + 244;
        if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
            *(uint8_t *)v238 = 128;
        }
        v239 = v233 + 245;
        if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
            *(uint8_t *)v239 = 128;
        }
        v240 = v233 + 246;
        if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
            *(uint8_t *)v240 = 128;
        }
        v241 = v233 + 247;
        if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
            *(uint8_t *)v241 = 128;
        }
        v242 = v233 + 248;
        if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
            *(uint8_t *)v242 = 128;
        }
        v243 = v233 + 249;
        if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
            *(uint8_t *)v243 = 128;
        }
        v244 = v233 + 250;
        if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
            *(uint8_t *)v244 = 128;
        }
        v245 = v233 + 251;
        if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
            *(uint8_t *)v245 = 128;
        }
        v246 = v233 + 252;
        if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
            *(uint8_t *)v246 = 128;
        }
        v247 = v233 + 253;
        if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
            *(uint8_t *)v247 = 128;
        }
        v248 = v233 + 254;
        if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
            *(uint8_t *)v248 = 128;
        }
        v249 = v233 + 255;
        if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
            *(uint8_t *)v249 = 128;
        }
        v232 = v232 + 144;
    } while (v231 != v232);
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
    void *v1, *v11;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                    v16 = v2 << 4;
                    v17 = v15 | (v10 << 4);
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                v18 = v19;
                                goto L_b17;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b17:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_141006897;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_141006897:
        v9 = v10 + 1;
    }
    return;
}

void sub_1410068e0(struct s_1410068e0_0 *a1)
{
    void *v1, *v21;
    uint32_t v2, v5, v10, v15, v16, v22, v25, v26;
    uint32_t v3, v4, v9, v18, v19;
    uint64_t v6, v7, v11, v12, v13, v17, v20, v23, v24;
    float v8;
    bool v14;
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
            v6 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
            v7 = 0;
            do {
                v8 = *(float_u *)(((char *)((void *)a1)) + v7 + 1300);
                if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))), 0)) {
                    sub_14100a340(((struct class_1463cd210 *)(v1)), v2 - 1);
                    sub_141004d50(((struct class_1463cd390 *)(v1)), 0);
                    break;
                }
                v7 = v7 + 160;
            } while (v6 != v7);
        }
        v9 = local_38;
        v10 = v9 + 1;
        if (__builtin_expect(!!(v10 != v5), 0)) {
            v11 = (uint64_t)v5 << 2;
            v12 = (uint64_t)v10 << 2;
            v13 = v11 - v12;
            memmove(((char *)((void *)a1)) + v12 + 8872, ((char *)((void *)a1)) + v11 + 8872, (a1->f0x22a4_32 - (uint64_t)v5) << 2);
            a1->f0x22a4_32 = a1->f0x22a4_32 - (uint32_t)(v13 >> 2);
        }
        v14 = v3 != 0;
        if (v14) {
            v15 = a1->f0x22a4_32;
            memmove(((char *)((void *)a1)) + 8872, ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8872, (v15 - (uint64_t)(uint32_t)v3) << 2);
            v16 = v15 - v3;
        } else {
            v16 = a1->f0x22a4_32;
        }
        if (v16 < v2) {
            v17 = (uint64_t)v16 << 2;
            memset(((char *)((void *)a1)) + v17 + 8872, 0, ((uint64_t)v2 << 2) - v17);
        }
        a1->f0x22a4_32 = v2;
        v18 = v5 - v3 - 2;
        v19 = v9 < v18 ? v9 : v18;
        if (v19 < 0) {
            v20 = (uint32_t)v19;
        } else {
            v21 = ((char *)((void *)a1)) + 1152;
            v20 = (uint32_t)v19;
            for (;;) {
                if (*(int8_t *)(((char *)(v21)) + (uint64_t)(uint32_t)v20 * 160 + 156) <= -1) break;
                if (__builtin_expect(!!((int32_t)v20 <= 0), 1)) {
                    v20 = 0xffffffff;
                    break;
                }
                v20 = (uint32_t)(v20 - 1);
            }
        }
        if ((int32_t)v20 <= v3) {
            a1->f0x4_32 = 0;
            v4 = 0;
        } else {
            v22 = (uint32_t)v20 + 1;
            if (v22 != v5) {
                v23 = (uint64_t)v5 << 5;
                v24 = (uint64_t)v22 << 5;
                memmove(((char *)((void *)a1)) + v24 + 16, ((char *)((void *)a1)) + v23 + 16, (a1->f0x4_32 - (uint64_t)v5) << 5);
                a1->f0x4_32 = a1->f0x4_32 - (uint32_t)((v23 - v24) >> 5);
            }
            if (v14) {
                v25 = a1->f0x4_32;
                memmove(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 5) + 16, (v25 - (uint64_t)(uint32_t)v3) << 5);
                v26 = v25 - v3;
                a1->f0x4_32 = v26;
                v4 = v26;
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
    uint32_t v1, v3, v4, v5, v11, v12, v23, v40, v50, v59, v65, v72, v74, v75, v79, v80, v83, v87, v92,
        v94, v95, v96, v98, v100, v106, v107, v109, v110, v111, v112, v116, v120, v131;
    void *v2, *v42, *v43, *v48, *v57, *v58, *v71, *v91;
    uint64_t v6, v7, v9, v13, v41, v64, v73, v76, v82, v84, v101, v122;
    struct s_141006be0_32 *v8;
    struct s_141006be0_33 *v10;
    int32_t v14, v66, v68, v69, v77, v97, v102;
    struct s_141006be0_34 *v15;
    uint128_t v16, v17, v19, v20, v21, v22, v24, v26, v30, v31, v32, v33, v34, v46, v47, v51, v52, v53,
        v56, v62, v67, v70, v78, v81, v85, v86, v88, v89, v90, v93, v104, v105, v108, v113, v114, v115,
        v117, v118, v121, v123, v124, v125, v126, v127, v128, v129;
    struct s_1451bc060_0 *v18;
    struct s_141006be0_35 *v25;
    struct s_141006be0_36 *v27, *v28;
    float v29, v35, v36, v37, v38, v45, v54, v55, v61, v99, v130;
    struct s_141006be0_37 *v39;
    struct s_144ec2da0_0 *v44;
    struct s_141006be0_39 *v49;
    bool v60, v132;
    struct s_1410e18c0_0 *v63;
    struct s_1410e18c0_0 *v103;
    struct s_141006be0_41 *v119;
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
                        if (__builtin_expect(!!(v27 == NULL), 0)) {
                            v26 = (uint128_t)as_u32(v29);
                        } else {
                            v26 = sub_140378200(v27);
                        }
                        if (__builtin_expect(!!(as_f32((uint32_t)v26) > 1000.0f), 0)) {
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
            v37 = f32_fma(v36 * v36 * v35, -0.5f, 0.5f);
            if (__builtin_expect(!!(as_f32((uint32_t)v26) > 0.1f), 1)) {
                v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(v37, v36, v36) * v35));
                if (v38 > 0.1f) {
                    v39 = (struct s_141006be0_37 *)local_260;
                    v40 = v39->f0x4_32;
                    if (v40 == v39->f0x0_32) {
                        v4 = local_23c;
                        v2 = *(ptr_u *)&local_228[40];
                        v9 = *(uint64_u *)&local_228[32];
                        goto L_b54;
                    }
                    *(uint32_u *)(local_260 + 4) = v40 + 1;
                    v41 = *(uint64_u *)&local_228[16] + (uint64_t)v40 * 288;
                    *(uint64_u *)v41 = 9;
                    *(uint64_u *)(v41 + 160) = 9;
                    *(ptr_u *)(v41 + 224) = v15;
                    *(ptr_u *)(v41 + 232) = v27;
                    *(uint32_u *)(v41 + 256) = v26;
                    v42 = (void *)(v41 + 260);
                    *(float_u *)v42 = v38;
                    v43 = (void *)(v41 + 264);
                    *(uint32_u *)v43 = 0;
                    v44 = (struct s_144ec2da0_0 *)sub_144ec2d10(v15->f0x9c_32);
                    if (v44 == NULL) {
                        v45 = v38;
                    } else {
                        *(uint32_u *)v43 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v44, 9);
                        v45 = *(float_u *)v42;
                    }
                    v46 = v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0);
                    v47 = rcpps(v46);
                    v48 = (void *)(v41 + 208);
                    *(uint128_t *)v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), local_1c8);
                    v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v50 = (uint32_t)(((uint64_t)v15 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(v41 + 268) = (uint32_t)sub_1449b0870((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50);
                    v51 = local_1d8;
                    v52 = v_fadd32x4(v51, v51);
                    v53 = v_fmul32x4(v51, v51);
                    *(uint64_u *)(v41 + 244) = v_shuffle32x4(v52, v52, 1, 0, 6, 7);
                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                    v55 = as_f32(rsqrtss(as_u32(v54)));
                    *(uint32_u *)(v41 + 240) = (uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54);
                    *(uint8_t *)(v41 + 272) = (uint8_t)sub_144fe3840(v15, 0);
                    ((void (*)(FD_ANYARGS))sub_141006600)(v15->f0x20_64, v15->f0x38_64,   &v56);
                    v57 = (void *)(v41 + 16);
                    *(float_u *)(v41 + 252) = as_f32((uint32_t)v56) / (as_f32((uint32_t)v56) + *(float_u *)(local_260 + 8072));
                    v58 = (void *)(v41 + 4);
                    v59 = *(uint32_u *)v58;
                    *(uint32_u *)v58 = v59 + 1;
                    *(uint128_t *)(v41 + ((uint64_t)v59 << 4) + 16) = v32;
                    v60 = v27 == NULL;
                    if (v27 == NULL) {
                        v26 = insert128(v26, as_u32(f32_fma(0.5f, as_f32((uint32_t)v26) - v38, v38)), 0, 32);
                    }
                    v61 = as_f32((uint32_t)v26) * as_f32(local_240);
                    v62 = insert128(v26, as_u32(v61), 0, 32);
                    v63 = (struct s_1410e18c0_0 *)local_250;
                    v64 = f32_to_i32_trunc(as_f32((uint32_t)v19));
                    if (!v60) {
                        v65 = v27->f0x15f0_32;
                        v66 = v27->f0x15f4_32;
                        v67 = *(uint128_t *)local_228;
                        local_138 = v16;
                        v68 = v65 - 1;
                        v69 = v66 + 5;
                        local_148 = v67;
                        v70 = sub_141006630(&local_148, &local_138, v27, (uint32_t)((v66 < 6 ? 5 : v66) - 5), v69 < v68 ? v69 : v68, ((uint64_t)(&local_1e8)));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v70) >= 0.0f)), 0)) {
                            v70 = 0;
                        }
                        v71 = (void *)(v41 + 164);
                        v72 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v72 + 1;
                        *(uint32_u *)(v41 + ((uint64_t)v72 << 2) + 168) = v70;
                        v73 = 0;
                        for (;;) {
                            v70 = sub_1451c14b0(v27, v70, v62);
                            v74 = *(uint32_u *)v71;
                            *(uint32_u *)v71 = v74 + 1;
                            *(uint32_u *)(v41 + ((uint64_t)v74 << 2) + 168) = v70;
                            sub_1451c1630(v27, local_238, v70);
                            sub_1451b0180(v27, &local_158, v70);
                            if ((int32_t)v64 < 0) {
                                v75 = v14;
                                v76 = 0;
                            } else {
                                v77 = (uint32_t)v64 + 4;
                                v75 = v77 >= v14 ? v14 : v77;
                                v76 = ((uint32_t)v64 > 4 ? (uint32_t)v64 : 4) - 4;
                            }
                            local_178 = local_158;
                            local_188 = *(uint128_t *)local_238;
                            v78 = sub_141006630(&local_188, &local_178, v63, v76, v75, ((uint64_t)(&local_168)));
                            if (!(0.0f > as_f32((uint32_t)v78))) goto continue_1410072c4;
                            v79 = *(uint32_u *)v58;
                            v80 = *(uint32_u *)(v41 + ((uint64_t)(*(uint32_u *)v71 - 1) << 2) + 168);
                            v81 = *(uint128_t *)(((char *)(v57)) + ((uint64_t)(v79 - 1) << 4));
                            v82 = 0;
                            do {
                                *(uint128_t *)(((char *)(v57)) + ((uint64_t)(uint32_t)(v79 + v82) << 4)) = v81;
                                v83 = *(uint32_u *)v71;
                                *(uint32_u *)v71 = v83 + 1;
                                *(uint32_u *)(v41 + ((uint64_t)v83 << 2) + 168) = v80;
                                v84 = (uint32_t)v82;
                                v82 = (uint32_t)v82 + 1;
                            } while ((uint32_t)(v73 + v84 + 1) != 8);
                            *(uint32_u *)v58 = v79 + v84 + 1;
                            v4 = local_23c;
                            v2 = *(ptr_u *)&local_228[40];
                            v9 = *(uint64_u *)&local_228[32];
                            goto L_b54;
                        continue_1410072c4:
                            v85 = sub_141006570(v78, ((void *)(local_248)));
                            sub_141007770(v63, &local_198, v78);
                            v86 = local_198;
                            v87 = *(uint32_u *)v58;
                            v88 = v_fsub32x4(*(uint128_t *)local_238, local_168);
                            *(uint32_u *)v58 = v87 + 1;
                            v89 = v_fmul32x4(v88, v86);
                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                            *(uint128_t *)(((char *)(v57)) + ((uint64_t)v87 << 4)) = v_shuffle32x4(v_shuffle32x4(v90, v85, 0, 4, 2, 3), v90, 0, 1, 4, 4);
                            if ((uint32_t)v73 != 7) {
                                v64 = f32_to_i32_trunc(as_f32((uint32_t)v78));
                                v73 = (uint32_t)v73 + 1;
                            } else {
                                break;
                            }
                        }
                        v4 = local_23c;
                        v2 = *(ptr_u *)&local_228[40];
                        v9 = *(uint64_u *)&local_228[32];
                        goto L_b54;
                    }
                    v91 = (void *)(v41 + 164);
                    v92 = *(uint32_u *)v91;
                    *(uint32_u *)v91 = v92 + 1;
                    *(uint32_u *)(v41 + ((uint64_t)v92 << 2) + 168) = 0;
                    v93 = *(uint64_u *)v48;
                    v94 = 0;
                    v95 = 1;
                    do {
                        v96 = v94 > 7 ? v94 : 7;
                        if (__builtin_expect(!!(v94 == 8), 1)) {
                            v4 = local_23c;
                            v2 = *(ptr_u *)&local_228[40];
                            v9 = *(uint64_u *)&local_228[32];
                            goto L_b54;
                        }
                        v97 = v94 + 1;
                        v98 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v98 + 1;
                        v99 = v61 * (float)v97;
                        *(float_u *)(v41 + ((uint64_t)v98 << 2) + 168) = v99;
                        if ((int32_t)v64 < 0) {
                            v100 = v14;
                            v101 = 0;
                        } else {
                            v102 = v64 + 4;
                            v100 = v102 >= v14 ? v14 : v102;
                            v101 = ((uint32_t)v64 > 4 ? (uint32_t)v64 : 4) - 4;
                        }
                        v103 = (struct s_1410e18c0_0 *)local_250;
                        local_1a8 = v93;
                        v104 = v_fmuladd32x4(v93, v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0), v21);
                        local_1b8 = v104;
                        v105 = sub_141006630(&local_1b8, &local_1a8, v103, v101, v100, ((uint64_t)(&local_1e8)));
                        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v105)), 0)) {
                            v106 = *(uint32_u *)v58;
                            v107 = *(uint32_u *)(v41 + ((uint64_t)(*(uint32_u *)v91 - 1) << 2) + 168);
                            v108 = *(uint128_t *)(((char *)(v57)) + ((uint64_t)(v106 - 1) << 4));
                            v109 = v106;
                            v110 = v96 + v95;
                            do {
                                v111 = v109 + 1;
                                *(uint128_t *)(((char *)(v57)) + ((uint64_t)v109 << 4)) = v108;
                                v112 = *(uint32_u *)v91;
                                *(uint32_u *)v91 = v112 + 1;
                                *(uint32_u *)(v41 + ((uint64_t)v112 << 2) + 168) = v107;
                                v109 = v111;
                                v110 = v110 - 1;
                            } while (v110 != 0);
                            *(uint32_u *)v58 = v111;
                        } else {
                            v113 = sub_141006570(v105, ((void *)(local_248)));
                            sub_141007770(v103, local_238, v105);
                            v114 = v_fsub32x4(v104, local_1e8);
                            v115 = *(uint64_u *)local_238;
                            v116 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v116 + 1;
                            v117 = v_fmul32x4(v114, v115);
                            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                            *(uint128_t *)(((char *)(v57)) + ((uint64_t)v116 << 4)) = v_shuffle32x4(v_shuffle32x4(v118, v113, 0, 4, 2, 3), v118, 0, 1, 4, 4);
                            v64 = f32_to_i32_trunc(as_f32((uint32_t)v105));
                        }
                        v14 = local_254;
                        v94 = v97;
                        v95 = v95 - 1;
                    } while (!(0.0f > as_f32((uint32_t)v105)));
                    v4 = local_23c;
                    v2 = *(ptr_u *)&local_228[40];
                    v9 = *(uint64_u *)&local_228[32];
                    goto L_b54;
                }
            }
            v119 = (struct s_141006be0_41 *)local_260;
            v120 = v119->f0x1214_32;
            if (v120 == v119->f0x1210_32) {
                v4 = local_23c;
                v2 = *(ptr_u *)&local_228[40];
                v9 = *(uint64_u *)&local_228[32];
            } else {
                v121 = v_fmul32x4(v16, v16);
                *(uint32_u *)(local_260 + 4628) = v120 + 1;
                v122 = *(uint64_u *)&local_228[24] + (uint64_t)v120 * 80;
                *(uint128_t *)v122 = v32;
                *(uint128_t *)(v122 + 16) = v21;
                v123 = (uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                v125 = rsqrtps(v124);
                *(uint128_t *)(v122 + 32) = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125));
                v126 = local_1d8;
                v127 = v_fadd32x4(v126, v126);
                v128 = v_fmul32x4(v126, v126);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                *(uint64_u *)(v122 + 60) = v_shuffle32x4(v127, v127, 1, 0, 6, 7);
                v130 = as_f32(rsqrtss((uint32_t)v129));
                *(uint32_u *)(v122 + 56) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v129)), 0, 32) & insert128(v129, as_u32(f32_fma(f32_fma(v130 * v130 * as_f32((uint32_t)v129), -0.5f, 0.5f), v130, v130) * as_f32((uint32_t)v129)), 0, 32);
                *(ptr_u *)(v122 + 48) = v15;
                *(uint8_t *)(v122 + 68) = v27 != NULL;
                v4 = local_23c;
                v2 = *(ptr_u *)&local_228[40];
                v9 = *(uint64_u *)&local_228[32];
            }
        }
    L_b54:
        if (v4 == v3) {
            v131 = v3;
            goto continue_b62;
        }
        v131 = v4 + 1;
        for (;;) {
            v132 = v131 == v3;
            if (v131 >= v3) {
                if (v132) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v131 >> 4) * 144 + (v131 & 0xf)))) goto continue_b62;
            v131 = v131 + 1;
        }
        v131 = v3;
    continue_b62:
        v13 = (uint64_t)(v131 >> 4) * 144 + ((uint64_t)(v131 & 0xf) << 3) + 16;
        v4 = v131;
    } while (v13 != v9);
    return;
}

void sub_1410076c0(struct s_1410076c0_0 *a1, struct s_1410076c0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v6, v7, v8;
    uint32_t v2, v5, v11;
    void *v3, *v9;
    uint64_t v4, v10, v12;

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
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (uint64_t)(uint32_t)v8 * 160 - 160;
    v11 = *(uint32_u *)a3 + 1;
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)((void *)a1)) + v12 + 264) != *(uint32_u *)(((char *)(v9)) + ((uint64_t)v11 << 5) + 24)) break;
        v12 = v12 + 160;
        if (v10 == v12) {
            return;
        }
        v11 = v11 + 1;
    }
    *(uint32_u *)a4 = v11 - 1;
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
    uint64_t v1, v3, v5, v8, v9, v13, v14;
    uint32_t v2, v7, v10, v11;
    void *v4, *v6, *v12, *v15, *v16, *v21;
    v256_t v17, v18, v19, v20;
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
        v5 = v3 + 1;
        v4 = (void *)a1->f0x8_64;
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
                v13 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6);
                v14 = 0;
                do {
                    v15 = (void *)(v9 + v14);
                    if (v15 != NULL) {
                        v16 = ((char *)(v12)) + v14;
                        v17 = *(v256_u *)v16;
                        v18 = *(v256_u *)(((char *)(v16)) + 32);
                        *(v256_u *)(((char *)(v15)) + 64) = *(v256_u *)(((char *)(v16)) + 64);
                        *(v256_u *)(((char *)(v15)) + 32) = v18;
                        *(v256_u *)v15 = v17;
                    }
                    v14 = v14 + 96;
                } while (v13 != v14);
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
            v19 = *(v256_u *)local_a8;
            v20 = *(v256_u *)&local_a8[32];
            v21 = (void *)(v9 + (uint64_t)(uint32_t)v8 * 96);
            *(v256_u *)(((char *)(v21)) + 64) = *(v256_u *)&local_a8[64];
            *(v256_u *)(((char *)(v21)) + 32) = v20;
            *(v256_u *)v21 = v19;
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
    int32_t v24, v36, v43, v53;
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
                v23 = ((char *)(v23)) + 80;
                if (v20 == v22) break;
            }
        }
        if (*(int32_u *)&local_2f0[24] >= 1) {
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
                if (__builtin_expect(!!((uint8_t)sub_144f8d2c0(((struct s_14096bda0_0 *)(local_188)), ((struct s_14000c980_2 *)(local_248))) != 0), 0)) {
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
        if (__builtin_expect(!!(v59 > v7), 1)) {
            *(uint32_u *)(*(uint64_u *)&local_358[80] + 16) = v4;
            v7 = v59;
        }
        if (v4 != 0) {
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
    void *v1, *v4, *v10, *v16, *v23, *v25, *v26, *v28, *v29, *v30, *v32, *v47;
    uint128_t v2, v7, v8, v15, v34, v35, v36, v38, v40, v41, v42, v44, v49, v50, v51, v53, v56, v57;
    struct s_1402f4250_0 *v3;
    int32_t v5, v6, v14, v17, v18, v20;
    struct s_141008bb0_32 *v9;
    uint32_t v11, v12, v13, v21, v37, v39, v43, v45, v52, v54, v55, v58, v60;
    uint64_t v19, v22, v27;
    struct s_141008bb0_33 *v24;
    int8_t v31, v46;
    struct s_1451ba8a0_0 *v33;
    struct s_1451ba8a0_0 *v48;
    struct s_141008bb0_34 *v59;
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
        v22 = (uint32_t)(v18 + 1);
        v23 = ((char *)((void *)a1)) + 7104;
        v24 = (struct s_141008bb0_33 *)local_150;
        v25 = ((char *)((void *)v9)) + (uint64_t)(uint32_t)v6 * 160 + 1150;
        v26 = ((char *)((void *)v9)) + 7104;
        v19 = (uint32_t)v18;
        v27 = (uint64_t)(uint32_t)v6 - 1;
        v28 = ((char *)((void *)v9)) + ((uint64_t)(uint32_t)v6 << 5) - 16;
        v29 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v6 * 12 + 7108;
        do {
            v30 = ((char *)(v25)) - 2;
            v31 = *(uint8_t *)v30;
            if (__builtin_expect(!!(v31 >= 0 && (*(uint8_t *)v25 & 0x20) != 0), 0)) {
                v32 = ((char *)(v26)) + (int64_t)v31 * 80;
                local_180 = (uint64_t)v32;
                local_b8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                *(ptr_u *)local_188 = v10;
                local_170 = v19;
                local_178 = (uint64_t)v26;
                sub_1451c19a0(((struct s_1402b1050_0 *)(v32)), &local_b8, &local_f8, ((uint64_t)(&local_108)));
                v33 = (struct s_1451ba8a0_0 *)local_180;
                local_138 = local_108;
                sub_1451ba8a0(v33, &local_128, &local_138);
                local_c8 = local_128;
                sub_1454e5a40(&local_118, &local_c8);
                sub_141008a90(((struct s_1402150f0_33 *)(local_144)), insert128(__clobbered_xmm3, as_u32((float)(int32_t)v27 + -0.5f), 0, 32), v23);
                v34 = local_118;
                v35 = local_f8;
                v36 = *(uint32_u *)&local_144[4];
                v37 = a2->f0x4_32;
                v16 = (void *)local_158;
                v26 = (void *)local_178;
                v19 = local_170;
                v9 = (struct s_141008bb0_32 *)local_160;
                v10 = *(ptr_u *)local_188;
                a2->f0x4_32 = v37 + 1;
                *(uint128_t *)(((char *)(v16)) + ((uint64_t)v37 << 4)) = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
                v38 = *(uint32_u *)&local_144[8];
                v39 = v24->f0x4_32;
                v24->f0x4_32 = v39 + 1;
                *(uint128_t *)(((char *)(v10)) + ((uint64_t)v39 << 4)) = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35);
            }
            v40 = *(uint128_t *)(((char *)(v25)) - 126);
            v41 = *(uint64_u *)v28;
            v42 = *(uint32_u *)(((char *)(v29)) - 4);
            v43 = a2->f0x4_32;
            a2->f0x4_32 = v43 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)v43 << 4)) = v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40);
            v44 = *(uint32_u *)v29;
            v45 = v24->f0x4_32;
            v24->f0x4_32 = v45 + 1;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)v45 << 4)) = v_fmuladd32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v40);
            v46 = *(uint8_t *)v30;
            if (__builtin_expect(!!(v46 >= 0 && (*(uint8_t *)v25 & 0x20) != 0), 0)) {
                v47 = ((char *)(v26)) + (int64_t)v46 * 80;
                local_180 = (uint64_t)v47;
                local_d8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                *(ptr_u *)local_188 = v10;
                local_170 = v19;
                local_178 = (uint64_t)v26;
                sub_1451c19a0(((struct s_1402b1050_0 *)(v47)), &local_d8, &local_f8, ((uint64_t)(&local_108)));
                v48 = (struct s_1451ba8a0_0 *)local_180;
                local_138 = local_108;
                sub_1451ba8a0(v48, &local_128, &local_138);
                local_e8 = local_128;
                sub_1454e5a40(&local_118, &local_e8);
                sub_141008a90(((struct s_1402150f0_33 *)(local_144)), insert128(0x3f000000, as_u32(0.5f + (float)(int32_t)v27), 0, 32), v23);
                v49 = local_118;
                v50 = local_f8;
                v51 = *(uint32_u *)&local_144[4];
                v52 = a2->f0x4_32;
                v16 = (void *)local_158;
                v26 = (void *)local_178;
                v19 = local_170;
                v9 = (struct s_141008bb0_32 *)local_160;
                v10 = *(ptr_u *)local_188;
                a2->f0x4_32 = v52 + 1;
                *(uint128_t *)(((char *)(v16)) + ((uint64_t)v52 << 4)) = v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
                v53 = *(uint32_u *)&local_144[8];
                v54 = v24->f0x4_32;
                v24->f0x4_32 = v54 + 1;
                *(uint128_t *)(((char *)(v10)) + ((uint64_t)v54 << 4)) = v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v50);
            }
            v27 = v27 + 1;
            v25 = ((char *)(v25)) + 160;
            v28 = ((char *)(v28)) + 32;
            v29 = ((char *)(v29)) + 12;
        } while (v22 != v27);
        v55 = v9->f0x1a60_32;
        v20 = v55 - 1;
        v3 = (struct s_1402f4250_0 *)local_168;
        v21 = v55;
    }
    if ((int32_t)v19 >= v20) {
        v56 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)v20 * 160 + 48);
        sub_1402f4250(v3, &local_a8, v21 - 2);
        v57 = v_fsub32x4(v56, local_a8);
    } else {
        v57 = *(uint128_t *)(((char *)((void *)v3)) + (int64_t)(int32_t)((uint32_t)v19 + 1) * 160 + 48);
    }
    v58 = a2->f0x4_32;
    v59 = (struct s_141008bb0_34 *)local_150;
    a2->f0x4_32 = v58 + 1;
    *(uint128_t *)(((char *)(v16)) + ((uint64_t)v58 << 4)) = v57;
    v60 = v59->f0x4_32;
    v59->f0x4_32 = v60 + 1;
    *(uint128_t *)(((char *)(v10)) + ((uint64_t)v60 << 4)) = v57;
    return;
}

void sub_141009110(struct s_141009110_0 *a1)
{
    uint32_t v1, v2, v193;
    uint64_t v3, v4, v6, v7, v11, v13, v14, v21, v27, v30, v38, v45, v51, v89, v96, v97, v98, v112, v114,
        v115, v126, v136, v137, v141, v142, v147, v148, v149, v153, v164, v173, v176, v189, v195;
    void *v5, *v9, *v12, *v22, *v26, *v29, *v31, *v46, *v64, *v66, *v95;
    uint32_t v8, v10, v25, v34, v36, v37, v47, v50, v57, v86, v87, v88, v90, v92, v94, v110, v117, v118,
        v119, v120, v121, v122, v124, v125, v128, v129, v130, v131, v132, v133, v134, v135, v139, v140,
        v143, v144, v145, v146, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161, v163, v166,
        v167, v168, v169, v170, v171, v172, v174, v175, v177, v178, v179, v181, v182, v183, v184, v185,
        v186, v187, v188, v192;
    struct s_1410e18c0_0 *v15;
    uint128_t v16, v17, v18, v19, v20, v32, v40, v53, v58, v59, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v99, v101, v102, v103, v106, v107, v108,
        v123, v127, v138, v150, v165, v180, v191, v194, v196, v197, v198, v199;
    struct s_141009110_32 *v23;
    int16_t v24, v35, v48, v62;
    int64_t v28;
    struct s_141009110_33 *v33;
    uint8_t v39, v56;
    float v41, v42, v54, v55, v100, v104, v105, v109, v200, v201, v202;
    bool v43, v91;
    uint8_t v44, v49, v60, v61, v93, v111, v116, v162, v190, v203;
    struct s_141009110_34 *v52;
    struct s_141009110_36 *v63;
    struct s_141009110_35 *v65;
    struct s_141009110_37 *v113;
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
                            v92 = v91 ? v57 : v47;
                            if (!v91) {
                                v85 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            *(uint32_u *)v89 = v92;
                            *(uint128_t *)(v89 + 32) = v85;
                            *(uint8_t *)(v89 + 58) = (uint8_t)v87 ^ 1;
                            if ((*(uint8_t *)(((char *)(v5)) - 90) & 4) != 0) {
                                v93 = 0;
                            } else {
                                v93 = v60 & v61 & (v56 < 0);
                            }
                            a1 = ((struct s_141004d60_1 *)(*(ptr_u *)&local_b38[32]));
                            v4 = *(uint64_u *)&local_b38[48];
                            *(uint128_t *)local_9c8 = v58;
                            local_9e8 = v59;
                            local_9d8 = v32;
                            *(uint8_t *)(v89 + 57) = v93;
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
    v94 = *(uint32_u *)&local_b38[72];
    v95 = *(ptr_u *)&local_b38[88];
    if (v94 == 0) {
        return;
    }
    v96 = (uint64_t)local_b38 + ((uint64_t)v94 << 6) + 400;
    *(uint64_u *)&local_b38[40] = v96;
    do {
        sub_1403781b0(((struct s_1403781b0_0 *)(local_aa8)));
        v97 = v21 + 16;
        v98 = v21 + 32;
        *(uint128_t *)local_aa8 = *(uint128_t *)v97;
        v99 = *(uint64_u *)v98;
        *(uint128_t *)&local_aa8[16] = v99;
        *(uint32_u *)&local_aa8[32] = 0x42480000;
        *(uint8_t *)&local_aa8[36] = *(uint8_t *)&local_aa8[36] | 8;
        *(uint16_u *)&local_aa8[44] = 1;
        if (__builtin_expect(!!((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_aa8))) != 0), 0)) {
            if (*(uint16_u *)&local_aa8[72] == 0xffff) {
                v100 = 50.0f;
            } else {
                v101 = v_fsub32x4(*(uint128_t *)&local_aa8[80], *(uint128_u *)v97);
                v102 = v_fmul32x4(v101, v101);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = as_f32(rsqrtss((uint32_t)v103));
                v100 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v103)), 0, 32) & insert128(v103, as_u32(f32_fma(f32_fma(-0.5f, v104 * v104 * as_f32((uint32_t)v103), 0.5f), v104, v104) * as_f32((uint32_t)v103)), 0, 32)));
            }
            if (*(uint16_u *)&local_aa8[76] == 0xffff) {
                v105 = 50.0f;
            } else {
                v106 = v_fsub32x4(*(uint128_t *)&local_aa8[96], *(uint128_u *)v97);
                v107 = v_fmul32x4(v106, v106);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = as_f32(rsqrtss((uint32_t)v108));
                v105 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v108)), 0, 32) & insert128(v108, as_u32(f32_fma(f32_fma(-0.5f, v109 * v109 * as_f32((uint32_t)v108), 0.5f), v109, v109) * as_f32((uint32_t)v108)), 0, 32)));
            }
        } else {
            v105 = 50.0f;
            v100 = 50.0f;
        }
        if (*(uint8_t *)(v21 + 57) == 0) {
            v110 = *(uint32_u *)(v21 + 4);
        } else {
            v111 = *(uint8_t *)&g_14a01bc71;
            if (v111 < 200) {
                *(uint8_t *)&g_14a01bc71 = v111 + 1;
                v112 = (uint32_t)((uint64_t)v111 * 3) << 4;
                *(uint32_u *)(g_14a01bc98 + v112) = 0xffffffff;
                *(uint32_u *)(g_14a01bca0 + v112) = 0;
                *(uint16_u *)(g_14a01bca4 + v112) = 0xffff;
                v113 = ((struct s_141009110_37 *)(((char *)((void *)&g_14a01bc80)) + v112));
                v114 = v111;
            } else {
                v114 = *(uint8_t *)&g_14a01e201;
                v115 = (uint32_t)(v114 * 3) << 4;
                v113 = ((struct s_141009110_37 *)(((char *)((void *)&g_14a01bc80)) + v115));
                v116 = *(uint8_t *)(g_14a01bca4 + v115);
                *(uint8_t *)(g_14a01bca5 + ((uint32_t)((uint64_t)v116 * 3) << 4)) = 255;
                *(uint8_t *)&g_14a01e201 = v116;
                v117 = *(uint32_u *)g_14a01b360;
                if (__builtin_expect(!!(v117 != 0), 1)) {
                    v118 = *(uint32_u *)(g_14a01bca0 + v115);
                    if (((uint8_t)v118 & 1) != 0) {
                        v119 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                        v120 = ((v119 >> 13) ^ v119) * 0xc2b2ae35;
                        v121 = (v120 >> 16) ^ v120;
                        v122 = v117 - 1;
                        v123 = (uint8_t)v121 & 0x7f;
                        v124 = v121 >> 7;
                        for (;;) {
                            v125 = v124 & v122;
                            v126 = (uint64_t)v125 * 144 + (uint64_t)g_14a01b370;
                            v127 = *(uint128_t *)v126;
                            v128 = movemask8x16(v_eq8x16(v127, v_shuffle8x16(v123, v123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v128 != 0) {
                                v129 = (uint16_t)v128;
                                do {
                                    v130 = ctz32(v129);
                                    v131 = *(uint32_u *)(v126 + ((uint64_t)v130 << 3) + 16);
                                    if (v131 != v118 || (v131 & 1) == 0) goto continue_141009d11;
                                    v132 = (v125 << 4) | v130;
                                    if (v132 == -1) goto break_b74;
                                    v133 = v132 >> 4;
                                    v134 = v133;
                                    v135 = v130 & 0xf;
                                    for (;;) {
                                        v136 = v133;
                                        v137 = v136 * 144 + (uint64_t)g_14a01b370;
                                        v138 = *(uint128_t *)v137;
                                        v139 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                                        v140 = v139 == 0 ? 16 : ctz32(v139);
                                        if (v133 != v134) {
                                            if (v140 == 0) break;
                                            *(uint64_u *)&local_b38[56] = v21;
                                            *(uint64_u *)&local_b38[80] = v98;
                                            v141 = 0;
                                            for (;;) {
                                                v142 = v137 + (v141 << 3) + 16;
                                                v143 = *(uint32_u *)v142;
                                                v144 = ((v143 >> 16) ^ v143) * 0x85ebca6b;
                                                v145 = ((v144 >> 13) ^ v144) * 0xc2b2ae35;
                                                v146 = ((v145 >> 7) ^ (v145 >> 23)) & v122;
                                                if ((v134 < v146 ? v117 : 0) + (v134 - v146) <= (v133 < v146 ? v117 : 0) + (v133 - v146)) break;
                                                v141 = v141 + 1;
                                                if (__builtin_expect(!!(v140 == v141), 1)) {
                                                    v147 = v140;
                                                    v21 = *(uint64_u *)&local_b38[56];
                                                    v98 = *(uint64_u *)&local_b38[80];
                                                    v95 = *(ptr_u *)&local_b38[88];
                                                    v96 = *(uint64_u *)&local_b38[40];
                                                    goto L_b114;
                                                }
                                            }
                                            v148 = v135;
                                            v95 = *(ptr_u *)&local_b38[88];
                                            v21 = *(uint64_u *)&local_b38[56];
                                            v96 = *(uint64_u *)&local_b38[40];
                                            v98 = *(uint64_u *)&local_b38[80];
                                            v149 = (uint64_t)v134 * 144 + (uint64_t)g_14a01b360;
                                            *(uint8_t *)(v148 + v149 + 16) = *(uint8_t *)(v137 + v141);
                                            *(uint64_u *)(v149 + (v148 << 3) + 32) = *(uint64_u *)v142;
                                            v150 = *(uint128_t *)v137;
                                            v151 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                                            v147 = v151 == 0 ? 16 : ctz32(v151);
                                        } else {
                                            v147 = v140;
                                            v141 = v135;
                                        }
                                        v152 = v147 - 1;
                                        if (v152 == (uint32_t)v141) {
                                            v134 = v136;
                                            v135 = v141;
                                        } else {
                                            v153 = (uint32_t)v141;
                                            *(uint8_t *)(v137 + v153) = *(uint8_t *)(v137 + v152);
                                            v96 = *(uint64_u *)&local_b38[40];
                                            *(uint64_u *)(v137 + (v153 << 3) + 16) = *(uint64_u *)(v137 + ((uint64_t)v152 << 3) + 16);
                                            v134 = v136;
                                            v135 = v152;
                                        }
                                    L_b114:
                                        if ((uint32_t)v147 != 16) break;
                                        v133 = (v133 + 1) & v122;
                                    }
                                    *(uint8_t *)(g_14a01b360 + (uint64_t)v134 * 144 + v135 + 16) = 128;
                                    *(uint32_u *)&g_14a01b364 = *(uint32_u *)&g_14a01b364 - 1;
                                    goto break_b74;
                                continue_141009d11:
                                    v154 = (v129 - 1) & v129;
                                    v129 = v154;
                                } while (v129 != 0);
                            }
                            if (movemask8x16(v_select8x16(v127, v_neg8x16(v127), v127) & v_ne8x16(v127, 0)) != 0) break;
                            v124 = v125 + 1;
                        }
                    }
                }
            }
        break_b74:
            v113->f0x20_32 = *(uint32_u *)v21;
            v155 = *(uint32_u *)g_14a01b360;
            if (__builtin_expect(!!(v155 == 0), 0)) {
                __trap("bp");
            }
            v156 = *(uint32_u *)v21;
            v157 = v155 - 1;
            v158 = ((v156 >> 16) ^ v156) * 0x85ebca6b;
            v159 = ((v158 >> 13) ^ v158) * 0xc2b2ae35;
            v160 = (v159 >> 16) ^ v159;
            v161 = v160 >> 7;
            v162 = (uint8_t)v160 & 0x7f;
            if (((uint8_t)v156 & 1) != 0) {
                for (;;) {
                    v163 = v161 & v157;
                    v164 = (uint64_t)v163 * 144 + (uint64_t)g_14a01b370;
                    v165 = *(uint128_t *)v164;
                    v166 = movemask8x16(v_eq8x16(v165, v_shuffle8x16((uint128_t)v162, (uint128_t)v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v166 != 0) {
                        v167 = (uint16_t)v166;
                        for (;;) {
                            v168 = ctz32(v167);
                            v169 = *(uint32_u *)(v164 + ((uint64_t)v168 << 3) + 16);
                            if (((uint8_t)v169 & 1) != 0 && v169 == v156) {
                                v96 = *(uint64_u *)&local_b38[40];
                                v170 = v155 << 4;
                                v171 = v168 | (v163 << 4);
                                if (v171 == v170) goto L_b88;
                                v172 = v170 - 1;
                                v173 = v171;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14a01b360 + (uint64_t)((uint32_t)v173 >> 4) * 144 + ((uint32_t)v173 & 0xf) + 16))) goto L_b88;
                                    if (v172 == (uint32_t)v173) goto L_b88;
                                    v173 = (uint32_t)(v173 + 1);
                                }
                            }
                            v174 = (v167 - 1) & v167;
                            if (v174 == 0) {
                                v96 = *(uint64_u *)&local_b38[40];
                                break;
                            }
                            v167 = v174;
                        }
                    }
                    v175 = movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0));
                    if (v175 != 0) break;
                    v161 = v163 + 1;
                }
                v176 = v163;
                v177 = v175;
                v178 = v163;
            } else {
                for (;;) {
                    v179 = v161 & v157;
                    v180 = *(uint128_t *)(g_14a01b370 + (uint64_t)v179 * 144);
                    v161 = v179 + 1;
                    v181 = movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0));
                    if (v181 != 0) {
                        v176 = v179;
                        v177 = v181;
                        v178 = v179;
                        break;
                    }
                }
            }
            v182 = *(uint32_u *)&g_14a01b364;
            if (v182 == v155 * 1392 / 100) {
                __trap("bp");
            }
            v183 = ctz32(v177);
            v184 = v155 << 4;
            v185 = (v178 << 4) | v183;
            *(uint8_t *)(g_14a01b360 + v176 * 144 + v183 + 16) = v162;
            *(uint32_u *)&g_14a01b364 = v182 + 1;
            if (__builtin_expect(!!(v185 == v184), 0)) {
                v186 = v184;
            } else {
                v187 = v185;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14a01b360 + (uint64_t)(v187 >> 4) * 144 + (v187 & 0xf) + 16))) {
                        v186 = v187;
                        goto L_b87;
                    }
                    v188 = v187 + 1;
                    v187 = v188;
                } while (v184 != v187);
                v186 = v184;
            }
        L_b87:
            v189 = (uint64_t)(v186 >> 4) * 144 + (uint64_t)g_14a01b360 + ((uint64_t)(v186 & 0xf) << 3);
            *(uint32_u *)(v189 + 32) = v156;
            *(uint8_t *)(v189 + 36) = v114;
        L_b88:
            v190 = *(uint8_t *)&g_14a01e200;
            if (v190 != 255) {
                *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v190 * 3) << 4)) = v114;
            }
            v191 = *(uint128_t *)v98;
            v192 = *(uint32_u *)(v21 + 4);
            v113->f0x24_8 = 255;
            v113->f0x25_8 = v190;
            *(uint8_t *)&g_14a01e200 = v114;
            *(uint128_t *)v113 = v191;
            v113->f0x10_32 = as_u32(v105);
            v113->f0x14_32 = as_u32(v100);
            v113->f0x18_32 = v192;
            v110 = v192;
        }
        v193 = *(uint32_u *)(v21 + 52);
        v194 = *(uint128_t *)(v21 + 32);
        v195 = *(uint64_u *)&local_b38[96] + ((uint64_t)(uint32_t)v193 << 5);
        v196 = v_fsub32x4(*(uint128_t *)(((char *)(v95)) + (int64_t)v193 * 160 + 32), *(uint128_u *)(v21 + 16));
        *(uint32_u *)(v195 + 24) = v110;
        v197 = v_fmul32x4(v196, v194);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        if (*(uint8_t *)(v21 + 58) == 1) {
            v199 = v194 ^ u128(0x8000000080000000, 0x8000000080000000);
            v200 = v105 + as_f32((uint32_t)v198);
            v201 = v100 - as_f32((uint32_t)v198);
        } else {
            v199 = *(uint128_t *)v98;
            v200 = v100 - as_f32((uint32_t)v198);
            v201 = v105 + as_f32((uint32_t)v198);
        }
        *(uint128_t *)v195 = v199;
        *(float_u *)(v195 + 20) = v200;
        *(float_u *)(v195 + 16) = v201;
        v202 = -0.1f + *(float_u *)(v21 + 48);
        v203 = *(uint8_t *)(v21 + 56);
        if (v203 == 0) {
            v200 = v201;
        }
        v21 = v21 + 64;
        *(float_u *)(v195 + ((uint64_t)v203 << 2) + 16) = f32_min_x86(v200, v202);
    } while (v21 != v96);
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

void sub_14100a1a0(void *a1, struct s_14100a1a0_1 *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x4_32;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1, 0, 1, 5, 5);
    return;
}

void *sub_14100a1d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v24;
    uint128_t v6, v10;
    uint64_t v9, v18, v20, v22;
    int8_t v16, v17, v21, v23;
    void *v19;

    v1 = *(uint32_u *)g_14a01b360;
    if (__builtin_expect(!!(v1 == 0 || ((uint8_t)a1 & 1) == 0), 0)) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 144 + (uint64_t)g_14a01b370;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16);
                if (v14 != a1 || (v14 & 1) == 0) goto continue_14100a263;
                v15 = (v8 << 4) | v13;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = *(uint8_t *)&g_14a01e200;
                v17 = *(uint8_t *)(g_14a01b360 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 36);
                v18 = (uint32_t)((uint64_t)v17 * 3) << 4;
                v19 = ((char *)((void *)&g_14a01bc80)) + v18;
                if (v16 == v17) {
                    return v19;
                }
                v20 = v18 + (uint64_t)g_14a01bca4;
                v21 = *(uint8_t *)v20;
                v22 = v18 + (uint64_t)g_14a01bca5;
                v23 = *(uint8_t *)v22;
                *(uint8_t *)(g_14a01bca5 + ((uint32_t)((uint64_t)v21 * 3) << 4)) = v23;
                if (v23 == 255) {
                    *(uint8_t *)&g_14a01e201 = v21;
                } else {
                    *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v23 * 3) << 4)) = v21;
                }
                if (v16 != 255) {
                    *(uint8_t *)(g_14a01bca4 + ((uint32_t)((uint64_t)v16 * 3) << 4)) = v17;
                }
                *(uint8_t *)v20 = 255;
                *(uint8_t *)v22 = v16;
                *(uint8_t *)&g_14a01e200 = v17;
                return v19;
            continue_14100a263:
                v24 = (v12 - 1) & v12;
                v12 = v24;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_14100a340(struct s_14100a340_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4, v7;
    float v6;

    v1 = (uint32_t)a2 + 1 + ((uint32_t)(a2 + 1) == 0);
    v2 = (v1 << 5) + (v1 << 7);
    v3 = 0;
    v4 = a1->f0x1618_8;
    do {
        v5 = (uint64_t)a1 + v3 + 164;
        v6 = *(float_u *)v5;
        *(uint32_u *)v5 = 0;
        v3 = v3 + 160;
        v7 = v4 | (f32_lessgreater(0.0f, v6) | f32_unordered(0.0f, v6));
        v4 = v7;
    } while (v2 != v3);
    a1->f0x1618_8 = v7;
    return;
}
