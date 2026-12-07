#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_14074b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/audio/audio_142bc41f0.h"
#include "americas/src/sub_story/game/animation/animation_142bc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768250.h"
#include "americas/src/sub_story/game/renderer/renderer_143768320.h"
#include "americas/src/sub_story/game/renderer/renderer_143768340.h"
#include "americas/src/sub_story/game/renderer/renderer_143768360.h"
#include "americas/src/sub_story/game/renderer/renderer_143768380.h"
#include "americas/src/sub_story/game/renderer/renderer_1437683a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437683c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437683e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768400.h"
#include "americas/src/sub_story/game/renderer/renderer_143768420.h"
#include "americas/src/sub_story/game/renderer/renderer_143768440.h"
#include "americas/src/sub_story/game/renderer/renderer_143768460.h"
#include "americas/src/sub_story/game/renderer/renderer_143768480.h"
#include "americas/src/sub_story/game/renderer/renderer_1437684a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437684c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437684e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768500.h"
#include "americas/src/sub_story/game/renderer/renderer_143768520.h"
#include "americas/src/sub_story/game/renderer/renderer_143768540.h"
#include "americas/src/sub_story/game/renderer/renderer_143768560.h"
#include "americas/src/sub_story/game/renderer/renderer_143768580.h"
#include "americas/src/sub_story/game/renderer/renderer_143768590.h"
#include "americas/src/sub_story/game/renderer/renderer_1437685b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768600.h"
#include "americas/src/sub_story/game/renderer/renderer_143768620.h"
#include "americas/src/sub_story/game/renderer/renderer_143768640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141831070(struct s_141831070_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v15;
    struct s_141831070_34 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v16;
    uint32_t local_5c;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = v2 * 384;
        v4 = *(uint64_u *)(a1->f0x0_64 + v3);
        local_5c = 0x3fffff;
        sub_1400bf810(v4, &local_5c, 0);
        if ((~local_5c & 0x3fffff) != 0) goto continue_b16;
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e90e0));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 != 0x1fffe) goto continue_141831108;
            __trap("bp");
        continue_141831108:
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                break;
            }
        }
        v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v12 = v5->f0x28_64 + v7;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
        v13 = (void *)v5->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v14);
        }
        ((struct class_146501de0 *)((struct class_146501de0 *)v14))->ctor_2();
        *(ptr_u *)v14 = (void *)&g_1465053a0;
        sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v14)) + 192)));
        sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v14)) + 208)));
        *(uint64_u *)(((char *)(v14)) + 368) = 0;
        *(uint32_u *)(((char *)(v14)) + 380) = 0;
        *(v256_u *)(((char *)(v14)) + 288) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v14)) + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v14)) + 256) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v14)) + 308) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v14)) + 384) = 0xaffffffff;
        *(uint128_u *)(((char *)(v14)) + 392) = 0;
        *(uint32_u *)(((char *)(v14)) + 408) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)v1;
        if (v15 == 0) {
            *(uint32_u *)(((char *)(v14)) + 412) = 0;
        }
        *(uint32_u *)(((char *)(v14)) + 468) = 0;
        *(uint64_u *)(((char *)(v14)) + 488) = 0;
        *(uint32_u *)(((char *)(v14)) + 496) = 0;
        *(uint32_u *)(((char *)(v14)) + 508) = 0;
        *(uint64_u *)(((char *)(v14)) + 516) = 0;
        *(uint32_u *)(((char *)(v14)) + 524) = 0;
        *(uint64_u *)(((char *)(v14)) + 628) = 0;
        *(uint32_u *)(((char *)(v14)) + 636) = 0;
        *(uint32_u *)(((char *)(v14)) + 648) = 0;
        *(v256_u *)(((char *)(v14)) + 568) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v14)) + 536) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v14)) + 592) = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint64_u *)v1;
        }
        if (v15 == 0) {
            *(uint32_u *)(((char *)(v14)) + 652) = 0;
        }
        *(uint32_u *)(((char *)(v14)) + 656) = 0;
        v16 = ((char *)(v14)) + 153;
        *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xf8) | 6;
        *(uint64_u *)(((char *)(v14)) + 96) = v4;
        sub_141831350(((struct class_146501de0 *)(v14)), ((struct s_141831350_1 *)(v3 + a1->f0x0_64)));
        if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v14))) == 0) {
            VCALL(v14, 11)(v14);
            VCALL(v14, 0)(v14, 1);
        }
    continue_b16:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_141831350(struct class_146501de0 *a1, struct s_141831350_1 *a2)
{
    uint64_t v1, v201;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v11, v13, v15, v16, v17, v18, v24, v26, v27, v29, v31, v32,
        v35, v37, v38, v39, v40, v41, v43, v44, v46, v48, v49, v52, v54, v55, v56, v57, v58, v60, v61,
        v63, v65, v66, v69, v71, v72, v73, v74, v75, v77, v78, v80, v82, v83, v86, v88, v89, v90, v91,
        v92, v94, v95, v97, v99, v100, v103, v105, v106, v107, v108, v109, v111, v112, v114, v116, v117,
        v120, v122, v123, v124, v125, v126, v128, v129, v131, v133, v134, v137, v139, v140, v141, v142,
        v143, v145, v146, v148, v150, v151, v154, v156, v157, v158, v159, v160, v162, v163, v165, v167,
        v168, v171, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v184, v186, v188, v189,
        v192, v194, v195, v196, v197, v198, v199, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213;
    void *v5, *v7, *v12, *v14, *v28, *v33, *v36, *v45, *v50, *v53, *v62, *v67, *v70, *v79, *v84, *v87,
        *v96, *v101, *v104, *v113, *v118, *v121, *v130, *v135, *v138, *v147, *v152, *v155, *v164, *v169,
        *v172, *v185, *v190, *v193, *v200;
    struct s_141831350_33 *v19;
    struct s_141831350_34 *v20;
    uint8_t v21, v22, v23, v214;
    struct s_141831350_35 *v25;
    uint128_t v30, v34, v47, v51, v64, v68, v81, v85, v98, v102, v115, v119, v132, v136, v149, v153, v166,
        v170, v187, v191;
    struct s_141831350_36 *v42;
    struct s_141831350_37 *v59;
    struct s_141831350_38 *v76;
    struct s_141831350_39 *v93;
    struct s_141831350_40 *v110;
    struct s_141831350_41 *v127;
    struct s_141831350_42 *v144;
    struct s_141831350_43 *v161;
    struct s_141831350_44 *v183;
    struct s_141831350_45 *v202;
    struct s_14078ccd0_0 *v203;
    uint32_t local_20;
    uint32_t local_1c;

    a1->vt->vf1(a1);
    sub_141cc8010(((struct s_1402af170_0 *)(a1)), a2->f0x10_64, 0xfffffff);
    a1->f0x21c_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    a1->f0x220_64 = v1;
    a1->f0x60_64 = v1;
    a1->f0x68_32 = a2->f0x8_32;
    v2 = *(uint32_u *)&g_146bab3f8;
    if ((~v2 & 0x3fffff) != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0xc1d51af7 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)&g_146bab3f8 = v3;
        } else {
            v5 = *(ptr_u *)&g_14abcc538;
            v6 = v4;
            for (;;) {
                v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
                if (*(uint32_u *)v7 == 0xc1d51af7) break;
                v8 = *(uint32_u *)(((char *)(v7)) + 8);
                if (v8 == -1) {
                    v3 = 0x3fffff;
                    *(uint32_u *)&g_146bab3f8 = v3;
                    goto L_b9;
                }
                v6 = v8;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 == -1) {
                v3 = 0x3fffff;
                *(uint32_u *)&g_146bab3f8 = v3;
            } else {
                v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
                *(uint32_u *)&g_146bab3f8 = v3;
            }
        }
    }
