#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144933540.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb3b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2460.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/control/control_141a20c50.h"
#include "americas/src/sub_story/game/network/network_141a58f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141abb770.h"
#include "americas/src/sub_story/game/animation/animation_141abba00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_141b4c5a0.h"
#include "americas/src/sub_story/game/peds/peds_141ddae40.h"
#include "americas/src/sub_story/game/audio/audio_14212f7d0.h"
#include "americas/src/sub_story/game/scene/scene_14212f900.h"
#include "americas/src/sub_story/game/renderer/renderer_144357f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1443672a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/animation/animation_145e84f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31cf0.h"

uint64_t sub_144933540(struct class_146697800 *a1, uint32_t a2)
{
    struct s_144933540_34 *v1, *v24;
    struct s_144f62a80_2 *v2;
    void *v3, *v87, *v89, *v105, *v110, *v112, *v113, *v117, *v118, *v122, *v123, *v127, *v128, *v132,
        *v133, *v137, *v138, *v148, *v150, *v151, *v157, *v159, *v160, *v166, *v168, *v169;
    uint64_t v4, v11, v15, v32, v36, v45, v85, v88, v91, v94, v98, v101, v111, v114, v116, v119, v121,
        v124, v126, v129, v131, v134, v136, v139, v142, v145, v149, v152, v154, v158, v161, v163, v167,
        v170;
    struct s_144933540_37 *v5;
    uint8_t v6, v17, v18, v31, v90, v97, v115, v120, v125, v130, v135, v140, v143, v144, v153, v162, v171;
    uint32_t v7, v34, v44, v75, v80, v84, v92, v95, v99, v102, v146, v155, v164, v172;
    struct s_144933540_38 *v8, *v12;
    uint128_t v9, v10, v13, v14, v20, v21, v22, v23, v26, v27, v28, v29, v35, v37, v38, v39, v40, v41,
        v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v79, v83, v108, v141;
    struct class_1465e2a40 *v16;
    bool v19, v30, v82;
    float v25, v76, v78, v81;
    struct s_144933540_46 *v33;
    struct s_144933540_49 *v77;
    struct s_144f62a80_2 *v86;
    int16_t v93, v96, v100, v103;
    struct s_144f62a80_2 *v104;
    struct s_144e4df70_0 *v106;
    struct s_144933540_64 *v107;
    struct s_144933540_65 *v109, *v147, *v156, *v165;
    uint64_t local_77e0;
    uint32_t local_77d4;
    uint32_t local_77d0;
    uint32_t local_77cc;
    uint8_t local_77c8[32];
    uint8_t local_77a8[28];
    uint8_t local_7788[32];
    uint128_t local_7768;
    uint8_t local_7758[16];
    uint8_t local_7748[16];
    uint8_t local_7738[48];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15144];

    __chkstk();
    if (a2 == 9) {
        v1 = (struct s_144933540_34 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        VCALL(local_3bf8, 17)(local_3bf8, local_7748);
        *(uint128_t *)(((char *)((void *)a1)) + 3264) = *(uint128_t *)&local_7738[32];
        sub_141b09c80(((struct s_14036ec40_0 *)(a1)), local_77c8, ((struct class_146696f80 *)(local_3bf8)));
        local_7768 = *(uint128_t *)local_77c8;
        v4 = sub_1449347a0(a1, ((struct class_1466998a0 *)(local_3bf8)), ((uint64_t)(&local_7768)));
        if ((uint32_t)v4 != 4) {
            v5 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 48)));
            if (v5 != NULL) {
                v5->f0x2ca_8 = v5->f0x2ca_8 & 0xef;
            }
            v6 = 1;
            if ((uint32_t)v4 == 3) {
                v7 = 3;
            } else {
                if ((a1->f0x1086_8 & 1) == 0) {
                    *(uint64_u *)local_7748 = 0;
                    *(uint64_u *)&local_7748[8] = 0x3f800000;
                    *(uint64_u *)local_7738 = 0;
                    *(uint64_u *)&local_7738[8] = 0x3f800000;
                    *(uint64_u *)&local_7738[16] = 0;
                    if ((uint8_t)sub_144357f00(((struct class_1466998a0 *)(local_3bf8)), (uint32_t)v4, ((struct s_144357f00_2 *)(((char *)((void *)v1)) + 408)), local_7748) != 0) {
                        v7 = 3;
                        goto L_b15;
                    }
                }
                if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
                    v8 = (struct s_144933540_38 *)sub_1407f2880(336);
                    if (v8 != NULL) {
                        sub_145f31c30(((struct s_145f31c30_0 *)(v8)));
                        v8->f0xf0_64 = 0;
                        v8->f0xf8_64 = 0x3f800000bf800000;
                        v8->f0x120_64 = 0;
                        v8->f0x128_64 = 0x3f800000bf800000;
                        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), 0));
                        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
                        *(uint128_t *)(((char *)((void *)v8)) + 304) = v_shuffle32x4(v_fmul32x4(v10, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v11 << 64) | v11, 0, 1, -1, 4);
                        *(uint128_t *)(((char *)((void *)v8)) + 320) = 0;
                    }
                    a1->f0xf40_64 = (uint64_t)v8;
                    v7 = v4;
                    v6 = 0;
                } else {
                    v12 = (struct s_144933540_38 *)sub_1407f2880(1952);
                    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), 0));
                    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                    *(uint128_t *)(((char *)((void *)v12)) + 400) = v_shuffle32x4(v_fmul32x4(v14, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v15 << 64) | v15, 0, 1, -1, 4);
                    *(v256_u *)(((char *)((void *)v12)) + 464) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v12)) + 480) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v12)) + 528) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v12)) + 536) = 0x7f7fffff7f7fffff;
                    v12->f0x220_64 = 0x41000000;
                    v12->f0x228_8 = 0;
                    sub_1443677e0(((struct s_140a584c0_0 *)(((char *)((void *)v12)) + 560)));
                    *(uint128_t *)(((char *)((void *)v12)) + 1200) = 0;
                    v12->f0x4c0_64 = 0;
                    *(uint128_t *)(((char *)((void *)v12)) + 1232) = *(uint128_t *)&g_149fee560;
                    v12->f0x4f0_64 = 0;
                    *(uint128_t *)(((char *)((void *)v12)) + 1248) = 0;
                    v12->f0x500_64 = 4;
                    v12->f0x788_32 = 0;
                    *(v256_u *)(((char *)((void *)v12)) + 1888) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v12)) + 1872) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v12)) + 1932) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v12)) + 1940) = 0xffffffff00000000;
                    a1->f0xf40_64 = (uint64_t)v12;
                    v12->f0x780_32 = v1->f0x6ac_32;
                    *(uint32_u *)(a1->f0xf40_64 + 1924) = v1->f0x6b0_32;
                    v7 = v4;
                    v6 = 0;
                }
            }
        L_b15:
            local_77e0 = (uint64_t)v5;
            v16 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 0);
            v16->f0x18_32 = 1;
            v17 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_7748))->ctor_2(local_3bf8, v17, 0);
            *(ptr_u *)local_7748 = (void *)&g_14669b0e0;
            sub_141b4c5a0(v16, ((struct class_14669edf0 *)(local_7748)));
            v18 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_7748))->ctor_2(local_3bf8, v18, 1);
            *(ptr_u *)local_7748 = (void *)&g_14669b0e0;
            sub_141b4c5a0(v16, ((struct class_14669edf0 *)(local_7748)));
            v19 = v6 != 0;
            if (v19) {
                v20 = 0;
            } else {
                v21 = *(uint32_u *)local_77c8;
                v22 = *(uint32_u *)&local_77c8[4];
                v23 = *(uint32_u *)&local_77c8[8];
                VCALL(local_3bf8, 17)(local_3bf8, local_7748);
                v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_7738[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_7738, v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_7748)));
                sub_141a20c50(a1, ((struct class_1466998a0 *)(local_3bf8)), v7);
                sub_14212f7d0(a1, ((struct class_1466998a0 *)(local_3bf8)));
            }
            sub_141b035c0(a1);
            sub_144935c70(a1, ((struct class_1466998a0 *)(local_3bf8)));
            if (v7 != 2) {
                if (v6 == 0) {
                    v24 = (struct s_144933540_34 *)a1->f0x20_64;
                    if (v24->f0x120_8 != 0) {
                        v25 = v24->f0x128_f32;
                        v26 = (uint128_t)as_u32(v25 * v25);
                        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                    } else {
                        v27 = u128(0x4080000040800000, 0x4080000040800000);
                    }
                    v28 = v_fmul32x4(v20, v20);
                    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a1->f0x1089_8 = a1->f0x1089_8 | 4;
                        a1->f0xf78_8 = a1->f0xf78_8 | 3;
                        v30 = v7 != 0;
                        v31 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + v30 + 144);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_77a8))->ctor_2(local_3bf8, v31, v30);
                        *(ptr_u *)local_77a8 = (void *)&g_14669b0e0;
                        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
                            ((struct class_146699460 *)((struct class_146699460 *)local_3bf8))->vf59(local_7748);
                            v32 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_77a8[8] + 0x3b30) + 8))));
                            v33 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_77a8[8]));
                            v34 = *(uint32_u *)(v32 + ((int64_t)*(int32_u *)&local_77a8[24] << 2) + 76);
                            if (v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v33->f0x8_64)))) {
                                v35 = 0;
                            } else {
                                v36 = VCALL(v33, 30)(v33, v34);
                                VCALL(v33, 33)(v33, (uint32_t)v36, local_7788);
                                v35 = *(uint128_t *)&local_7788[16];
                            }
                            v37 = v_fsub32x4(v35, *(uint128_u *)&local_7738[32]);
                            v38 = *(uint128_t *)local_7738;
                            v39 = *(uint128_t *)local_7748;
                            v40 = *(uint128_t *)&local_7738[16];
                            v41 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
                            v42 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
                            v43 = (uint32_t)v37;
                            *(uint128_t *)(((char *)((void *)a1)) + 3504) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v42, 0, 4, 1, 5), v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                        }
                        v44 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 56);
                        if (v44 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8])))) {
                            v20 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v45 = VCALL(local_3bf8, 30)(local_3bf8, v44);
                            VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v45, local_7748);
                            v20 = *(uint128_t *)local_7748;
                        }
                        VCALL(local_3bf8, 17)(local_3bf8, local_7748);
                        v46 = *(uint128_t *)local_7748;
                        v47 = *(uint128_t *)local_7738;
                        v48 = *(uint128_t *)&local_7738[16];
                        v49 = *(uint32_u *)local_7748;
                        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                        v51 = *(uint32_u *)&local_7738[4];
                        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                        v53 = *(uint32_u *)&local_7738[24];
                        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        v55 = v_shuffle32x4(v48, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
                        v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
                        v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v59 = rsqrtps(v58);
                        v60 = v_shuffle32x4(v_shuffle32x4(v47, v48, 4, 5, 2, 3), v46, 2, 0, 5, 4);
                        v61 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v48, 0, 5, 2, 3);
                        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
                        v63 = v_fadd32x4(v60, v62);
                        v64 = v_fsub32x4(v60, v62);
                        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
                        v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
                        v68 = (uint32_t)v65;
                        v69 = (uint32_t)v_fcmp_olt32x4(0, v57);
                        v70 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v54) & v_fcmp_olt32x4(v52, v54), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
                        v71 = (uint32_t)v70;
                        v72 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v73 = v_shuffle32x4(v72, v20, 0, 5, 2, 7);
                        v74 = v_shuffle32x4(v72, v20, 4, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a1)) + 2512) = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle64x2(v20, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v20))));
                        sub_1413407e0(((char *)((void *)a1)) + 2528, ((struct s_14133ea40_1 *)(local_77a8)));
                    }
                    if ((a1->f0x1089_8 & 8) != 0) {
                        v75 = 0;
                        a1->f0x1038_32 = v75;
                        goto L_b44;
                    }
                    v76 = a1->f0x1038_f32;
                    if (!(0.0f > v76) && !(v76 > 1.0f)) goto L_b44;
                    v77 = (struct s_144933540_49 *)local_77e0;
                    if ((int8_t)a1->f0x1085_8 <= -1) {
                        v78 = v77->f0x2c4_f32;
                        if (v78 != 3.4028235e38f) {
                            v79 = (uint128_t)as_u32(v78) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v80 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v79)), 0, 32) & v79;
                            a1->f0x1038_32 = v80;
                            goto L_b44;
                        }
                    }
                    v81 = v77->f0x2b8_f32;
                    v82 = f32_unordered(v81, 3.4028235e38f);
                    if (f32_lessgreater(v81, 3.4028235e38f)) {
                        v83 = sub_145f31cf0(v7 == 0, v81);
                    } else {
                        if (!v82) {
                            v84 = 0;
                            a1->f0x1038_32 = v84;
                            goto L_b44;
                        }
                        v83 = sub_145f31cf0(v7 == 0, v81);
                    }
                    a1->f0x1038_32 = v83;
                    goto L_b44;
                }
            } else {
                a1->f0x1038_32 = 0;
                a1->f0x1088_8 = a1->f0x1088_8 | 0x20;
                if (!v19) goto L_b44;
            }
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        } else {
            a1->f0x61_8 = 4;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
        v85 = (uint64_t)local_3be8;
    } else {
        if (a2 != 0) {
            return 0x77c8;
        }
        v86 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v87 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v87)) + ((uint64_t)*(uint8_t *)(((char *)(v87)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v86);
        sub_141b09c80(((struct s_14036ec40_0 *)(a1)), local_7758, ((struct class_146696f80 *)(local_3bf8)));
        sub_1418d2460(a1, local_7758);
        *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
        v85 = (uint64_t)local_3be8;
    }
    v88 = sub_144e2aa90(((void *)(v85)));
    return v88;
L_b44:
    if ((uint8_t)sub_141abb770(((struct s_14036ec40_0 *)(a1)), ((struct class_146696f80 *)(local_3bf8))) != 0) {
        sub_141abba00(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(local_3bf8)), 1);
    }
    sub_141ddae40(a1, ((struct class_1466998a0 *)(local_3bf8)), v7);
    sub_141afa900(a1, ((struct class_1466998a0 *)(local_3bf8)));
    a1->f0x61_8 = v7;
    a1->f0x62_8 = a1->f0x62_8 | 2;
    v89 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 48);
    v90 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_7748))->ctor_2(local_3bf8, v90, 0);
    *(ptr_u *)local_7748 = (void *)&g_14669b0e0;
    v91 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
    v92 = *(uint32_u *)(v91 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 60);
    *(uint64_u *)local_7788 = *(uint64_u *)&local_7748[8];
    *(uint32_u *)&local_7788[8] = v92;
    v93 = (uint16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_7788)));
    if ((*(uint64_u *)(((char *)(v89)) + ((uint64_t)((uint32_t)v93 >> 6) << 3) + 688) >> ((uint64_t)(uint16_t)v93 & 0x3f)) & 1) {
        a1->f0x2d1_8 = 1;
    } else {
        v94 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
        v95 = *(uint32_u *)(v94 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 68);
        *(uint64_u *)local_77a8 = *(uint64_u *)&local_7748[8];
        *(uint32_u *)&local_77a8[8] = v95;
        v96 = (uint16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_77a8)));
        if ((*(uint64_u *)(((char *)(v89)) + ((uint64_t)((uint32_t)v96 >> 6) << 3) + 688) >> ((uint64_t)(uint16_t)v96 & 0x3f)) & 1) {
            a1->f0x2d1_8 = 1;
        }
    }
    v97 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_7748))->ctor_2(local_3bf8, v97, 1);
    *(ptr_u *)local_7748 = (void *)&g_14669b0e0;
    v98 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
    v99 = *(uint32_u *)(v98 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 60);
    *(uint64_u *)local_7788 = *(uint64_u *)&local_7748[8];
    *(uint32_u *)&local_7788[8] = v99;
    v100 = (uint16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_7788)));
    if ((*(uint64_u *)(((char *)(v89)) + ((uint64_t)((uint32_t)v100 >> 6) << 3) + 688) >> ((uint64_t)(uint16_t)v100 & 0x3f)) & 1) {
        a1->f0x501_8 = 1;
    } else {
        v101 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
        v102 = *(uint32_u *)(v101 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 68);
        *(uint64_u *)local_77a8 = *(uint64_u *)&local_7748[8];
        *(uint32_u *)&local_77a8[8] = v102;
        v103 = (uint16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_77a8)));
        if ((*(uint64_u *)(((char *)(v89)) + ((uint64_t)((uint32_t)v103 >> 6) << 3) + 688) >> ((uint64_t)(uint16_t)v103 & 0x3f)) & 1) {
            a1->f0x501_8 = 1;
        }
    }
    v104 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v105 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7748))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v105)) + ((uint64_t)*(uint8_t *)(((char *)(v105)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v104);
    sub_141afc100(a1, ((struct s_141afc100_1 *)(local_3bf8)), ((uint64_t)(local_7748)), 1);
    *(ptr_u *)local_7748 = (void *)&g_146696f80;
    sub_144e2aa90(local_7738);
    sub_14212f900(a1, ((struct class_1466998a0 *)(local_3bf8)));
    v106 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if (v1->f0x70c_f32 > 0.0f) {
        *(ptr_u *)&local_77c8[24] = v106;
        v107 = (struct s_144933540_64 *)sub_144f97130(64);
        ((void (*)(FD_ANYARGS))sub_1406a3c40)(v107, sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))),   &v108);
        v109 = (struct s_144933540_65 *)v107->f0x8_64;
        if (v109 != NULL) {
            v110 = (void *)v109->f0x0_64;
            v111 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0x98e1750c, 0x6686685c)));
            if (v111 == 0) {
                v110 = (void *)v109->f0x0_64;
            } else {
                v112 = (void *)v107->f0x0_64;
                v113 = ((char *)(v110)) + (uint64_t)((uint32_t)((v111 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v114 = *(uint16_u *)(((char *)(v113)) + 10);
                v115 = *(uint8_t *)(((char *)(v113)) + 8);
                if (v115 == 4) {
                    *(uint32_u *)(((char *)(v112)) + (v114 << 2)) = 0xffffffff;
                } else if (v115 != 3) {
                    v108 = v_eq32x4(v108, v108);
                    *(uint128_t *)(((char *)(v112)) + (v114 << 2)) = v108;
                    v109 = (struct s_144933540_65 *)v107->f0x8_64;
                    if (v109 == NULL) goto L_b95;
                    v110 = (void *)v109->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v112)) + (v114 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v112)) + (v114 << 2)) = 0xffffffff;
                }
            }
            v116 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0xf791a95f, 0x6686685c)));
            if (v116 == 0) {
                v110 = (void *)v109->f0x0_64;
            } else {
                v117 = (void *)v107->f0x0_64;
                v118 = ((char *)(v110)) + (uint64_t)((uint32_t)((v116 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v119 = *(uint16_u *)(((char *)(v118)) + 10);
                v120 = *(uint8_t *)(((char *)(v118)) + 8);
                if (v120 == 4) {
                    *(uint32_u *)(((char *)(v117)) + (v119 << 2)) = 0xffffffff;
                } else if (v120 != 3) {
                    v108 = v_eq32x4(v108, v108);
                    *(uint128_t *)(((char *)(v117)) + (v119 << 2)) = v108;
                    v109 = (struct s_144933540_65 *)v107->f0x8_64;
                    if (v109 == NULL) goto L_b95;
                    v110 = (void *)v109->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v117)) + (v119 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v117)) + (v119 << 2)) = 0xffffffff;
                }
            }
            v121 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0x98e1750c, 0x8133de19)));
            if (v121 == 0) {
                v110 = (void *)v109->f0x0_64;
            } else {
                v122 = (void *)v107->f0x0_64;
                v123 = ((char *)(v110)) + (uint64_t)((uint32_t)((v121 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v124 = *(uint16_u *)(((char *)(v123)) + 10);
                v125 = *(uint8_t *)(((char *)(v123)) + 8);
                if (v125 == 4) {
                    *(uint32_u *)(((char *)(v122)) + (v124 << 2)) = 0xffffffff;
                } else if (v125 != 3) {
                    v108 = v_eq32x4(v108, v108);
                    *(uint128_t *)(((char *)(v122)) + (v124 << 2)) = v108;
                    v109 = (struct s_144933540_65 *)v107->f0x8_64;
                    if (v109 == NULL) goto L_b95;
                    v110 = (void *)v109->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v122)) + (v124 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v122)) + (v124 << 2)) = 0xffffffff;
                }
            }
            v126 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0xf791a95f, 0x8133de19)));
            if (v126 == 0) {
                v110 = (void *)v109->f0x0_64;
            } else {
                v127 = (void *)v107->f0x0_64;
                v128 = ((char *)(v110)) + (uint64_t)((uint32_t)((v126 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v129 = *(uint16_u *)(((char *)(v128)) + 10);
                v130 = *(uint8_t *)(((char *)(v128)) + 8);
                if (v130 == 4) {
                    *(uint32_u *)(((char *)(v127)) + (v129 << 2)) = 0xffffffff;
                } else if (v130 != 3) {
                    v108 = v_eq32x4(v108, v108);
                    *(uint128_t *)(((char *)(v127)) + (v129 << 2)) = v108;
                    v109 = (struct s_144933540_65 *)v107->f0x8_64;
                    if (v109 == NULL) goto L_b95;
                    v110 = (void *)v109->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v127)) + (v129 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v127)) + (v129 << 2)) = 0xffffffff;
                }
            }
            v131 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0x7e58c0a0, 0)));
            if (v131 == 0) {
                v110 = (void *)v109->f0x0_64;
            } else {
                v132 = (void *)v107->f0x0_64;
                v133 = ((char *)(v110)) + (uint64_t)((uint32_t)((v131 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v134 = *(uint16_u *)(((char *)(v133)) + 10);
                v135 = *(uint8_t *)(((char *)(v133)) + 8);
                if (v135 == 4) {
                    *(uint32_u *)(((char *)(v132)) + (v134 << 2)) = 0xffffffff;
                } else if (v135 != 3) {
                    v108 = v_eq32x4(v108, v108);
                    *(uint128_t *)(((char *)(v132)) + (v134 << 2)) = v108;
                    v109 = (struct s_144933540_65 *)v107->f0x8_64;
                    if (v109 == NULL) goto L_b95;
                    v110 = (void *)v109->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v132)) + (v134 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v132)) + (v134 << 2)) = 0xffffffff;
                }
            }
            v136 = ((uint64_t)(sub_1401cfe60(v110, v109->f0x30_32, 0x103ca38a, 0)));
            if (v136 != 0) {
                v137 = (void *)v107->f0x0_64;
                v138 = ((char *)(v110)) + (uint64_t)((uint32_t)((v136 - (uint64_t)v110) >> 2) * 0xaaaaaaab) * 12;
                v139 = *(uint16_u *)(((char *)(v138)) + 10);
                v140 = *(uint8_t *)(((char *)(v138)) + 8);
                if (v140 == 3) {
                    *(uint64_u *)(((char *)(v137)) + (v139 << 2)) = 0xffffffffffffffff;
                } else if (v140 != 4) {
                    *(uint128_t *)(((char *)(v137)) + (v139 << 2)) = v_eq32x4(v108, v108);
                } else {
                    *(uint32_u *)(((char *)(v137)) + (v139 << 2)) = 0xffffffff;
                }
            }
        }
    L_b95:
        local_77e0 = (uint64_t)v1;
        v141 = v_eq32x4(v20, v20);
        v142 = 0;
        v143 = 1;
        for (;;) {
            v144 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + v142 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_7748))->ctor_2(local_3bf8, v144, (uint32_t)v142);
            *(ptr_u *)local_7748 = (void *)&g_14669b0e0;
            v145 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
            v146 = *(uint32_u *)(v145 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 60);
            sub_1401a1510(((void *)(*(uint64_u *)&local_7748[8])), v146, ((uint64_t)(&local_77cc)));
            v147 = (struct s_144933540_65 *)v107->f0x8_64;
            if (v147 != NULL) {
                v148 = (void *)v147->f0x0_64;
                v149 = ((uint64_t)(sub_1401cfe60(v148, v147->f0x30_32, 0x98e1750c, local_77cc)));
                if (v149 != 0) {
                    v150 = (void *)v107->f0x0_64;
                    v151 = ((char *)(v148)) + (uint64_t)((uint32_t)((v149 - (uint64_t)v148) >> 2) * 0xaaaaaaab) * 12;
                    v152 = *(uint16_u *)(((char *)(v151)) + 10);
                    v153 = *(uint8_t *)(((char *)(v151)) + 8);
                    if (v153 == 3) {
                        *(uint64_u *)(((char *)(v150)) + (v152 << 2)) = 0xffffffffffffffff;
                    } else if (v153 != 4) {
                        *(uint128_t *)(((char *)(v150)) + (v152 << 2)) = v141;
                    } else {
                        *(uint32_u *)(((char *)(v150)) + (v152 << 2)) = 0xffffffff;
                    }
                }
            }
            v154 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
            v155 = *(uint32_u *)(v154 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 68);
            sub_1401a1510(((void *)(*(uint64_u *)&local_7748[8])), v155, ((uint64_t)(&local_77d0)));
            v156 = (struct s_144933540_65 *)v107->f0x8_64;
            if (v156 != NULL) {
                v157 = (void *)v156->f0x0_64;
                v158 = ((uint64_t)(sub_1401cfe60(v157, v156->f0x30_32, 0x98e1750c, local_77d0)));
                if (v158 != 0) {
                    v159 = (void *)v107->f0x0_64;
                    v160 = ((char *)(v157)) + (uint64_t)((uint32_t)((v158 - (uint64_t)v157) >> 2) * 0xaaaaaaab) * 12;
                    v161 = *(uint16_u *)(((char *)(v160)) + 10);
                    v162 = *(uint8_t *)(((char *)(v160)) + 8);
                    if (v162 == 3) {
                        *(uint64_u *)(((char *)(v159)) + (v161 << 2)) = 0xffffffffffffffff;
                    } else if (v162 != 4) {
                        *(uint128_t *)(((char *)(v159)) + (v161 << 2)) = v141;
                    } else {
                        *(uint32_u *)(((char *)(v159)) + (v161 << 2)) = 0xffffffff;
                    }
                }
            }
            v163 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7748[8] + 0x3b30) + 8))));
            v164 = *(uint32_u *)(v163 + ((int64_t)*(int32_u *)&local_7738[8] << 2) + 76);
            sub_1401a1510(((void *)(*(uint64_u *)&local_7748[8])), v164, ((uint64_t)(&local_77d4)));
            v165 = (struct s_144933540_65 *)v107->f0x8_64;
            if (v165 == NULL) goto continue_b117;
            v166 = (void *)v165->f0x0_64;
            v167 = ((uint64_t)(sub_1401cfe60(v166, v165->f0x30_32, 0x98e1750c, local_77d4)));
            if (v167 == 0) goto continue_b117;
            v168 = (void *)v107->f0x0_64;
            v169 = ((char *)(v166)) + (uint64_t)((uint32_t)((v167 - (uint64_t)v166) >> 2) * 0xaaaaaaab) * 12;
            v170 = *(uint16_u *)(((char *)(v169)) + 10);
            v171 = *(uint8_t *)(((char *)(v169)) + 8);
            if (v171 == 3) {
                *(uint64_u *)(((char *)(v168)) + (v170 << 2)) = 0xffffffffffffffff;
            } else if (v171 != 4) {
                *(uint128_t *)(((char *)(v168)) + (v170 << 2)) = v141;
            } else {
                *(uint32_u *)(((char *)(v168)) + (v170 << 2)) = 0xffffffff;
            }
        continue_b117:
            if ((v143 & 1) != 0) {
                v142 = 1;
                v143 = 0;
            } else {
                break;
            }
        }
        v106 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_77c8[24]));
        sub_144ffb190(v106, 0x319c9d8d, v107, 1);
        v172 = atomic_add32((uint64_t)&v107->f0x30_32, 0xffffffff);
        v1 = (struct s_144933540_34 *)local_77e0;
        if (v172 == 1) {
            sub_144e3f350(v107);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 64);
        }
    }
    sub_144e4df00(v106, 0x14e36f57, v1->f0x70c_32);
    *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
    v85 = (uint64_t)local_3be8;
    v88 = sub_144e2aa90(((void *)(v85)));
    return v88;
}

