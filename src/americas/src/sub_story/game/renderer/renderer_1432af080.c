#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432af080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14135a030.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_144e72110.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/animation/animation_14550f760.h"
#include "americas/src/sub_story/game/network/network_1455db820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432af080(void)
{
    struct s_1432af080_34 *v1;
    struct s_1432af080_35 *v2;
    struct s_1432af080_36 *v3;
    uint128_t v4, v9, v33, v37, v58, v64, v87, v146, v153, v154, v155, v157, v158, v159, v165, v171;
    uint32_t v5, v6, v11, v13, v14, v15, v19, v20, v22, v25, v27, v28, v31, v34, v35, v38, v40, v41, v42,
        v43, v52, v54, v59, v61, v67, v68, v71, v73, v78, v80, v82, v86, v100, v101, v102, v148, v149,
        v151, v161, v163, v167, v169, v173, v175, v177, v179, v181, v184, v186, v189;
    uint64_t v7, v16, v18, v23, v26, v29, v30, v51, v55, v56, v57, v62, v63, v69, v70, v74, v79, v83,
        v88, v106, v122, v123, v124, v126, v127, v128, v130, v131, v132, v134, v135, v136, v138, v139,
        v140, v142, v143, v144, v145, v147, v152, v156, v160, v164, v166, v170, v172, v176, v178, v182,
        v183, v187, v190, v192, v195, v197, v204;
    uint8_t v8, v45, v47, v49, v66, v94, v97;
    uint16_t v10, v46, v48, v95, v105, v108, v110, v121, v125, v129, v133, v137, v141, v188;
    void *v12, *v17, *v21, *v32, *v36, *v39, *v53, *v60, *v65, *v72, *v81, *v84, *v91, *v92, *v98, *v150,
        *v162, *v168, *v174, *v180, *v185, *v196, *v198, *v199, *v200, *v201, *v202, *v203, *v205, *v207,
        *v208;
    struct s_1432af080_37 *v24;
    struct s_1432af080_40 *v44, *v50, *v93, *v96;
    bool v75;
    struct s_1432af080_44 *v76;
    struct s_1432af080_45 *v77;
    float v85;
    struct s_145003f30_0 *v89;
    struct s_1450a5da0_3 *v90;
    uint32_t v99;
    struct s_1432af080_51 *v103;
    struct s_1432af080_52 *v104;
    struct s_1432af080_53 *v107;
    struct s_1432af080_54 *v109;
    struct s_1432af080_55 *v111;
    struct s_1432af080_56 *v112;
    struct s_1432af080_57 *v113;
    struct s_1432af080_58 *v114;
    struct s_1432af080_59 *v115;
    struct s_1432af080_60 *v116;
    struct s_1432af080_61 *v117;
    struct s_1432af080_62 *v118;
    struct s_1432af080_63 *v119;
    struct s_1432af080_64 *v120;
    struct s_1432af080_77 *v191;
    struct s_1432af080_78 *v193, *v194;
    int64_t v206;
    uint8_t local_963;
    uint16_t local_962;
    uint8_t local_960[8];
    uint8_t local_958[96];
    uint8_t local_8f8[32];
    uint64_t local_8d8;
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[48];
    uint8_t local_848[48];
    uint8_t local_818[1814];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1432af080_35 *)v1->f0x12a8_64;
    sub_140369a50(v2, 30);
    v3 = *(ptr_u *)&g_149c3b740;
    *(uint64_u *)&local_848[32] = 0xffffffffffffffff;
    *(uint16_u *)&local_848[40] = 256;
    *(uint8_t *)&local_848[42] = 1;
    *(uint32_u *)&local_848[43] = 0;
    *(uint8_t *)&local_848[8] = 255;
    *(uint64_u *)local_848 = 23;
    *(uint32_u *)&local_848[28] = (uint32_t)sub_1450e52e0(v3->f0x520_64, 23);
    *(ptr_u *)&local_958[80] = (void *)v1 + 4776;
    *(uint64_u *)&local_848[12] = 1;
    *(uint64_u *)&local_848[20] = 0x10100000001;
    *(uint8_t *)&local_848[9] = 1;
    *(uint16_u *)&local_848[10] = 0xffff;
    v4 = *(uint128_u *)&local_848[32];
    v5 = *(uint32_u *)&local_848[24];
    v6 = *(uint32_u *)&local_848[28];
    *(uint64_u *)&local_878[16] = *(uint64_u *)&local_848[16];
    v7 = *(uint64_u *)local_848;
    *(uint32_u *)&local_878[24] = v5;
    *(uint32_u *)&local_878[28] = v6;
    *(ptr_u *)&local_8f8[24] = (void *)v1 + 4608;
    *(uint64_u *)local_878 = v7;
    v8 = *(uint8_t *)&local_848[8];
    *(uint128_u *)&local_878[32] = v4;
    v9 = *(uint128_u *)&local_848[12];
    *(uint8_t *)&local_878[8] = v8;
    *(uint8_t *)&local_878[9] = *(uint8_t *)&local_848[9];
    v10 = *(uint16_u *)&local_848[10];
    *(uint128_u *)&local_878[12] = v9;
    *(uint16_u *)&local_878[10] = v10;
    *(uint32_u *)&local_878[28] = *(uint32_u *)&local_848[28];
    *(uint32_u *)&local_878[16] = 1;
    *(uint32_u *)&local_878[24] = (uint16_t)((*(uint32_u *)&local_878[20] << 8) | 2);
    v11 = 0;
    v12 = (void *)v1 + 4776;
    for (;;) {
        v13 = *(uint32_u *)&g_148562594;
        if (v11 >= v13) break;
        v14 = *(uint32_u *)&g_1485624ac;
        if (v14 < v13) {
            v15 = v14;
        } else {
            *(uint32_u *)&g_1485624ac = 0;
            v15 = 0;
        }
        v16 = *(uint64_u *)&g_148562598 + (uint64_t)v15 * 680;
        v17 = (void *)(v16 + 136);
        v18 = *(uint64_u *)v17;
        if (__builtin_expect(!!(v18 == -1), 0)) {
            *(uint32_u *)&g_1485624ac = v15 + 1;
            v19 = 0;
        } else {
            *(uint64_u *)local_958 = v18;
            sub_145510250(&g_148562500, local_818, local_958);
            v20 = *(uint32_u *)&local_818[12];
            v22 = v20 & 0xf;
            v21 = *(ptr_u *)local_818;
            v23 = v20 >> 4;
            if (*(uint8_t *)&local_818[16] == 1) {
                *(uint64_u *)(v21 + v23 * 272 + (v22 << 4) + 16) = v18;
            }
            v24 = *(ptr_u *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v21 + v23 * 272 + (v22 << 4) + 24) << 6));
            v25 = v24->f0x10_32;
            if (v25 != (uint32_t)sub_144ee1290()) {
                v26 = *(uint64_u *)v17;
                if (__builtin_expect(!!(v26 != -1), 1)) {
                    v27 = *(uint32_u *)&g_148562540;
                    if (v27 != 0) {
                        v28 = v27 - 1;
                        v29 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
                        v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                        v31 = (v30 >> 33) ^ v30;
                        v32 = *(ptr_u *)&g_148562548;
                        v33 = (uint8_t)v31 & 0x7f;
                        v34 = v31 >> 7;
                        for (;;) {
                            v35 = v34 & v28;
                            v36 = v32 + (uint64_t)v35 * 272;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v38 != 0) {
                                v39 = v36 + 16;
                                v40 = (uint16_t)v38;
                                do {
                                    v41 = ctz32(v40);
                                    if (*(uint64_u *)(v39 + (v41 << 4)) != v26) goto continue_1432af45a;
                                    v42 = v41 | (v35 << 4);
                                    if (v42 == -1) goto break_b25;
                                    sub_14135a030(v42);
                                    goto break_b25;
                                continue_1432af45a:
                                    v43 = (v40 - 1) & v40;
                                    v40 = v43;
                                } while (v40 != 0);
                            }
                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                            v34 = v35 + 1;
                        }
                    }
                break_b25:
                    *(uint64_u *)v17 = 0xffffffffffffffff;
                    *(uint8_t *)(v16 + 672) = 0;
                }
                *(uint32_u *)&g_1485624ac = *(uint32_u *)&g_1485624ac + 1;
                v19 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)&local_958[72] = *(uint64_u *)*(uint64_u *)&local_8f8[24];
                sub_1455db820();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v44 = *(ptr_u *)v12;
                    v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_962 = v44->f0x1236e_16;
                    if (v45 == 0) {
                        sub_1455db994();
                        v44 = *(ptr_u *)v12;
                    }
                } else {
                    v44 = *(ptr_u *)v12;
                    local_962 = v44->f0x1236e_16;
                }
                local_963 = v44->f0x1236c_8;
                *(uint32_u *)&local_958[92] = (uint32_t)sub_144ebe510();
                sub_144ed7e80(4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1452d22e0(*(uint64_u *)v12, 6);
                v46 = *(uint16_u *)&g_1484a35a0;
                if (v2->f0x1236e_16 != v46) {
                    v2->f0x1236e_16 = v46;
                    v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v46) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
                }
                v47 = *(uint8_t *)&g_149c3d7e4;
                if (v2->f0x1236c_8 != v47) {
                    v2->f0x1236c_8 = v47;
                    v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v47) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
                }
                v48 = *(uint16_u *)&g_149c3d7e8;
                *(uint32_u *)local_960 = v11;
                if (v2->f0x12378_16 != v48) {
                    v2->f0x12378_16 = v48;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
                v49 = *(uint32_u *)&g_148562558;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v50 = *(ptr_u *)v12;
                v50->f0x12741_8 = 0;
                v50->f0x12742_8 = v49;
                v51 = *(uint64_u *)v17;
                *(uint64_u *)local_958 = v51;
                sub_145510250(&g_148562500, local_818, local_958);
                v52 = *(uint32_u *)&local_818[12];
                v54 = v52 & 0xf;
                v53 = *(ptr_u *)local_818;
                v55 = v52 >> 4;
                if (*(uint8_t *)&local_818[16] == 1) {
                    *(uint64_u *)(v53 + v55 * 272 + (v54 << 4) + 16) = v51;
                }
                v56 = *(uint64_u *)v17;
                v57 = *(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v53 + v55 * 272 + (v54 << 4) + 24) << 6);
                v58 = v_fadd32x4(*(uint128_t *)(v57 + 32), *(uint128_u *)(v57 + 16));
                *(uint64_u *)local_958 = v56;
                sub_145510250(&g_148562500, local_818, local_958);
                v59 = *(uint32_u *)&local_818[12];
                v61 = v59 & 0xf;
                v60 = *(ptr_u *)local_818;
                v62 = v59 >> 4;
                if (*(uint8_t *)&local_818[16] == 1) {
                    *(uint64_u *)(v60 + v62 * 272 + (v61 << 4) + 16) = v56;
                }
                v63 = *(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v60 + v62 * 272 + (v61 << 4) + 24) << 6);
                v64 = v_fsub32x4(*(uint128_t *)(v63 + 32), *(uint128_u *)(v63 + 16));
                v65 = (void *)(v16 + 672);
                v66 = *(uint8_t *)v65;
                if ((v66 & 1) != 0) {
                    if ((v66 & 2) != 0) {
                        if ((v66 & 4) != 0) {
                            if ((v66 & 8) != 0) {
                                if (__builtin_expect(!!((v66 & 0x10) != 0), 0)) {
                                    v11 = *(uint32_u *)local_960;
                                    if ((v66 & 0x20) != 0) {
                                        v19 = 0;
                                        goto L_b60;
                                    }
                                    v67 = 32;
                                    v68 = 5;
                                    v69 = 5;
                                } else {
                                    v67 = 16;
                                    v68 = 4;
                                    v69 = 4;
                                    v11 = *(uint32_u *)local_960;
                                }
                            } else {
                                v67 = 8;
                                v68 = 3;
                                v69 = 3;
                                v11 = *(uint32_u *)local_960;
                            }
                        } else {
                            v67 = 4;
                            v68 = 2;
                            v69 = 2;
                            v11 = *(uint32_u *)local_960;
                        }
                    } else {
                        v67 = 2;
                        v68 = 1;
                        v69 = 1;
                        v11 = *(uint32_u *)local_960;
                    }
                } else {
                    v67 = 1;
                    v68 = 0;
                    v69 = 0;
                    v11 = *(uint32_u *)local_960;
                }
                v70 = *(uint64_u *)v17;
                *(uint64_u *)local_958 = v70;
                sub_145510250(&g_148562500, local_818, local_958);
                v71 = *(uint32_u *)&local_818[12];
                v73 = v71 & 0xf;
                v72 = *(ptr_u *)local_818;
                v74 = v71 >> 4;
                if (*(uint8_t *)&local_818[16] == 1) {
                    *(uint64_u *)(v72 + v74 * 272 + (v73 << 4) + 16) = v70;
                }
                v75 = (v67 & *(uint8_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v72 + v74 * 272 + (v73 << 4) + 24) << 6) + 52)) != 0;
                if (v75) {
                    *(uint8_t *)v65 = *(uint8_t *)v65 | (uint8_t)v67;
                    v12 = *(ptr_u *)&local_958[80];
                    v19 = 1;
                } else {
                    *(ptr_u *)&local_8f8[16] = v24;
                    *(uint32_u *)&local_958[88] = v68;
                    sub_1451d17a0(local_818);
                    *(uint64_u *)local_960 = v69;
                    v76 = *(ptr_u *)(g_148562560 + (v69 << 3));
                    v77 = (struct s_1432af080_45 *)v76->f0x8_64;
                    v78 = v76->f0x12_8;
                    *(uint64_u *)local_958 = 0;
                    *(uint128_u *)&local_958[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v77->f0x38_32, (uint64_t)((v78 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
                    sub_1451d1b40(local_818, local_958);
                    v79 = *(uint64_u *)v17;
                    local_8d8 = v79;
                    sub_145510250(&g_148562500, local_958, &local_8d8);
                    v80 = *(uint32_u *)&local_958[12];
                    v82 = v80 & 0xf;
                    v81 = *(ptr_u *)local_958;
                    v83 = v80 >> 4;
                    if (*(uint8_t *)&local_958[16] == 1) {
                        *(uint64_u *)(v81 + v83 * 272 + (v82 << 4) + 16) = v79;
                    }
                    v84 = *(ptr_u *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v81 + v83 * 272 + (v82 << 4) + 24) << 6));
                    VCALL(v84, 18)(v84, local_958);
                    local_898 = v_fmul32x4(v64, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    local_888 = v_fmul32x4(v58, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    sub_1432b0810(local_8f8, *(uint32_u *)&local_958[88], &local_888, &local_898, local_958, &local_8d8);
                    sub_144fa32f0(local_818, &local_8d8, 0);
                    v85 = *(float_u *)&local_8f8[8];
                    v86 = *(uint32_u *)&local_8f8[4];
                    v87 = *(uint128_t *)local_8f8;
                    sub_145432060(local_818, v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87, (uint128_t)v86 ^ u128(0x8000000080000000, 0x8000000080000000), v86, 0, v85 + v85);
                    if (*(uint8_t *)&local_818[1813] == 0) {
                        *(uint64_u *)local_958 = 0x3f800000;
                        *(uint64_u *)&local_958[8] = 0;
                        *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_958[24] = 0;
                        *(uint64_u *)&local_958[32] = 0;
                        *(uint64_u *)&local_958[40] = 0x3f800000;
                        *(uint128_t *)&local_958[48] = 0;
                        sub_144e3d5c0(local_818, local_958, 0);
                    }
                    v88 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    *(uint8_t *)&local_818[1813] = 1;
                    v89 = (struct s_145003f30_0 *)sub_145003f30(local_818, v88);
                    v90 = *(ptr_u *)(g_148562560 + (*(uint64_u *)local_960 << 3));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v91 = *(ptr_u *)&local_958[80];
                    *(uint64_u *)local_958 = 0;
                    sub_1450a5da0(*(uint64_u *)v91, 0, local_958, v90, 0, 1, 0, 0);
                    v92 = *(ptr_u *)&local_8f8[16];
                    VCALL(v92, 6)(v92, local_848);
                    VCALL(v92, 6)(v92, local_878);
                    v2->f0x1237c_8 = 0;
                    sub_145003f30(v89, v88);
                    *(uint8_t *)v65 = *(uint8_t *)v65 | (uint8_t)v67;
                    v12 = *(ptr_u *)&local_958[80];
                    v19 = 1;
                }
            L_b60:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v93 = *(ptr_u *)v12;
                v94 = local_963;
                if (v93->f0x1236c_8 != v94) {
                    v93->f0x1236c_8 = v94;
                    v93->f0x12520_64 = ((uint32_t)(v93->f0x123ec_8 != v94) << 19) | (v93->f0x12520_64 & 0xfffffffffff7ffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v93 = *(ptr_u *)v12;
                }
                v95 = local_962;
                if (v93->f0x1236e_16 != v95) {
                    v93->f0x1236e_16 = v95;
                    v93->f0x12520_64 = ((uint32_t)(v93->f0x123ee_16 != v95) << 20) | (v93->f0x12520_64 & 0xffffffffffefffff);
                }
                sub_144ed7e80(*(uint32_u *)&local_958[92]);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v96 = *(ptr_u *)v12;
                    v97 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v96->f0x12741_16 = 512;
                    if (v97 == 0) {
                        sub_1455db994();
                        v96 = *(ptr_u *)v12;
                    }
                } else {
                    v96 = *(ptr_u *)v12;
                    v96->f0x12741_16 = 512;
                }
                sub_144fa7ab0(v96);
                sub_144e72110(*(uint64_u *)&local_958[72]);
                if (*(uint8_t *)v65 != 63) goto continue_b149;
                v98 = (void *)(v16 + 96);
                v99 = *(uint32_u *)v98;
                if (v99 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v99) & 0x7ffffff0) != 0) {
                    v100 = (uint32_t)sub_144f244b0((uint8_t)*(uint32_u *)(v16 + 100), (uint32_t)(v99 + 1) & 0xf);
                    v101 = atomic_cas32((uint64_t)v98, (uint32_t)v99, v100);
                    v102 = v100;
                } else {
                    v102 = v99;
                }
                v103 = *(ptr_u *)(v16 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)*(uint32_u *)(v16 + 100), v102 & 0xf) << 3) + 104);
                if (v103 != NULL) {
                    v104 = (struct s_1432af080_52 *)v103->f0x8_64;
                    if ((uint16_t)(v104->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_818[4] = v103->f0x16_16;
                        *(uint32_u *)local_818 = v103->f0x12_32;
                        v2->f0x121a4_8 = 1;
                        sub_144dbce00(v2, 1, v104, local_818, 261);
                    }
                }
                v105 = *(uint16_u *)&g_1485625ae;
                if (v105 != 0) {
                    v106 = (uint64_t)v2 + ((uint64_t)((uint32_t)v105 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v106 != (uint64_t)v103) {
                        *(ptr_u *)v106 = v103;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v105 & 3));
                    }
                }
                v107 = *(ptr_u *)g_148562560;
                v108 = *(uint16_u *)&g_14a943ab8;
                v109 = (struct s_1432af080_54 *)v107->f0x8_64;
                if ((uint16_t)(v109->f0x12_16 - 1) >= v108) {
                    v110 = v108;
                } else {
                    *(uint16_u *)&local_818[4] = v107->f0x1c_16;
                    *(uint32_u *)local_818 = v107->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v109, local_818, 259);
                    v110 = *(uint16_u *)&g_14a943ab8;
                }
                v111 = *(ptr_u *)&g_148562568;
                v112 = (struct s_1432af080_56 *)v111->f0x8_64;
                if ((uint16_t)(v112->f0x12_16 - 1) < v110) {
                    *(uint16_u *)&local_818[4] = v111->f0x1c_16;
                    *(uint32_u *)local_818 = v111->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v112, local_818, 259);
                    v110 = *(uint16_u *)&g_14a943ab8;
                }
                v113 = *(ptr_u *)&g_148562570;
                v114 = (struct s_1432af080_58 *)v113->f0x8_64;
                if ((uint16_t)(v114->f0x12_16 - 1) < v110) {
                    *(uint16_u *)&local_818[4] = v113->f0x1c_16;
                    *(uint32_u *)local_818 = v113->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v114, local_818, 259);
                    v110 = *(uint16_u *)&g_14a943ab8;
                }
                v115 = *(ptr_u *)&g_148562578;
                v116 = (struct s_1432af080_60 *)v115->f0x8_64;
                if ((uint16_t)(v116->f0x12_16 - 1) < v110) {
                    *(uint16_u *)&local_818[4] = v115->f0x1c_16;
                    *(uint32_u *)local_818 = v115->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v116, local_818, 259);
                    v110 = *(uint16_u *)&g_14a943ab8;
                }
                v117 = *(ptr_u *)&g_148562580;
                v118 = (struct s_1432af080_62 *)v117->f0x8_64;
                if ((uint16_t)(v118->f0x12_16 - 1) < v110) {
                    *(uint16_u *)&local_818[4] = v117->f0x1c_16;
                    *(uint32_u *)local_818 = v117->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v118, local_818, 259);
                    v110 = *(uint16_u *)&g_14a943ab8;
                }
                v119 = *(ptr_u *)&g_148562588;
                v120 = (struct s_1432af080_64 *)v119->f0x8_64;
                if ((uint16_t)(v120->f0x12_16 - 1) < v110) {
                    *(uint16_u *)&local_818[4] = v119->f0x1c_16;
                    *(uint32_u *)local_818 = v119->f0x18_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v120, local_818, 259);
                }
                v121 = *(uint16_u *)&g_1485625a0;
                if (__builtin_expect(!!(v121 != 0), 1)) {
                    v122 = (uint32_t)v121 >> 2;
                    v123 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)g_148562560 + 8) + 40);
                    v124 = (uint64_t)v2 + (v122 << 3) + 64;
                    if (*(uint64_u *)v124 != v123) {
                        *(uint64_u *)v124 = v123;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
                        sub_144d9dcb0(v2, v121, 0);
                        *(uint16_u *)((void *)v2 + (v122 << 1) + 0x6200) = 0;
                    }
                }
                v125 = *(uint16_u *)&g_1485625a2;
                if (v125 != 0) {
                    v126 = (uint32_t)v125 >> 2;
                    v127 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562568 + 8) + 40);
                    v128 = (uint64_t)v2 + (v126 << 3) + 64;
                    if (*(uint64_u *)v128 != v127) {
                        *(uint64_u *)v128 = v127;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v125 & 3));
                        sub_144d9dcb0(v2, v125, 0);
                        *(uint16_u *)((void *)v2 + (v126 << 1) + 0x6200) = 0;
                    }
                }
                v129 = *(uint16_u *)&g_1485625a4;
                if (v129 != 0) {
                    v130 = (uint32_t)v129 >> 2;
                    v131 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562570 + 8) + 40);
                    v132 = (uint64_t)v2 + (v130 << 3) + 64;
                    if (*(uint64_u *)v132 != v131) {
                        *(uint64_u *)v132 = v131;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v129 & 3));
                        sub_144d9dcb0(v2, v129, 0);
                        *(uint16_u *)((void *)v2 + (v130 << 1) + 0x6200) = 0;
                    }
                }
                v133 = *(uint16_u *)&g_1485625a6;
                if (v133 != 0) {
                    v134 = (uint32_t)v133 >> 2;
                    v135 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562578 + 8) + 40);
                    v136 = (uint64_t)v2 + (v134 << 3) + 64;
                    if (*(uint64_u *)v136 != v135) {
                        *(uint64_u *)v136 = v135;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
                        sub_144d9dcb0(v2, v133, 0);
                        *(uint16_u *)((void *)v2 + (v134 << 1) + 0x6200) = 0;
                    }
                }
                v137 = *(uint16_u *)&g_1485625a8;
                if (v137 != 0) {
                    v138 = (uint32_t)v137 >> 2;
                    v139 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562580 + 8) + 40);
                    v140 = (uint64_t)v2 + (v138 << 3) + 64;
                    if (*(uint64_u *)v140 != v139) {
                        *(uint64_u *)v140 = v139;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v137 & 3));
                        sub_144d9dcb0(v2, v137, 0);
                        *(uint16_u *)((void *)v2 + (v138 << 1) + 0x6200) = 0;
                    }
                }
                v141 = *(uint16_u *)&g_1485625aa;
                *(uint32_u *)&local_958[72] = v19;
                if (v141 != 0) {
                    v142 = (uint32_t)v141 >> 2;
                    v143 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562588 + 8) + 40);
                    v144 = (uint64_t)v2 + (v142 << 3) + 64;
                    if (*(uint64_u *)v144 != v143) {
                        *(uint64_u *)v144 = v143;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v141 & 3));
                        sub_144d9dcb0(v2, v141, 0);
                        *(uint16_u *)((void *)v2 + (v142 << 1) + 0x6200) = 0;
                    }
                }
                *(v256_u *)&local_818[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_818 = v256(0, 0, 0, 0);
                v145 = *(uint64_u *)v16;
                *(uint32_u *)&local_818[8] = *(uint32_u *)(v16 + 8);
                *(uint64_u *)local_818 = v145;
                v146 = *(uint64_u *)(v16 + 4);
                v147 = *(uint64_u *)v17;
                v148 = *(uint32_u *)v16;
                local_8d8 = v147;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v149 = *(uint32_u *)&local_958[12];
                v151 = v149 & 0xf;
                v150 = *(ptr_u *)local_958;
                v152 = v149 >> 4;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v150 + v152 * 272 + (v151 << 4) + 16) = v147;
                }
                v153 = v_shuffle32x4(v_shuffle32x4(v146, v146, 0, 0, 1, 1), (uint128_t)v148, 4, 1, 2, 3);
                v154 = v_shuffle16x8(v153, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
                v155 = v_shuffle16x8(v_lshr32x4(v153, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
                v156 = *(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v150 + v152 * 272 + (v151 << 4) + 24) << 6);
                v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v155, v155, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)));
                v158 = rcpps(v157);
                v159 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v158, v157, u128(0xbf800000bf800000, 0xbf800000bf800000)), v158, v_fneg32x4(v158)), v_fsub32x4(*(uint128_t *)(v156 + 16), *(uint128_u *)(v156 + 32)));
                *(uint64_u *)&local_818[12] = v159;
                *(uint32_u *)&local_818[20] = (uint32_t)(v159 >> 64);
                v160 = *(uint64_u *)v17;
                local_8d8 = v160;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v161 = *(uint32_u *)&local_958[12];
                v163 = v161 & 0xf;
                v162 = *(ptr_u *)local_958;
                v164 = v161 >> 4;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v162 + v164 * 272 + (v163 << 4) + 16) = v160;
                }
                v165 = *(uint128_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v162 + v164 * 272 + (v163 << 4) + 24) << 6) + 16);
                *(uint64_u *)&local_818[24] = v165;
                *(uint32_u *)&local_818[32] = (uint32_t)(v165 >> 64);
                v166 = *(uint64_u *)v17;
                local_8d8 = v166;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v167 = *(uint32_u *)&local_958[12];
                v168 = *(ptr_u *)local_958;
                v19 = *(uint32_u *)&local_958[72];
                v170 = v167 >> 4;
                v169 = v167 & 0xf;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v168 + v170 * 272 + (v169 << 4) + 16) = v166;
                }
                v171 = *(uint128_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v168 + v170 * 272 + (v169 << 4) + 24) << 6) + 32);
                *(uint64_u *)&local_818[36] = v171;
                *(uint32_u *)&local_818[44] = (uint32_t)(v171 >> 64);
                v172 = *(uint64_u *)v17;
                local_8d8 = v172;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v173 = *(uint32_u *)&local_958[12];
                v175 = v173 & 0xf;
                v174 = *(ptr_u *)local_958;
                v176 = v173 >> 4;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v174 + v176 * 272 + (v175 << 4) + 16) = v172;
                }
                if ((*(uint8_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v174 + v176 * 272 + (v175 << 4) + 24) << 6) + 53) & 1) != 0) {
                    v177 = 0x3f800000;
                } else {
                    v177 = 0x3f8147ae;
                }
                *(uint64_u *)&local_818[48] = 0x3f8000003f800000;
                *(uint32_u *)&local_818[56] = v177;
                v178 = *(uint64_u *)v17;
                local_8d8 = v178;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v179 = *(uint32_u *)&local_958[12];
                v181 = v179 & 0xf;
                v180 = *(ptr_u *)local_958;
                v182 = v179 >> 4;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v180 + v182 * 272 + (v181 << 4) + 16) = v178;
                }
                *(uint32_u *)&local_818[60] = *(uint32_u *)&local_818[60] | *(uint8_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v180 + v182 * 272 + (v181 << 4) + 24) << 6) + 52);
                v183 = *(uint64_u *)v17;
                local_8d8 = v183;
                sub_145510250(&g_148562500, local_958, &local_8d8);
                v184 = *(uint32_u *)&local_958[12];
                v185 = *(ptr_u *)local_958;
                v186 = v184 & 0xf;
                v187 = v184 >> 4;
                if (*(uint8_t *)&local_958[16] == 1) {
                    *(uint64_u *)(v185 + v187 * 272 + (v186 << 4) + 16) = v183;
                }
                v188 = *(uint16_u *)&g_1485625ac;
                v12 = *(ptr_u *)&local_958[80];
                v189 = ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_1485624d8 + ((uint64_t)*(uint32_u *)(v185 + v187 * 272 + (v186 << 4) + 24) << 6) + 53) & 1) << 7;
                *(uint32_u *)&local_818[60] = *(uint32_u *)&local_818[60] | v189;
                if (v188 != 0) {
                    v190 = (uint32_t)v188 >> 2;
                    sub_144d9dcb0(v2, v188, sub_144e51990(v2, v188, local_818, 64, 64, 0));
                    *(uint16_u *)((void *)v2 + (v190 << 1) + 0x6200) = 0;
                }
                v191 = *(ptr_u *)&g_148562550;
                v192 = v191->f0xc70_64 + (uint64_t)((*(uint32_u *)(v191->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856255c << 2)) >> 15) & 0x1ff) * 24;
                v2->f0x12298_64 = v192;
                v193 = *(ptr_u *)(v191->f0xc60_64 + ((uint64_t)*(uint8_t *)(v192 + 5) << 3));
                v194 = (struct s_1432af080_78 *)v2->f0x10_64;
                if (v194 != v193) {
                    if (v193 == NULL || v194 == NULL) {
                        v195 = 0x700002f0ff;
                    } else {
                        v196 = (void *)v194->f0xe8_64;
                        if (__builtin_expect(!!(v196 == NULL), 1)) {
                            v197 = 4113;
                        } else {
                            v198 = (void *)v193->f0xe8_64;
                            if (v198 == NULL) {
                                v197 = 4113;
                            } else if (*(uint64_u *)v196 != *(uint64_u *)v198) {
                                v197 = 4113;
                            } else if (v193->f0x108_8 != v194->f0x108_8) {
                                v197 = 4113;
                            } else {
                                v197 = 0;
                            }
                        }
                        v199 = (void *)v194->f0xf0_64;
                        if (v199 == NULL) {
                            v197 = v197 | 0x2022;
                        } else {
                            v200 = (void *)v193->f0xf0_64;
                            if (v200 == NULL) {
                                v197 = v197 | 0x2022;
                            } else if (*(uint64_u *)v199 != *(uint64_u *)v200) {
                                v197 = v197 | 0x2022;
                            } else if (v193->f0x109_8 != v194->f0x109_8) {
                                v197 = v197 | 0x2022;
                            }
                        }
                        v201 = (void *)v194->f0xf8_64;
                        if (v201 == NULL) {
                            v197 = v197 | 0x4044;
                        } else {
                            v202 = (void *)v193->f0xf8_64;
                            if (v202 == NULL) {
                                v197 = v197 | 0x4044;
                            } else if (*(uint64_u *)v201 != *(uint64_u *)v202) {
                                v197 = v197 | 0x4044;
                            } else if (v193->f0x10a_8 != v194->f0x10a_8) {
                                v197 = v197 | 0x4044;
                            }
                        }
                        v203 = (void *)v194->f0x100_64;
                        if (v203 == NULL) {
                            v204 = v197 | 0x8088;
                            v195 = v204 | 0x20000;
                        } else {
                            v205 = (void *)v193->f0x100_64;
                            if (v205 == NULL) {
                                v197 = v197 | 0x8088;
                            } else if (*(uint64_u *)v203 != *(uint64_u *)v205) {
                                v197 = v197 | 0x8088;
                            } else if (v193->f0x10b_8 != v194->f0x10b_8) {
                                v197 = v197 | 0x8088;
                            }
                            v195 = v197 | 0x20000;
                        }
                    }
                    v2->f0x10_64 = (uint64_t)v193;
                    v2->f0x20_64 = v2->f0x20_64 | v195;
                }
                v206 = *(uint32_u *)&local_818[4] * *(uint32_u *)local_818 * *(uint32_u *)&local_818[8];
                v2->f0x121a4_8 = 1;
                sub_140056a20(v2, f32_to_i64_trunc(f32_round_ceil(0.015625f * (float)v206)), 1, 1);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v2) != 0) {
                        v207 = (void *)v2->f0x12198_64;
                        while ((*(uint32_u *)v207 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v207, 0, 1);
                        }
                        sub_140056cb0(v2, __noarg, __noarg);
                    }
                }
                v208 = (void *)(v16 + 668);
                *(uint32_u *)v208 = *(uint32_u *)v208 + 1;
                sub_1453f1950(v16 + 16, v2);
                *(uint32_u *)&g_1485624ac = *(uint32_u *)&g_1485624ac + 1;
            }
        }
    continue_b149:
        if (v19 != 0) break;
        v11 = v11 + 1;
    }
    sub_140369a50(v2, 31);
    return;
}