L_b9:
    v10 = a2->f0x1c_32;
    if (v10 != 0 && v10 != 0x3adb3357) {
        v11 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
        if (v11 != -1) {
            v12 = *(ptr_u *)&g_14abcc538;
            v13 = v11;
            for (;;) {
                v14 = ((char *)(v12)) + (uint64_t)v13 * 12;
                if (*(uint32_u *)v14 == v10) break;
                v15 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v15 == -1) goto L_b21;
                v13 = v15;
            }
            v16 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v16 != -1) {
                v17 = v16 & 0x3fffff;
                if (v17 != 0x3fffff) {
                    if ((v3 & 0x3fffff) != v17) {
                        v18 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v17;
                        *(uint32_u *)(((char *)(sub_143768250(a1))) + 8) = v18;
                    } else {
                        a1->f0x296_8 = a1->f0x296_8 | 4;
                    }
                }
            }
        }
    }
L_b21:
    sub_143768320(a1, a2->f0x78_32);
    sub_143768340(a1, a2->f0x7c_32);
    sub_143768360(a1, a2->f0x80_32);
    sub_143768380(a1, a2->f0x84_32);
    sub_1437683a0(a1, a2->f0x88_32);
    sub_1437683c0(a1, a2->f0x8c_32);
    sub_1437683e0(a1, a2->f0x90_32);
    sub_143768400(a1, a2->f0x10c_32);
    sub_143768420(a1, a2->f0x110_32);
    a1->f0x1a8_64 = a2->f0x154_64;
    a1->f0x294_8 = (a1->f0x294_8 & 0xfe) | a2->f0x120_8;
    a1->f0x290_32 = a2->f0x150_32;
    sub_143768440(a1, a2->f0xac_32);
    sub_143768460(a1, a2->f0xb0_32);
    sub_143768480(a1, a2->f0x98_32);
    sub_1437684a0(a1, a2->f0x9c_32);
    sub_1437684c0(a1, a2->f0xa0_32);
    sub_1437684e0(a1, a2->f0xa4_32);
    sub_143768500(a1, a2->f0xa8_32);
    a1->f0x288_32 = a2->f0x108_32;
    sub_143768520(a1, a2->f0xb4_32);
    sub_143768540(a1, a2->f0xb8_32);
    sub_143768560(a1, a2->f0xbc_32);
    sub_143768580(a1, a2->f0xc0_32);
    sub_143768590(a1, a2->f0xc4_32);
    a1->f0x12c_32 = a2->f0xec_32;
    a1->f0x140_32 = a2->f0xf0_32;
    a1->f0x144_32 = a2->f0xf4_32;
    sub_1437685b0(a1, a2->f0x100_32);
    sub_1437685d0(a1, a2->f0x104_32);
    sub_143768600(a1, a2->f0x24_32);
    v19 = (struct s_141831350_33 *)a2->f0x118_64;
    if (v19 != NULL) {
        v20 = (struct s_141831350_34 *)sub_144f97130(12);
        if (v20 != NULL) {
            v20->f0x0_64 = v19->f0x0_64;
            v20->f0x8_32 = v19->f0x8_32;
        }
        a1->f0x280_64 = (uint64_t)v20;
    }
    v21 = (a1->f0x295_8 & 0xe0) | (a2->f0x114_8 & 0x1f);
    a1->f0x295_8 = v21;
    a1->f0x148_32 = a2->f0xf8_32;
    a1->f0x14c_32 = a2->f0xfc_32;
    a1->f0x295_8 = (v21 & 0x7f) | (a2->f0x15c_8 << 7);
    sub_143768620(a1, a2->f0x94_32);
    v22 = a1->f0x295_8 & 0xdf;
    v23 = (a1->f0x294_8 & 0xfd) | (a2->f0x121_8 << 1);
    a1->f0x294_8 = v23;
    a1->f0x294_8 = (v23 & 0xfb) | (a2->f0x122_8 << 2);
    a1->f0x295_8 = v22 | (a2->f0x164_8 << 5);
    v24 = a2->f0x2c_32;
    if (v24 != 0) {
        v25 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v26 = v25->f0x20_32;
        if (v26 == 0) {
            v27 = 0;
            a1->f0xe4_32 = v27;
        } else {
            v28 = (void *)v25->f0x28_64;
            v29 = v26 - 1;
            v30 = (uint8_t)v24 & 0x7f;
            v31 = v24 >> 7;
            for (;;) {
                v32 = v31 & v29;
                v33 = ((char *)(v28)) + (uint64_t)v32 * 272;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = ((char *)(v33)) + 16;
                    v37 = (uint16_t)v35;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v24) goto continue_14183177f;
                        if ((v38 | (v32 << 4)) != -1) {
                            v39 = v24;
                            goto break_b36;
                        }
                        v39 = 0;
                        goto break_b36;
                    continue_14183177f:
                        v40 = (v37 - 1) & v37;
                        v37 = v40;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                    v39 = 0;
                    break;
                }
                v31 = v32 + 1;
            }
        break_b36:
            a1->f0xe4_32 = v39;
        }
    }
    v41 = a2->f0x30_32;
    if (v41 != 0) {
        v42 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v43 = v42->f0x20_32;
        if (v43 == 0) {
            v44 = 0;
            a1->f0xe8_32 = v44;
        } else {
            v45 = (void *)v42->f0x28_64;
            v46 = v43 - 1;
            v47 = (uint8_t)v41 & 0x7f;
            v48 = v41 >> 7;
            for (;;) {
                v49 = v48 & v46;
                v50 = ((char *)(v45)) + (uint64_t)v49 * 272;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v52 != 0) {
                    v53 = ((char *)(v50)) + 16;
                    v54 = (uint16_t)v52;
                    do {
                        v55 = ctz32(v54);
                        if (*(uint32_u *)(((char *)(v53)) + (v55 << 4)) != v41) goto continue_14183181a;
                        if ((v55 | (v49 << 4)) != -1) {
                            v56 = v41;
                            goto break_b48;
                        }
                        v56 = 0;
                        goto break_b48;
                    continue_14183181a:
                        v57 = (v54 - 1) & v54;
                        v54 = v57;
                    } while (v54 != 0);
                }
                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                    v56 = 0;
                    break;
                }
                v48 = v49 + 1;
            }
        break_b48:
            a1->f0xe8_32 = v56;
        }
    }
    v58 = a2->f0x34_32;
    if (v58 != 0) {
        v59 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v60 = v59->f0x20_32;
        if (v60 == 0) {
            v61 = 0;
            a1->f0xec_32 = v61;
        } else {
            v62 = (void *)v59->f0x28_64;
            v63 = v60 - 1;
            v64 = (uint8_t)v58 & 0x7f;
            v65 = v58 >> 7;
            for (;;) {
                v66 = v65 & v63;
                v67 = ((char *)(v62)) + (uint64_t)v66 * 272;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v69 != 0) {
                    v70 = ((char *)(v67)) + 16;
                    v71 = (uint16_t)v69;
                    do {
                        v72 = ctz32(v71);
                        if (*(uint32_u *)(((char *)(v70)) + (v72 << 4)) != v58) goto continue_1418318b5;
                        if ((v72 | (v66 << 4)) != -1) {
                            v73 = v58;
                            goto break_b60;
                        }
                        v73 = 0;
                        goto break_b60;
                    continue_1418318b5:
                        v74 = (v71 - 1) & v71;
                        v71 = v74;
                    } while (v71 != 0);
                }
                if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                    v73 = 0;
                    break;
                }
                v65 = v66 + 1;
            }
        break_b60:
            a1->f0xec_32 = v73;
        }
    }
    v75 = a2->f0x38_32;
    if (v75 != 0) {
        v76 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v77 = v76->f0x20_32;
        if (v77 == 0) {
            v78 = 0;
            a1->f0xf0_32 = v78;
        } else {
            v79 = (void *)v76->f0x28_64;
            v80 = v77 - 1;
            v81 = (uint8_t)v75 & 0x7f;
            v82 = v75 >> 7;
            for (;;) {
                v83 = v82 & v80;
                v84 = ((char *)(v79)) + (uint64_t)v83 * 272;
                v85 = *(uint128_t *)v84;
                v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v86 != 0) {
                    v87 = ((char *)(v84)) + 16;
                    v88 = (uint16_t)v86;
                    do {
                        v89 = ctz32(v88);
                        if (*(uint32_u *)(((char *)(v87)) + (v89 << 4)) != v75) goto continue_141831950;
                        if ((v89 | (v83 << 4)) != -1) {
                            v90 = v75;
                            goto break_b72;
                        }
                        v90 = 0;
                        goto break_b72;
                    continue_141831950:
                        v91 = (v88 - 1) & v88;
                        v88 = v91;
                    } while (v88 != 0);
                }
                if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                    v90 = 0;
                    break;
                }
                v82 = v83 + 1;
            }
        break_b72:
            a1->f0xf0_32 = v90;
        }
    }
    v92 = a2->f0x3c_32;
    if (v92 != 0) {
        v93 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v94 = v93->f0x20_32;
        if (v94 == 0) {
            v95 = 0;
            a1->f0xf4_32 = v95;
        } else {
            v96 = (void *)v93->f0x28_64;
            v97 = v94 - 1;
            v98 = (uint8_t)v92 & 0x7f;
            v99 = v92 >> 7;
            for (;;) {
                v100 = v99 & v97;
                v101 = ((char *)(v96)) + (uint64_t)v100 * 272;
                v102 = *(uint128_t *)v101;
                v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v103 != 0) {
                    v104 = ((char *)(v101)) + 16;
                    v105 = (uint16_t)v103;
                    do {
                        v106 = ctz32(v105);
                        if (*(uint32_u *)(((char *)(v104)) + (v106 << 4)) != v92) goto continue_1418319eb;
                        if ((v106 | (v100 << 4)) != -1) {
                            v107 = v92;
                            goto break_b84;
                        }
                        v107 = 0;
                        goto break_b84;
                    continue_1418319eb:
                        v108 = (v105 - 1) & v105;
                        v105 = v108;
                    } while (v105 != 0);
                }
                if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) {
                    v107 = 0;
                    break;
                }
                v99 = v100 + 1;
            }
        break_b84:
            a1->f0xf4_32 = v107;
        }
    }
    v109 = a2->f0x40_32;
    if (v109 != 0) {
        v110 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v111 = v110->f0x20_32;
        if (v111 == 0) {
            v112 = 0;
            a1->f0xf8_32 = v112;
        } else {
            v113 = (void *)v110->f0x28_64;
            v114 = v111 - 1;
            v115 = (uint8_t)v109 & 0x7f;
            v116 = v109 >> 7;
            for (;;) {
                v117 = v116 & v114;
                v118 = ((char *)(v113)) + (uint64_t)v117 * 272;
                v119 = *(uint128_t *)v118;
                v120 = movemask8x16(v_eq8x16(v119, v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v120 != 0) {
                    v121 = ((char *)(v118)) + 16;
                    v122 = (uint16_t)v120;
                    do {
                        v123 = ctz32(v122);
                        if (*(uint32_u *)(((char *)(v121)) + (v123 << 4)) != v109) goto continue_141831a86;
                        if ((v123 | (v117 << 4)) != -1) {
                            v124 = v109;
                            goto break_b96;
                        }
                        v124 = 0;
                        goto break_b96;
                    continue_141831a86:
                        v125 = (v122 - 1) & v122;
                        v122 = v125;
                    } while (v122 != 0);
                }
                if (movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0)) != 0) {
                    v124 = 0;
                    break;
                }
                v116 = v117 + 1;
            }
        break_b96:
            a1->f0xf8_32 = v124;
        }
    }
    v126 = a2->f0x44_32;
    if (v126 != 0) {
        v127 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v128 = v127->f0x20_32;
        if (v128 == 0) {
            v129 = 0;
            a1->f0xfc_32 = v129;
        } else {
            v130 = (void *)v127->f0x28_64;
            v131 = v128 - 1;
            v132 = (uint8_t)v126 & 0x7f;
            v133 = v126 >> 7;
            for (;;) {
                v134 = v133 & v131;
                v135 = ((char *)(v130)) + (uint64_t)v134 * 272;
                v136 = *(uint128_t *)v135;
                v137 = movemask8x16(v_eq8x16(v136, v_shuffle8x16(v132, v132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v137 != 0) {
                    v138 = ((char *)(v135)) + 16;
                    v139 = (uint16_t)v137;
                    do {
                        v140 = ctz32(v139);
                        if (*(uint32_u *)(((char *)(v138)) + (v140 << 4)) != v126) goto continue_141831b21;
                        if ((v140 | (v134 << 4)) != -1) {
                            v141 = v126;
                            goto break_b108;
                        }
                        v141 = 0;
                        goto break_b108;
                    continue_141831b21:
                        v142 = (v139 - 1) & v139;
                        v139 = v142;
                    } while (v139 != 0);
                }
                if (movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0)) != 0) {
                    v141 = 0;
                    break;
                }
                v133 = v134 + 1;
            }
        break_b108:
            a1->f0xfc_32 = v141;
        }
    }
    v143 = a2->f0x48_32;
    if (v143 != 0) {
        v144 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v145 = v144->f0x20_32;
        if (v145 == 0) {
            v146 = 0;
            a1->f0x100_32 = v146;
        } else {
            v147 = (void *)v144->f0x28_64;
            v148 = v145 - 1;
            v149 = (uint8_t)v143 & 0x7f;
            v150 = v143 >> 7;
            for (;;) {
                v151 = v150 & v148;
                v152 = ((char *)(v147)) + (uint64_t)v151 * 272;
                v153 = *(uint128_t *)v152;
                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v149, v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v154 != 0) {
                    v155 = ((char *)(v152)) + 16;
                    v156 = (uint16_t)v154;
                    do {
                        v157 = ctz32(v156);
                        if (*(uint32_u *)(((char *)(v155)) + (v157 << 4)) != v143) goto continue_141831bbc;
                        if ((v157 | (v151 << 4)) != -1) {
                            v158 = v143;
                            goto break_b120;
                        }
                        v158 = 0;
                        goto break_b120;
                    continue_141831bbc:
                        v159 = (v156 - 1) & v156;
                        v156 = v159;
                    } while (v156 != 0);
                }
                if (movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0)) != 0) {
                    v158 = 0;
                    break;
                }
                v150 = v151 + 1;
            }
        break_b120:
            a1->f0x100_32 = v158;
        }
    }
    v160 = a2->f0x4c_32;
    if (v160 != 0) {
        v161 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v162 = v161->f0x20_32;
        if (v162 == 0) {
            v163 = 0;
            a1->f0x104_32 = v163;
        } else {
            v164 = (void *)v161->f0x28_64;
            v165 = v162 - 1;
            v166 = (uint8_t)v160 & 0x7f;
            v167 = v160 >> 7;
            for (;;) {
                v168 = v167 & v165;
                v169 = ((char *)(v164)) + (uint64_t)v168 * 272;
                v170 = *(uint128_t *)v169;
                v171 = movemask8x16(v_eq8x16(v170, v_shuffle8x16(v166, v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v171 != 0) {
                    v172 = ((char *)(v169)) + 16;
                    v173 = (uint16_t)v171;
                    do {
                        v174 = ctz32(v173);
                        if (*(uint32_u *)(((char *)(v172)) + (v174 << 4)) != v160) goto continue_141831c57;
                        if ((v174 | (v168 << 4)) != -1) {
                            v175 = v160;
                            goto break_b132;
                        }
                        v175 = 0;
                        goto break_b132;
                    continue_141831c57:
                        v176 = (v173 - 1) & v173;
                        v173 = v176;
                    } while (v173 != 0);
                }
                if (movemask8x16(v_select8x16(v170, v_neg8x16(v170), v170) & v_ne8x16(v170, 0)) != 0) {
                    v175 = 0;
                    break;
                }
                v167 = v168 + 1;
            }
        break_b132:
            a1->f0x104_32 = v175;
        }
    }
    sub_140d396d0(a1, a2->f0x20_32);
    sub_142bc41f0(&local_1c, a2->f0x68_32);
    a1->f0x128_32 = local_1c;
    v177 = a2->f0x50_32;
    if (v177 != 0) {
        a1->f0x110_32 = v177;
    }
    v178 = a2->f0x54_32;
    if (v178 != 0) {
        a1->f0x114_32 = v178;
    }
    v179 = a2->f0x58_32;
    if (v179 != 0) {
        a1->f0x118_32 = v179;
    }
    v180 = a2->f0x5c_32;
    if (v180 == 0) {
        if (a1->f0x264_32 != 0xf6a70676) {
            a1->f0x11c_32 = 0xec4feac8;
        } else {
            a1->f0x11c_32 = 0xe4df46d5;
        }
    } else {
        a1->f0x11c_32 = v180;
    }
    v181 = a2->f0x64_32;
    if (v181 == 0) {
        v182 = 0;
    } else {
        v183 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v184 = v183->f0x20_32;
        if (v184 == 0) {
            v182 = 0;
        } else {
            v185 = (void *)v183->f0x28_64;
            v186 = v184 - 1;
            v187 = (uint8_t)v181 & 0x7f;
            v188 = v181 >> 7;
            for (;;) {
                v189 = v188 & v186;
                v190 = ((char *)(v185)) + (uint64_t)v189 * 272;
                v191 = *(uint128_t *)v190;
                v192 = movemask8x16(v_eq8x16(v191, v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v192 != 0) {
                    v193 = ((char *)(v190)) + 16;
                    v194 = (uint16_t)v192;
                    do {
                        v195 = ctz32(v194);
                        if (*(uint32_u *)(((char *)(v193)) + (v195 << 4)) != v181) goto continue_141831d6d;
                        if ((v195 | (v189 << 4)) != -1) {
                            v182 = v181;
                            goto L_b155;
                        }
                        v182 = 0;
                        goto L_b155;
                    continue_141831d6d:
                        v196 = (v194 - 1) & v194;
                        v194 = v196;
                    } while (v194 != 0);
                }
                if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
                v188 = v189 + 1;
            }
            v182 = 0;
        }
    }
L_b155:
    a1->f0x124_32 = v182;
    v197 = a2->f0x28_32;
    if (v197 != 0 && v197 != 0x3adb3357) {
        sub_142bc7cd0(&local_20, v197);
        v198 = local_20;
        if (v198 != 0) {
            a1->f0x108_32 = v198;
        }
    }
    a1->f0x130_32 = a2->f0x6c_32;
    a1->f0x134_32 = a2->f0x70_32;
    a1->f0x138_32 = a2->f0x74_32;
    a1->f0x150_32 = a2->f0x124_32;
    a1->f0x17c_32 = a2->f0xc8_32;
    v199 = a2->f0xcc_32;
    a1->f0x180_64 = 0xffffffff;
    a1->f0x188_32 = v199;
    a1->f0x18c_32 = 0;
    a1->f0x190_32 = a2->f0xd0_32;
    a1->f0x194_32 = a2->f0xd4_32;
    a1->f0x198_32 = a2->f0xd8_32;
    a1->f0x154_32 = a2->f0x128_32;
    a1->f0x1a4_32 = a2->f0x14c_32;
    a1->f0x19c_32 = a2->f0x148_32;
    a1->f0x1c8_32 = a2->f0x138_32;
    a1->f0x1cc_64 = a2->f0x13c_64;
    a1->f0x1e0_64 = a2->f0x12c_64;
    a1->f0x295_8 = (a1->f0x295_8 & 0xbf) | (a2->f0x134_8 << 6);
    a1->f0x1f8_32 = a2->f0x144_32;
    v200 = (void *)a2->f0x178_64;
    if (v200 != NULL) {
        v201 = sub_144f97130(16);
        if (v201 != 0) {
            *(uint128_u *)v201 = *(uint128_u *)v200;
        }
        a1->f0x210_64 = v201;
    }
    v202 = (struct s_141831350_45 *)sub_140b4aeb0(a1->f0x234_32);
    if (v202 != NULL && v202->f0x37_8 == 1) {
        v203 = (struct s_14078ccd0_0 *)sub_144f97130(2144);
        sub_14074b2e0(v203);
        a1->f0x1b8_64 = (uint64_t)v203;
        sub_14078ccd0(v203);
    }
    a1->f0x168_64 = a2->f0xdc_64;
    v204 = a2->f0xe4_32;
    if (v204 != 0) {
        v205 = v204;
        a1->f0x170_32 = v205;
    } else {
        v206 = *(uint32_u *)&g_14a031818;
        if (v206 != 0) {
            v207 = v206;
            a1->f0x170_32 = v207;
        }
    }
    v208 = a2->f0xe8_32;
    if (v208 != 0) {
        v209 = v208;
        a1->f0x174_32 = v209;
    } else {
        v210 = a2->f0xe4_32;
        if (v210 != 0) {
            v211 = v210;
            a1->f0x174_32 = v211;
        } else {
            v212 = *(uint32_u *)&g_14a031818;
            if (v212 != 0) {
                v213 = v212;
                a1->f0x174_32 = v213;
            }
        }
    }
    a1->f0x1fc_32 = a2->f0x18_32;
    a1->f0x200_32 = a2->f0x160_32;
    a1->f0x1b0_32 = (uint32_t)sub_143768640(((struct s_1402af170_0 *)(a1)));
    v214 = (a1->f0x296_8 & 0xfe) | a2->f0x165_8;
    a1->f0x296_8 = v214;
    a1->f0x296_8 = (v214 & 0xfd) | (a2->f0x166_8 << 1);
    a1->f0x204_32 = a2->f0x168_32;
    a1->f0x208_32 = a2->f0x16c_32;
    a1->f0x20c_32 = a2->f0x170_32;
    a1->f0x218_32 = a2->f0x174_32;
    return;
}