int32_t sub_1449347a0(struct class_146697800 *a1, struct class_1466998a0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14, v24, v25, v37, v42, v64, v104, v111, v131, v134, v136,
        v139, v149, v150, v152, v174, v205, v217, v220, v232, v235, v240;
    struct s_1449347a0_34 *v5;
    struct s_1449347a0_37 *v6;
    uint8_t v7, v11, v26, v65, v66, v79, v103, v105, v114, v119, v173, v196, v231;
    uint32_t v10, v15, v38, v106, v132, v137, v145, v172, v200, v218, v233;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v107,
        v108, v115, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v133, v138, v140, v141,
        v142, v143, v144, v146, v147, v148, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v175, v176, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v197, v198, v199,
        v202, v204, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v219, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v234, v236, v237, v238, v239, v241, v242;
    struct class_146696f80 *v39;
    struct s_1449347a0_45 *v69;
    struct class_146697800 *v78;
    struct s_1449347a0_48 *v109;
    bool v110, v117, v118, v177;
    float v112, v113, v116, v201, v203;
    struct s_1449347a0_49 *v130;
    struct s_1449347a0_50 *v135;
    struct s_1449347a0_51 *v178;
    uint8_t local_3d8[38];
    uint8_t local_3b2[10];
    uint8_t local_3a8[80];
    uint128_t local_358;
    uint8_t local_348[80];
    uint128_t local_2f8;
    uint8_t local_2e8[12];
    uint8_t local_2d8[12];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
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
    uint8_t local_118[24];
    uint8_t local_100[16];

    v1 = a1->f0x20_64;
    v2 = sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48) + 714) & 8) != 0) {
        if ((uint8_t)v2 != 0) {
            return 3;
        }
        v3 = 0x40000000;
    } else {
        v4 = sub_141af6c40(a1, a2);
        if ((uint8_t)v2 != 0) {
            if ((uint32_t)v4 != 0) {
                return 3;
            }
            v5 = (struct s_1449347a0_34 *)a2->f0x3b30_64;
            *(ptr_u *)&local_3a8[72] = a1;
            *(uint64_u *)&local_348[72] = a3;
            *(uint64_u *)&local_348[40] = v1;
            v6 = (struct s_1449347a0_37 *)sub_144f62370(((struct class_146696f80 *)(v5->f0x8_64)));
            v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3a8))->ctor_2(a2, v7, 0);
            *(ptr_u *)local_3a8 = (void *)&g_14669b0e0;
            v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3a8[8] + 0x3b30) + 8))));
            v9 = *(uint64_u *)&local_3a8[8];
            v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_3a8[24] << 2) + 76);
            v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v11, 1);
            *(ptr_u *)local_348 = (void *)&g_14669b0e0;
            v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
            v13 = *(int32_u *)&local_348[24];
            v14 = *(uint64_u *)&local_348[8];
            *(uint64_u *)&local_348[56] = v9;
            *(uint32_u *)&local_3b2[6] = v10;
            *(ptr_u *)&local_348[64] = v6;
            v15 = *(uint32_u *)(v12 + (v13 << 2) + 76);
            *(uint64_u *)local_2e8 = v9;
            *(uint32_u *)&local_2e8[8] = v10;
            *(uint64_u *)local_2d8 = v14;
            *(uint64_u *)&local_348[48] = v14;
            *(uint32_u *)&local_2d8[8] = v15;
            *(uint32_u *)&local_3b2[2] = v15;
            v16 = v6->f0x40_32;
            v17 = v6->f0x44_32;
            v18 = v6->f0x48_32;
            a2->vt->vf17(a2, local_3a8);
            v19 = *(uint128_t *)local_3a8;
            v20 = *(uint128_t *)&local_3a8[32];
            v21 = *(uint128_t *)&local_3a8[16];
            *(uint16_u *)local_3b2 = 0;
            v22 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
            v24 = (uint64_t)local_2e8;
            v25 = (uint64_t)local_3b2;
            v26 = 1;
            for (;;) {
                sub_14069e2c0(((struct s_14001cf40_32 *)(v24)), &local_2f8);
                v27 = local_2f8;
                if ((uint8_t)sub_141571a10(((struct s_141571630_0 *)(v24)), 0) == 0) goto continue_b13;
                sub_141a58f10(((struct s_141571630_0 *)(v24)), &local_238);
                if ((v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_238) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b13;
                v28 = v_fsub32x4(v27, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
                sub_1415d4170(((struct class_146699020 *)(a2)), &local_248);
                v29 = v_shuffle32x4(v_fmul32x4(v28, local_248), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b13;
                if ((v_fcmp_uge32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    sub_1415d4170(((struct class_146699020 *)(a2)), local_118);
                    local_268 = v28;
                    sub_1416700e0(&local_258, &local_268, local_118);
                    v32 = local_258;
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    if (((v_fcmp_uge32x4(u128(0x3fe000003fe00000, 0x3fe000003fe00000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v35)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b13;
                }
                sub_141571840(((struct s_141571630_0 *)(v24)), &local_278);
                v37 = v24 + 8;
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)v24)), *(uint32_u *)v37, ((struct s_14031f560_33 *)(local_348)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_348)), *(uint64_u *)&local_348[8], ((struct s_14029a420_1 *)(local_3a8)));
                v38 = *(uint32_u *)v37;
                v39 = ((struct class_146696f80 *)(*(ptr_u *)v24));
                v40 = *(uint128_t *)&local_3a8[16];
                if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
                    v41 = u128(0x3f80000000000000, 0x0);
                } else {
                    v42 = v39->vt->vf30(v39, v38);
                    v39->vt->vf33(v39, (uint32_t)v42, local_3a8);
                    v41 = *(uint128_t *)local_3a8;
                }
                v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v44 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                v45 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
                v46 = v_fadd32x4(v45, v45);
                v47 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v40), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
                v48 = local_278;
                v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v47, v48), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v55 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v56 = rsqrtps(v55);
                v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
                v60 = v_fmul32x4(v57, v57);
                v61 = v_fmuladd32x4(v_fmul32x4(v60, v60), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v62 = rsqrtps(v59);
                v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v59);
                if ((v_fcmp_uge32x4(u128(0x3f060a923f060a92, 0x3f060a923f060a92), v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v63, v61))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint8_t *)v25 = 1;
                }
            continue_b13:
                if ((v26 & 1) != 0) {
                    v24 = (uint64_t)local_2d8;
                    v25 = (uint64_t)&local_3b2[1];
                    v26 = 0;
                } else {
                    break;
                }
            }
            v64 = *(uint64_u *)&local_348[72];
            v65 = *(uint8_t *)local_3b2;
            v66 = *(uint8_t *)&local_3b2[1];
            local_138 = *(uint128_t *)v64;
            sub_1415d4110(a2, &local_128, &local_138);
            v67 = local_128;
            a2->vt->vf22(a2, local_348);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                v68 = *(uint128_t *)local_348;
            } else {
                v69 = (struct s_1449347a0_45 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v70 = v69->f0x40_32;
                v71 = v69->f0x44_32;
                v72 = v69->f0x48_32;
                a2->vt->vf17(a2, local_3a8);
                v73 = *(uint128_t *)&local_3a8[16];
                v74 = *(uint128_t *)local_3a8;
                v75 = *(uint128_t *)&local_3a8[32];
                v76 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
                v77 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v76, v77, 0, 4, 1, 5))))), *(uint128_u *)local_348);
            }
            v78 = ((struct class_146697800 *)(*(ptr_u *)&local_3a8[72]));
            v79 = v65 & v66;
            a2->vt->vf17(a2, local_3a8);
            v80 = (uint32_t)v68;
            v81 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), *(uint128_u *)&local_3a8[32], v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_3a8[16], v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)local_3a8)));
            v82 = v_fmul32x4(v81, v81);
            v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = rsqrtps(v84);
            v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
            v87 = *(uint128_t *)(*(uint64_u *)&local_348[64] + 80);
            *(ptr_u *)local_348 = a2;
            v88 = v_fcmp_uge32x4(v86, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v89 = v_fmul32x4(v87, v87);
            v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = rsqrtps(v91);
            v93 = v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91);
            *(uint128_t *)&local_348[16] = *(uint128_t *)v64;
            if (*(uint8_t *)(v78->f0x20_64 + 1841) == 0) {
                v94 = *(uint128_t *)(((char *)((void *)v78)) + 3248);
                a2->vt->vf18(a2, &local_148, 1);
                sub_141b09ea0(((struct s_14036ec40_0 *)(v78)), &local_158, ((struct class_146696f80 *)(a2)));
                v95 = local_148;
                v96 = rcpps(v95);
                v97 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), local_158);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                if (((v79 ^ 1) | (((v88 | (v93 | v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), u128(0x3d23d70b3d23d70b, 0x3d23d70b3d23d70b)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0) {
                    v64 = (uint64_t)&local_158;
                    goto L_b26;
                }
                v100 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = (v_fcmp_ole32x4(v_fadd32x4(v102, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v102, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) == 0;
                v64 = (uint64_t)&local_158;
            } else {
                if ((v79 & (((v93 | v88) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) == 0) goto L_b26;
                v103 = 0;
            }
            v104 = sub_145e84f40(local_348);
            if (v103 == 0 && *(uint8_t *)(*(uint64_u *)&local_348[40] + 1833) == 0 && (uint8_t)v104 != 0) {
                v105 = v78->f0x1084_32;
                goto L_b27;
            }
        L_b26:
            v106 = v78->f0x1084_32;
            if (((uint8_t)v106 & 8) != 0) {
                v105 = v106;
            L_b27:
                if ((v105 & 0x10) == 0) {
                    return 2;
                }
            }
            a2->vt->vf61(a2, &local_168);
            v107 = v_fmul32x4(v67, local_168);
            a2->vt->vf60(a2, &local_178);
            v108 = v_fmul32x4(v67, local_178);
            v109 = ((struct s_1449347a0_48 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48)));
            v110 = (int16_t)v78->f0x1084_32 > -1;
            v111 = v110 ? (uint64_t)&v109->f0x2b8_32 : (uint64_t)&v109->f0x2c4_32;
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v112 = *(float_u *)v111;
                if (v112 != 3.4028235e38f) {
                    if (v110) {
                        v113 = v109->f0x2b8_f32;
                        v114 = v113 > 0.0f;
                        v115 = sub_145f31cf0(!(v113 > 0.0f), v113);
                    } else {
                        v116 = v109->f0x2c4_f32;
                        v115 = (uint128_t)as_u32(v116) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if (as_f32((uint32_t)v115) > 1.0f) {
                            return 2;
                        }
                        v114 = v116 > 0.0f;
                    }
                    v117 = (v_fcmp_uge32x4(u128(0x4000000040000000, 0x4000000040000000), v86) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                    v118 = *(float_u *)(g_146182188 + ((uint64_t)v117 << 2)) > as_f32((uint32_t)v115);
                    if (v117 || v118) {
                        v119 = v118;
                    } else if (*(uint8_t *)(local_3d8 + v114 + 38) != 1) {
                        v119 = 0;
                    } else {
                        v119 = *(uint8_t *)(local_3d8 + (v114 ^ 1) + 38) ^ 1;
                    }
                    return (uint32_t)(uint8_t)~(v114 ^ (((uint8_t)movemask32x4(v88) == 0) | v119)) & 1;
                }
            }
            if (v65 != v66) {
                return (uint32_t)v65 ^ 1;
            }
            v120 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = rsqrtps(v122);
            v124 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123);
            v125 = v_shuffle32x4(v107, 0, 0, 1, 2, 7);
            v126 = v_shuffle32x4(v108, 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmul32x4(v124, v122)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) != 0) {
                return (uint32_t)((v_fcmp_uge32x4(0, v129) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            }
            v78->f0x1089_8 = v78->f0x1089_8 | 8;
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_288);
            v130 = ((struct s_1449347a0_49 *)(*(ptr_u *)&local_348[48]));
            v131 = sub_144e05fa0(((struct class_146699e40 *)(v130->f0x8_64)));
            v132 = *(uint32_u *)&local_3b2[2];
            if (v132 == (uint32_t)v131) {
                v133 = 0;
            } else {
                v134 = VCALL(v130, 30)(v130, v132);
                VCALL(v130, 33)(v130, (uint32_t)v134, local_3a8);
                v133 = *(uint128_t *)&local_3a8[16];
            }
            v135 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_348[56]));
            v136 = sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)));
            v137 = *(uint32_u *)&local_3b2[6];
            if (v137 == (uint32_t)v136) {
                v138 = 0;
            } else {
                v139 = VCALL(v135, 30)(v135, v137);
                VCALL(v135, 33)(v135, (uint32_t)v139, local_3a8);
                v138 = *(uint128_t *)&local_3a8[16];
            }
            v140 = v_fsub32x4(v138, v133);
            a2->vt->vf19(a2, &local_358, 1);
            local_228 = v67;
            local_218 = v140;
            sub_14518c0a0(&local_298, &local_218, &local_228);
            v141 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v122) & v_fmul32x4(v124, v67);
            a2->vt->vf61(a2, &local_188);
            v142 = v_shuffle32x4(v_fmul32x4(v141, local_188), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a2->vt->vf60(a2, local_3a8);
                v144 = *(uint128_t *)local_3a8;
                v145 = 0x3eb2b8c2;
            } else {
                a2->vt->vf61(a2, local_3a8);
                v144 = *(uint128_t *)local_3a8;
                v145 = 0x3e860a92;
            }
            v146 = local_358;
            local_2b8 = v144;
            if (v137 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)))) {
                v147 = 0;
                v148 = v146;
            } else {
                v149 = VCALL(v135, 30)(v135, v137);
                VCALL(v135, 33)(v135, (uint32_t)v149, local_3a8);
                v147 = *(uint128_t *)&local_3a8[16];
                v148 = local_358;
            }
            local_198 = v_fsub32x4(v147, v146);
            sub_1415cb1d0(&local_2a8, &local_198, &local_2b8);
            local_2c8 = v144;
            v150 = sub_144e05fa0(((struct class_146699e40 *)(v130->f0x8_64)));
            if (v132 == (uint32_t)v150) {
                v151 = 0;
            } else {
                v152 = VCALL(v130, 30)(v130, v132);
                VCALL(v130, 33)(v130, (uint32_t)v152, local_3a8,   &v150);
                v151 = *(uint128_t *)&local_3a8[16];
            }
            local_1b8 = v_fsub32x4(v151, v148);
            sub_1415cb1d0(&local_1a8, &local_1b8, &local_2c8);
            v153 = local_2a8;
            v154 = local_1a8;
            v155 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
            v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
            v157 = v_shuffle32x4(v_fmul32x4(v154, v153), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v159 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v160 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v161 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
            v162 = rsqrtps(v161);
            v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v164 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v165 = v_fmul32x4(v163, v163);
            v166 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164);
            v167 = v_fmuladd32x4(v_fmul32x4(v165, v165), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v168 = rsqrtps(v166);
            v169 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v166);
            v170 = v_shuffle32x4(v_fmul32x4(v67, local_298), 0, 0, 1, 2, 7);
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))));
            if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v145, (uint128_t)v145, 0, 0, 0, 0), v_select32x4(v163, v_fmuladd32x4(v_fneg32x4(v167), v169, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v169, v167))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v173 = v172 != 0;
                return (uint32_t)v173;
            }
            a2->vt->vf61(a2, &local_1c8,   &v174);
            v175 = v_shuffle32x4(v_fmul32x4(v67, local_1c8), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v177 = (uint8_t)v172 == 0;
            } else {
                v178 = (struct s_1449347a0_51 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v179 = v178->f0x40_32;
                v180 = v178->f0x44_32;
                v181 = v178->f0x48_32;
                a2->vt->vf17(a2, local_3a8);
                v182 = *(uint128_t *)local_3a8;
                v183 = *(uint128_t *)&local_3a8[32];
                v184 = *(uint128_t *)&local_3a8[16];
                v185 = v_shuffle32x4(v182, v183, 0, 4, 1, 5);
                v186 = v_shuffle32x4(v184, 0, 0, 4, 1, 5);
                v187 = v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v182, v183, 2, 6, 3, 7), v_shuffle32x4(v184, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v185, v186, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_shuffle32x4(v185, v186, 0, 4, 1, 5))));
                sub_14069e2c0(((struct s_14001cf40_32 *)(local_2e8)), &local_1d8);
                v188 = v_fsub32x4(local_1d8, v187);
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                sub_14069e2c0(((struct s_14001cf40_32 *)(local_2d8)), &local_1e8);
                v191 = v_fsub32x4(local_1e8, v187);
                v192 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b));
                v193 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b));
                if (v195 != v192) {
                    if (v192 != 0) {
                        v173 = 0;
                        return (uint32_t)v173;
                    }
                    if (v195 != 0) {
                        v173 = 1;
                        return (uint32_t)v173;
                    }
                }
                v196 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3a8))->ctor_2(a2, v196, 0);
                *(ptr_u *)local_3a8 = (void *)&g_14669b0e0;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_3a8)), &local_1f8);
                v197 = v_fmul32x4(u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), local_1f8);
                sub_1415d4170(((struct class_146699020 *)(a2)), &local_208);
                v198 = v_shuffle32x4(v_fmul32x4(v140, local_208), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v197, v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v200 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                    sub_1451e9330(((struct class_146696f80 *)(a2)), v200, ((struct s_14031f560_33 *)(local_100)), 0);
                    sub_141342d00(((void *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], local_3a8);
                    v201 = *(float_u *)local_3a8;
                    v202 = local_358;
                    v203 = v201 + v201;
                    if (v137 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)))) {
                        v204 = 0;
                    } else {
                        v205 = VCALL(v135, 30)(v135, v137);
                        VCALL(v135, 33)(v135, (uint32_t)v205, local_3a8);
                        v204 = *(uint128_t *)&local_3a8[16];
                    }
                    v206 = v_fsub32x4(v204, v202);
                    v207 = v_shuffle32x4((uint128_t)as_u32(v203), (uint128_t)as_u32(v203), 0, 0, 0, 0);
                    a2->vt->vf17(a2, local_3a8);
                    v208 = (uint32_t)v206;
                    v209 = local_358;
                    v210 = v_fmuladd32x4(v_shuffle32x4(v206, v206, 2, 2, 6, 6), *(uint128_u *)&local_3a8[32], v_fmuladd32x4(v_shuffle32x4(v206, v206, 1, 1, 5, 5), *(uint128_u *)&local_3a8[16], v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), *(uint128_u *)local_3a8)));
                    v211 = v_fmul32x4(v210, v210);
                    v212 = (uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                    v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
                    v214 = rsqrtps(v213);
                    v215 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214);
                    v216 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v213) & v_fmul32x4(v215, v213);
                    v217 = sub_144e05fa0(((struct class_146699e40 *)(v130->f0x8_64)));
                    v218 = *(uint32_u *)&local_3b2[2];
                    if (v218 == (uint32_t)v217) {
                        v219 = 0;
                    } else {
                        v220 = VCALL(v130, 30)(v130, v218, v215, u128(0x80000000800000, 0x80000000800000));
                        VCALL(v130, 33)(v130, (uint32_t)v220, local_3a8);
                        v219 = *(uint128_t *)&local_3a8[16];
                    }
                    a2->vt->vf17(a2, local_3a8);
                    v221 = v_fmul32x4(v207, u128(0x3e8000003e800000, 0x3e8000003e800000));
                    if ((v_fcmp_uge32x4(v216, v221) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v173 = 0;
                        return (uint32_t)v173;
                    }
                    v222 = v_fsub32x4(v219, v209);
                    v173 = 1;
                    v223 = (uint32_t)v222;
                    v224 = v_fmuladd32x4(v_shuffle32x4(v222, v222, 2, 2, 6, 6), *(uint128_u *)&local_3a8[32], v_fmuladd32x4(v_shuffle32x4(v222, v222, 1, 1, 5, 5), *(uint128_u *)&local_3a8[16], v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), *(uint128_u *)local_3a8)));
                    v225 = v_fmul32x4(v224, v224);
                    v226 = (uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                    v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
                    v228 = rsqrtps(v227);
                    v229 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v227) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), v227);
                    if ((v_fcmp_uge32x4(v229, v221) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return (uint32_t)v173;
                    }
                    v230 = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v207);
                    v231 = movemask32x4(v_fcmp_uge32x4(v230, v229));
                    if ((v_fcmp_uge32x4(v230, v216) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v173 = (v231 != 0) & ((uint8_t)v172 != 0);
                        return (uint32_t)v173;
                    }
                    if (v231 != 0) {
                        return (uint32_t)v173;
                    }
                    v173 = (v_fcmp_uge32x4(v216, v229) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                    return (uint32_t)v173;
                }
                v232 = sub_144e05fa0(((struct class_146699e40 *)(v130->f0x8_64)));
                v233 = *(uint32_u *)&local_3b2[2];
                if (v233 == (uint32_t)v232) {
                    v234 = 0;
                } else {
                    v235 = VCALL(v130, 30)(v130, v233);
                    VCALL(v130, 33)(v130, (uint32_t)v235, local_3a8);
                    v234 = *(uint128_t *)&local_3a8[16];
                }
                v236 = local_288;
                v237 = v_shuffle32x4(v_fmul32x4(v236, v234), 0, 0, 1, 2, 7);
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v174 = sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)));
                if (v137 == (uint32_t)v174) {
                    v239 = 0;
                } else {
                    v240 = VCALL(v135, 30)(v135, v137);
                    VCALL(v135, 33)(v135, (uint32_t)v240, local_3a8,   &v174);
                    v239 = *(uint128_t *)&local_3a8[16];
                }
                v241 = v_shuffle32x4(v_fmul32x4(v236, v239), 0, 0, 1, 2, 7);
                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                v177 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) == 0;
            }
            v173 = v177;
            return (uint32_t)v173;
        }
        v3 = (uint32_t)((uint32_t)v4 != 0) << 30;
    }
    a1->f0xf78_64 = (a1->f0xf78_64 & 0xffffffffbfffffff) | v3;
    return 4;
}

void sub_144935c70(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_144935c70_32 *v1;
    struct class_1465e2860 *v2;

    v1 = (struct s_144935c70_32 *)a1->f0x20_64;
    if (v1->f0x730_8 == 1) {
        v2 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 27);
        sub_1415fe3d0(v2, ((struct class_146696f80 *)(a2)), 0x4fffff, v1->f0x708_32); return;
    }
    return;
}