void sub_1432b0810(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    if (__builtin_expect(!!(a2 > 5), 0)) {
        v5 = 0x3f800000;
        v6 = u128(0x3f800000, 0x0);
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v5 = u128(0x8000000080000000, 0x80000000bf800000);
            v6 = u128(0x3f800000, 0x0);
            break;
        case 1:
            v5 = 0x3f800000;
            v6 = u128(0x3f800000, 0x0);
            break;
        case 2:
            v5 = u128(0x8000000080000000, 0xbf80000080000000);
            v6 = u128(0x3f800000, 0x0);
            break;
        case 3:
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
            break;
        case 4:
            v5 = u128(0x80000000bf800000, 0x8000000080000000);
            v6 = 0x3f800000;
            break;
        case 5:
            v5 = u128(0x3f800000, 0x0);
            v6 = 0x3f800000;
            break;
        default:
            __unreachable();
        }
    }
    v7 = v_fmul32x4(v5, v4);
    v8 = v_fsub32x4(v3, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v6, v4);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7))), v4);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = rsqrtps(v19);
    v22 = rsqrtps(v20);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v20);
    *(uint128_t *)a1 = v_shuffle32x4(insert128(v_shuffle32x4(v23, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v19), 0, 4, 1, 5), (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11), 64, 64), v23, 0, 1, 2, 4);
    v24 = (uint32_t)v6;
    v25 = *(uint128_t *)v1;
    v26 = *(uint128_t *)(v1 + 48);
    v27 = *(uint128_t *)(v1 + 16);
    v28 = *(uint128_t *)(v1 + 32);
    v29 = (uint32_t)v3;
    v30 = v_fmuladd32x4(v28, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v31 = (uint32_t)v8;
    v32 = v_fmuladd32x4(v28, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26)));
    *(uint128_t *)(v2 + 48) = v32;
    v33 = v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v26)))));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    *(uint128_t *)(v2 + 32) = v38;
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    *(uint128_t *)v2 = v46;
    *(uint128_t *)(v2 + 16) = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v40));
    return;
}
