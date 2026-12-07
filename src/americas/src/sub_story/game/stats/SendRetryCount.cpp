#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/stats/stats_141be6540.h"
#include "americas/src/sub_story/game/stats/stats_141be6680.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/stats/stats_141cbe2a0.h"
#include "americas/src/sub_story/game/stats/stats_141d0d400.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/stats/stats_141fb2d80.h"
#include "americas/src/sub_story/game/stats/stats_141fb2df0.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/stats/stats_142097ed0.h"
#include "americas/src/sub_story/game/stats/stats_142098210.h"
#include "americas/src/sub_story/game/stats/stats_14405d320.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2040.h"
#include "americas/src/sub_story/game/stats/stats_14586dfb0.h"
#include "americas/src/sub_story/game/stats/stats_145897b50.h"
#include "americas/src/sub_story/game/stats/stats_1458cccc0.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/stats/stats_145a11970.h"
#include "americas/src/sub_story/game/stats/stats_145a962c0.h"
#include "americas/src/sub_story/game/stats/stats_145aaa710.h"
#include "americas/src/sub_story/game/stats/stats_145bf66b0.h"
#include "americas/src/sub_story/game/stats/stats_145db1be0.h"
#include "americas/src/sub_story/game/stats/stats_145db1c30.h"
#include "americas/src/sub_story/game/stats/stats_145db2090.h"
#include "americas/src/sub_story/game/stats/stats_145db2120.h"
#include "americas/src/sub_story/game/stats/stats_145f057e0.h"

int32_t sub_143dc0730(struct s_143dc0730_0 *a1, struct s_143dc1b40_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_143dc0730_32 *v1, *v115;
    uint32_t v2, v7, v26, v28, v32, v34, v36, v37, v38, v39, v40, v43, v45, v46, v47, v48, v49, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v78, v80, v81, v84, v164, v175, v176, v178,
        v179, v201, v202, v206, v207, v209, v210, v212, v213, v214, v219, v220;
    struct s_1457d1ec0_0 *v3, *v9;
    int64_t v4, v10, v14, v18, v23, v136, v143;
    uint64_t v5, v6, v8, v11, v12, v15, v16, v19, v20, v21, v24, v25, v27, v30, v50, v51, v64, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v76, v82, v85, v93, v97, v98, v100, v101, v102, v106, v109,
        v110, v112, v116, v119, v120, v122, v123, v124, v125, v126, v127, v132, v133, v134, v138, v140,
        v141, v148, v149, v150, v153, v154, v159, v162, v163, v166, v171, v172, v173, v182, v186, v187,
        v189, v192, v196, v197, v199, v216;
    struct s_1457d1ec0_0 *v13, *v17;
    struct s_1457d1ec0_0 *v22;
    uint8_t v29, v33, v215, v217;
    uint16_t v31, v91, v95, v104, v108, v114, v117, v129, v180, v184, v190, v194, v203;
    void *v35, *v41, *v44, *v75, *v77, *v79, *v86, *v87, *v88, *v89, *v90, *v96, *v99, *v103, *v111, *v113,
        *v118, *v121, *v137, *v144, *v145, *v146, *v155, *v156, *v160, *v165, *v167, *v168, *v169, *v185,
        *v188, *v195, *v198;
    uint128_t v42, v83;
    struct s_143dc0730_38 *v92, *v94;
    struct s_143dc0730_39 *v105, *v107;
    uint32_t v128, v147, v161, v170;
    struct s_143dc0730_33 *v130, *v135, *v139, *v142, *v152, *v157, *v158, *v204;
    bool v131;
    struct s_143dc0730_34 *v151;
    struct s_143dc0730_35 *v174;
    struct class_14633d7c0 *v177;
    struct s_143dc0730_36 *v181, *v183;
    struct s_143dc0730_37 *v191, *v193;
    struct class_14633d7c0 *v200;
    struct class_14633d7c0 *v205;
    struct class_14633d7c0 *v208;
    struct class_14633d7c0 *v211;
    struct class_14633d7c0 *v218;
    uint8_t local_548[56];
    uint8_t local_503;
    uint8_t local_502;
    uint8_t local_501[17];
    uint32_t local_4f0;
    uint8_t local_4ec[24];
    uint32_t local_4d4;
    uint8_t local_4d0[12];
    uint8_t local_4c0[56];
    uint8_t local_488[16];
    uint8_t local_468[32];
    uint8_t local_448[16];
    uint8_t local_428[16];
    uint8_t local_408[16];
    uint8_t local_3e8[16];
    uint8_t local_3c8[32];
    uint8_t local_3a8[64];
    uint8_t local_368[16];
    uint8_t local_348[16];
    uint8_t local_328[37];
    uint8_t local_1e8[128];

    v1 = (struct s_143dc0730_32 *)(uint64_t)a4;
    sub_145897b50(a1);
    sub_140467f00(local_428);
    *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
    local_502 = 0;
    *(uint8_t *)local_501 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_428)), ((void *)(a3)), a4) == 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 2057, 0x739b2fe7, 8, a3);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 1, 2057, 0x897ead3f);
        v2 = 0;
        sub_145db1be0(a1);
    } else {
        sub_140467f00(local_448);
        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_428)), ((void *)("TelemetryConfig")), ((struct s_140467df0_2 *)(local_448))) == 0), 1)) {
            sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2060, 0xc4c832cd, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v4 = 1;
            v5 = 2060;
            v6 = 0x35c0e73e;
            sub_1457d1ec0(v3, v4, v5, v6);
            v7 = 14;
            v8 = (uint64_t)local_448;
            v2 = 0;
        } else if ((uint8_t)sub_141be6540(((struct s_140468000_0 *)(local_448)), ((void *)("IsTelemetryEnabled")), &local_502) == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2062, 0x797b946a, 0);
            v9 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v10 = 1;
            v11 = 2062;
            v12 = 0xd7a71766;
            sub_1457d1ec0(v9, v10, v11, v12);
            v7 = 14;
            v8 = (uint64_t)local_448;
            v2 = 0;
        } else if (local_502 != 0) {
            local_4d4 = 0;
            if ((uint8_t)sub_141cbe2a0(((struct s_140468000_0 *)(local_448)), ((void *)("SendRetryCount")), &local_4d4) != 0) {
                sub_143dc1b40(a2, local_4d4);
            }
            sub_141be6540(((struct s_140468000_0 *)(local_448)), ((void *)("MetricsEnabledByDefault")), local_501);
            sub_140467f00(local_3e8);
            if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_428)), ((void *)("TargetEnvironment")), ((struct s_140467df0_2 *)(local_3e8))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2080, 0x70f2c857, 0);
                v13 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v14 = 1;
                v15 = 2080;
                v16 = 0x7b3100fa;
                sub_1457d1ec0(v13, v14, v15, v16);
                v7 = 14;
                v8 = (uint64_t)local_448;
                v2 = 0;
            } else if ((uint8_t)sub_145a962c0(((struct s_140468000_0 *)(local_3e8)), ((void *)("Version")), ((char *)((void *)a1)) + 120) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2083, 0xb57befc5, 0);
                v17 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v18 = 1;
                v19 = 2083;
                v20 = 0xd542f357;
                sub_1457d1ec0(v17, v18, v19, v20);
                v7 = 14;
                v8 = (uint64_t)local_448;
                v2 = 0;
            } else {
                if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_3e8)), ((void *)("ConfigId")), local_3a8, 64) == 0) {
                    *(uint8_t *)&local_3a8[4] = 0;
                    *(uint32_u *)local_3a8 = 0x656e6f6e;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_3a8,   &v21);
                a1->f0x7c_32 = v21;
                sub_140467f00(local_488);
                sub_140467df0(((struct s_140468000_0 *)(local_428)), ((void *)("Metrics")), ((struct s_140467df0_2 *)(local_488)));
                if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_488)), ((struct s_140468000_0 *)(local_488))) != 0) {
                    *(ptr_u *)&local_501[1] = a1;
                    v8 = (uint64_t)local_448;
                    for (;;) {
                        local_503 = 0;
                        *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
                        if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_488)), ((void *)("loglevel")), local_3c8, 32) == 0) {
                            *(uint8_t *)local_1e8 = 0;
                            if ((uint8_t)sub_141be6540(((struct s_140468000_0 *)(local_488)), ((void *)("enabled")), local_1e8) == 0) {
                                sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2110, 0xf8b49354, 0);
                                v22 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                                v23 = 1;
                                v24 = 2110;
                                v25 = 0x290c3fb3;
                                break;
                            }
                            local_503 = *(uint8_t *)local_1e8;
                        } else if ((uint8_t)sub_143dc1b80(local_3c8, &local_503) == 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 2105, 0xab9ab12, 8, local_3c8);
                            v22 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                            v23 = 1;
                            v24 = 2105;
                            v25 = 0x1362dafe;
                            break;
                        }
                        *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                        if ((uint8_t)sub_140467d60(((struct s_140468000_0 *)(local_488)), ((void *)("name")), local_1e8, 128) == 0) {
                            sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 2115, 0x6b907719, 0);
                            v22 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                            v23 = 1;
                            v24 = 2115;
                            v25 = 0xd3bdc3b7;
                            break;
                        }
                        *(uint32_u *)local_4ec = 0;
                        if ((uint8_t)sub_141cbe2a0(((struct s_140468000_0 *)(local_488)), ((void *)("intervalMs")), local_4ec) == 0) {
                            *(uint32_u *)local_4ec = 0;
                        }
                        local_4f0 = 0x3f800000;
                        if ((uint8_t)sub_141fb2df0(((struct s_140468000_0 *)(local_488)), ((void *)("probability")), &local_4f0) == 0) {
                            local_4f0 = 0x3f800000;
                            v26 = 0x3f800000;
                        } else {
                            v26 = local_4f0;
                        }
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_1e8,   &v27);
                        v28 = *(uint32_u *)local_4ec;
                        v29 = local_503;
                        *(uint32_u *)local_328 = v26;
                        v30 = (uint32_t)v27;
                        *(uint32_u *)&local_328[4] = v28;
                        *(uint128_u *)&local_328[20] = 0;
                        *(uint128_u *)&local_328[8] = 0;
                        *(uint8_t *)&local_328[36] = v29;
                        sub_140467f00(local_368);
                        *(uint64_u *)local_4d0 = 0;
                        *(uint32_u *)&local_4d0[8] = 0;
                        *(uint64_u *)local_4c0 = 0;
                        *(uint32_u *)&local_4c0[8] = 0;
                        if (__builtin_expect(!!((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_488)), ((void *)("filter")), ((struct s_140467df0_2 *)(local_368))) != 0), 0)) {
                            if (__builtin_expect(!!((uint8_t)sub_145a11970(((struct s_141cc50c0_0 *)(local_4d0)), ((struct s_140468000_0 *)(local_368))) != 0), 0)) {
                                v31 = *(uint16_u *)&local_4d0[8];
                                if (__builtin_expect(!!((*(uint16_u *)&local_4c0[8] | v31) != 0), 0)) {
                                    *(uint16_u *)&local_4ec[6] = v31;
                                    v32 = a1->f0x2c_32;
                                    if (v32 > 31) {
                                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 1, 2144, 0xbd80f29e);
                                    } else {
                                        *(uint32_u *)&local_501[13] = v27;
                                        *(uint32_u *)&local_4ec[12] = (uint32_t)v27 >> 7;
                                        v33 = (uint8_t)v27 & 0x7f;
                                        *(uint32_u *)&local_4ec[8] = (v30 & 0xffffffffffffff00) | v33;
                                        for (;;) {
                                            v34 = a1->f0x28_32;
                                            v35 = (void *)a1->f0x30_64;
                                            if (v34 == 0) {
                                                v36 = 0;
                                                v37 = 0;
                                            } else {
                                                v38 = v34 - 1;
                                                v39 = *(uint32_u *)&local_4ec[12];
                                                for (;;) {
                                                    v40 = v39 & v38;
                                                    v41 = ((char *)(v35)) + (uint64_t)v40 * 656;
                                                    v42 = *(uint128_t *)v41;
                                                    v43 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v42));
                                                    if (v43 != 0) {
                                                        v44 = ((char *)(v41)) + 16;
                                                        v45 = (uint16_t)v43;
                                                        do {
                                                            v46 = ctz32(v45);
                                                            if (*(uint32_u *)(((char *)(v44)) + (uint64_t)v46 * 40) != (uint32_t)v30) goto continue_143dc13b7;
                                                            v47 = v34 << 4;
                                                            v48 = v46 | (v40 << 4);
                                                            if (v48 == v47) {
                                                                v49 = v47;
                                                                v50 = v49 >> 4;
                                                                v51 = v49 & 0xf;
                                                                goto break_b198;
                                                            }
                                                            v52 = v48;
                                                            do {
                                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v52 >> 4) * 656 + (v52 & 0xf)))) goto continue_143dc16a8;
                                                                v53 = v52;
                                                                v50 = v53 >> 4;
                                                                v51 = v53 & 0xf;
                                                                goto break_b198;
                                                            continue_143dc16a8:
                                                                v54 = v52 + 1;
                                                                v52 = v54;
                                                            } while (v47 != v52);
                                                            v55 = v47;
                                                            v50 = v55 >> 4;
                                                            v51 = v55 & 0xf;
                                                            goto break_b198;
                                                        continue_143dc13b7:
                                                            v56 = (v45 - 1) & v45;
                                                            v45 = v56;
                                                        } while (v45 != 0);
                                                    }
                                                    v57 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                                    if (v57 != 0) break;
                                                    v39 = v40 + 1;
                                                }
                                                v58 = a1->f0x2c_32;
                                                if (v58 != v34 * 1392 / 100) {
                                                    v59 = ctz32(v57);
                                                    *(uint8_t *)(((char *)(v41)) + v59) = *(uint32_u *)&local_4ec[8];
                                                    a1->f0x2c_32 = a1->f0x2c_32 + 1;
                                                    v35 = (void *)a1->f0x30_64;
                                                    v61 = a1->f0x28_32 << 4;
                                                    v60 = (v40 << 4) | v59;
                                                    if (v60 == v61) {
                                                        v62 = v60;
                                                    } else {
                                                        v62 = v60;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v62 >> 4) * 656 + (v62 & 0xf)))) break;
                                                            v63 = v62 + 1;
                                                            if (v61 == v63) {
                                                                v62 = v61;
                                                                break;
                                                            }
                                                            v62 = v63;
                                                        }
                                                    }
                                                    v51 = v62 & 0xf;
                                                    v50 = v62 >> 4;
                                                    v64 = v50 * 656 + (uint64_t)v35 + v51 * 40;
                                                    *(uint32_u *)(v64 + 16) = v30;
                                                    *(uint64_u *)(v64 + 24) = 0;
                                                    *(uint32_u *)(v64 + 32) = 0;
                                                    *(uint64_u *)(v64 + 40) = 0;
                                                    *(uint32_u *)(v64 + 48) = 0;
                                                    break;
                                                }
                                                v36 = v58;
                                                v37 = v34;
                                            }
                                            *(ptr_u *)&local_4c0[16] = v35;
                                            v65 = v36 << 1;
                                            v66 = mulhi_u64((uint64_t)(v65 < 17 ? 16 : v65) * 100 + 86, 0x2f149902f149903) - 1;
                                            v67 = (v66 >> 1) | v66;
                                            v68 = (v67 >> 2) | v67;
                                            v69 = (v68 >> 4) | v68;
                                            v70 = (v69 >> 8) | v69;
                                            v71 = ((v70 >> 16) | v70) + 1;
                                            v72 = (v71 >> 4) * 656;
                                            v73 = sub_144d9c140(16, v72);
                                            a1->f0x30_64 = v73;
                                            a1->f0x28_32 = (uint32_t)(v71 >> 4);
                                            v74 = 0;
                                            do {
                                                *(uint64_u *)(v73 + v74) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v73 + v74))) + 8) = 0x8080808080808080;
                                                v74 = v74 + 656;
                                            } while (v72 != v74);
                                            a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                            if (v37 != 0) {
                                                v75 = *(ptr_u *)&local_4c0[16];
                                                *(ptr_u *)&local_4c0[24] = ((char *)(v75)) + (uint64_t)v37 * 656;
                                                do {
                                                    *(ptr_u *)&local_4c0[40] = v75;
                                                    *(ptr_u *)&local_4c0[32] = ((char *)(v75)) + 16;
                                                    v76 = 0;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + v76))) goto continue_b188;
                                                        v77 = *(ptr_u *)&local_4c0[32];
                                                        v78 = a1->f0x28_32;
                                                        *(uint64_u *)&local_4c0[48] = v76;
                                                        v79 = ((char *)(v77)) + v76 * 40;
                                                        v80 = *(uint32_u *)v79;
                                                        *(uint32_u *)&local_4ec[16] = ((uint64_t)v80 & 0xffffffffffffff00) | ((uint8_t)v80 & 0x7f);
                                                        v81 = (v78 - 1) & (v80 >> 7);
                                                        do {
                                                            v82 = a1->f0x30_64 + (uint64_t)v81 * 656;
                                                            v83 = *(uint128_t *)v82;
                                                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                                            if (__builtin_expect(!!(v84 == 0), 0)) {
                                                                v1 = (struct s_143dc0730_32 *)(uint64_t)v84;
                                                                goto continue_b187;
                                                            }
                                                            v85 = ctz32(v84);
                                                            *(uint8_t *)(v82 + v85) = *(uint32_u *)&local_4ec[16];
                                                            v86 = (void *)(v82 + v85 * 40);
                                                            *(uint32_u *)(((char *)(v86)) + 16) = *(uint32_u *)v79;
                                                            v87 = ((char *)(v79)) + 8;
                                                            *(uint64_u *)(((char *)(v86)) + 24) = *(uint64_u *)v87;
                                                            v88 = ((char *)(v79)) + 16;
                                                            *(uint32_u *)(((char *)(v86)) + 32) = *(uint32_u *)v88;
                                                            *(uint64_u *)v87 = 0;
                                                            *(uint32_u *)v88 = 0;
                                                            v89 = ((char *)(v79)) + 24;
                                                            *(uint64_u *)(((char *)(v86)) + 40) = *(uint64_u *)v89;
                                                            v90 = ((char *)(v79)) + 32;
                                                            *(uint32_u *)(((char *)(v86)) + 48) = *(uint32_u *)v90;
                                                            *(uint64_u *)v89 = 0;
                                                            *(uint32_u *)v90 = 0;
                                                            *(uint8_t *)(((char *)(v75)) + v76) = 128;
                                                            v91 = *(uint16_u *)(((char *)(v79)) + 18);
                                                            if (v91 == 0) {
                                                                v1 = (struct s_143dc0730_32 *)(uint64_t)v84;
                                                                break;
                                                            }
                                                            v92 = ((struct s_143dc0730_37 *)(*(ptr_u *)v87));
                                                            *(uint32_u *)&local_4ec[20] = v84;
                                                            v93 = ((uint32_t)v91 << 4) + (uint64_t)v92;
                                                            v94 = v92;
                                                            do {
                                                                v95 = v94->f0xa_16;
                                                                if (v95 == 0) goto continue_b184;
                                                                v96 = (void *)v94->f0x0_64;
                                                                v97 = (uint64_t)((uint32_t)v95 << 3) * 3;
                                                                v98 = 0;
                                                                do {
                                                                    v99 = ((char *)(v96)) + v98;
                                                                    if (*(uint16_u *)(((char *)(v99)) + 18) == 0) goto continue_b181;
                                                                    v100 = *(uint64_u *)(((char *)(v99)) + 8);
                                                                    if (v100 != 0) {
                                                                        sub_144d9c130(v100);
                                                                    }
                                                                continue_b181:
                                                                    v98 = v98 + 24;
                                                                } while (v97 != v98);
                                                                if (v96 != NULL) {
                                                                    sub_144d9c130(((uint64_t)(v96)));
                                                                }
                                                            continue_b184:
                                                                v94 = ((struct s_143dc0730_37 *)(((char *)((void *)v94)) + 16));
                                                            } while ((uint64_t)v94 != v93);
                                                            a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                                            v75 = *(ptr_u *)&local_4c0[40];
                                                            v76 = *(uint64_u *)&local_4c0[48];
                                                            v1 = (struct s_143dc0730_32 *)(uint64_t)*(uint32_u *)&local_4ec[20];
                                                            if (v92 != NULL) {
                                                                sub_144d9c130(((uint64_t)(v92)));
                                                            }
                                                        continue_b187:
                                                            v81 = (v81 + 1) & (a1->f0x28_32 - 1);
                                                        } while ((uint16_t)(uint64_t)v1 == 0);
                                                    continue_b188:
                                                        v76 = v76 + 1;
                                                    } while (v76 != 16);
                                                    v75 = ((char *)(v75)) + 656;
                                                } while ((uint64_t)v75 != *(uint64_u *)&local_4c0[24]);
                                            }
                                            v101 = *(uint64_u *)&local_4c0[16];
                                            v30 = *(uint32_u *)&local_501[13];
                                            if (v101 != 0) {
                                                sub_144d9c130(v101);
                                            }
                                        }
                                    break_b198:
                                        v102 = v50 * 656 + (uint64_t)v35 + v51 * 40;
                                        v103 = (void *)(v102 + 24);
                                        if (*(uint16_u *)(v102 + 32) != *(uint16_u *)&local_4ec[6]) {
                                            v104 = *(uint16_u *)(v102 + 34);
                                            if (v104 != 0) {
                                                v105 = ((struct s_143dc0730_39 *)(*(ptr_u *)v103));
                                                v106 = ((uint32_t)v104 << 4) + (uint64_t)v105;
                                                v107 = v105;
                                                do {
                                                    v108 = v107->f0xa_16;
                                                    if (v108 == 0) goto continue_b217;
                                                    v1 = (struct s_143dc0730_32 *)v107->f0x0_64;
                                                    v109 = (uint64_t)((uint32_t)v108 << 3) * 3;
                                                    v110 = 0;
                                                    do {
                                                        v111 = ((char *)((void *)v1)) + v110;
                                                        if (*(uint16_u *)(((char *)(v111)) + 18) == 0) goto continue_b214;
                                                        v112 = *(uint64_u *)(((char *)(v111)) + 8);
                                                        if (v112 != 0) {
                                                            sub_144d9c130(v112);
                                                        }
                                                    continue_b214:
                                                        v110 = v110 + 24;
                                                    } while (v109 != v110);
                                                    if (v1 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v1)));
                                                    }
                                                continue_b217:
                                                    v107 = ((struct s_143dc0730_39 *)(((char *)((void *)v107)) + 16));
                                                } while ((uint64_t)v107 != v106);
                                                if (v105 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v105)));
                                                }
                                            }
                                        }
                                        sub_142097ed0(((struct s_1414eb4b0_1 *)(v103)), ((struct s_1414eb4b0_33 *)(local_4d0)));
                                        v113 = (void *)(v102 + 40);
                                        if (*(uint16_u *)(v102 + 48) != *(uint16_u *)&local_4c0[8]) {
                                            v114 = *(uint16_u *)(v102 + 50);
                                            if (v114 != 0) {
                                                v115 = ((struct s_140145b90_0 *)(*(ptr_u *)v113));
                                                v116 = ((uint32_t)v114 << 4) + (uint64_t)v115;
                                                v1 = v115;
                                                do {
                                                    v117 = v1->f0xa_16;
                                                    if (v117 == 0) goto continue_b229;
                                                    v118 = (void *)v1->f0x0_64;
                                                    v119 = (uint64_t)((uint32_t)v117 << 3) * 3;
                                                    v120 = 0;
                                                    do {
                                                        v121 = ((char *)(v118)) + v120;
                                                        if (*(uint16_u *)(((char *)(v121)) + 18) == 0) goto continue_b226;
                                                        v122 = *(uint64_u *)(((char *)(v121)) + 8);
                                                        if (v122 != 0) {
                                                            sub_144d9c130(v122);
                                                        }
                                                    continue_b226:
                                                        v120 = v120 + 24;
                                                    } while (v119 != v120);
                                                    if (v118 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v118)));
                                                    }
                                                continue_b229:
                                                    v1 = ((struct s_140145b90_0 *)(((char *)((void *)v1)) + 16));
                                                } while ((uint64_t)v1 != v116);
                                                if (v115 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v115)));
                                                }
                                            }
                                        }
                                        sub_142097ed0(((struct s_1414eb4b0_1 *)(v113)), ((struct s_1414eb4b0_33 *)(local_4c0)));
                                        v30 = (uint32_t)v30;
                                        a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                    }
                                }
                            }
                        }
                        sub_140467f00(local_348);
                        sub_140467df0(((struct s_140468000_0 *)(local_488)), ((void *)("omit")), ((struct s_140467df0_2 *)(local_348)));
                        *(v256_u *)local_468 = v256(0, 0, 0, 0);
                        v123 = sub_140468000(((struct s_140468000_0 *)(local_348)), ((struct s_140468000_0 *)(local_348)));
                        while ((uint8_t)v123 != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_145292d40(((struct s_140468000_0 *)(local_348)), local_468, 32, 0) == 0), 0)) {
                                *(ptr_u *)&local_548[48] = local_1e8;
                                *(uint32_u *)&local_548[40] = 8;
                                *(uint32_u *)&local_548[32] = 0xead73038;
                                v124 = (uint64_t)&g_146cb4b88;
                                v125 = 1;
                                v126 = 2157;
                            } else {
                                if (__builtin_expect(!!(*(uint32_u *)&local_328[32] != 6), 1)) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_468,   &v127);
                                    v128 = *(uint32_u *)&local_328[32];
                                    *(uint32_u *)&local_328[32] = v128 + 1;
                                    *(uint32_u *)(local_548 + ((int64_t)v128 << 2) + 552) = v127;
                                    goto continue_b50;
                                }
                                *(ptr_u *)&local_548[48] = local_1e8;
                                *(uint32_u *)&local_548[40] = 8;
                                *(uint32_u *)&local_548[32] = 0x7b345d4f;
                                v124 = (uint64_t)&g_146cb4b88;
                                v125 = 1;
                                v126 = 2158;
                            }
                            sub_1402675a0(v124, v125, __noarg, v126, *(uint32_u *)&local_548[32], *(uint32_u *)&local_548[40]);
                        continue_b50:
                            v123 = sub_140467f40(((struct s_140467f40_0 *)(local_348)), ((struct s_140468000_0 *)(local_348)));
                        }
                        v129 = a1->f0x20_16;
                        v130 = (struct s_143dc0730_33 *)a1->f0x18_64;
                        v131 = a1->f0x10_8 == 0;
                        if (v131) {
                            if (v129 == 0) goto L_b81;
                            v132 = (uint64_t)v129 * 44;
                            v133 = 0;
                            while (*(uint32_u *)(((char *)((void *)v130)) + v133) != (uint32_t)v30) {
                                v133 = v133 + 44;
                                if (v132 == v133) goto L_b81;
                            }
                        } else {
                            if (v129 == 0) goto L_b81;
                            v134 = v129;
                            v135 = v130;
                            v136 = v129;
                            do {
                                v134 = v134 >> 1;
                                v137 = ((char *)((void *)v135)) + v134 * 44;
                                if (*(uint32_u *)v137 < (uint32_t)v30) {
                                    v134 = ~v134 + v136;
                                    v135 = ((struct s_143dc0730_33 *)(((char *)(v137)) + 44));
                                }
                                v136 = v134;
                            } while (v136 > 0);
                            if ((uint64_t)v135 == (uint64_t)v129 * 44 + (uint64_t)v130 || v135->f0x0_32 != (uint32_t)v30) goto L_b81;
                        }
                        if (v131) {
                            if (__builtin_expect(!!(v129 == 0), 1)) {
                                v138 = (uint64_t)local_408;
                                goto L_b103;
                            }
                            v139 = v130;
                            v140 = 0;
                            while (v139->f0x0_32 != (uint32_t)v30) {
                                v140 = v140 + 1;
                                if (v129 == v140) {
                                    v138 = (uint64_t)local_408;
                                    goto L_b103;
                                }
                                v139 = ((struct s_143dc0730_33 *)(((char *)((void *)v139)) + 44));
                            }
                            v138 = (uint64_t)local_408;
                        } else {
                            if (v129 == 0) {
                                v138 = (uint64_t)local_408;
                                goto L_b103;
                            }
                            v141 = v129;
                            v142 = v130;
                            v143 = v129;
                            do {
                                v141 = v141 >> 1;
                                v144 = ((char *)((void *)v142)) + v141 * 44;
                                if (*(uint32_u *)v144 < (uint32_t)v30) {
                                    v141 = ~v141 + v143;
                                    v142 = ((struct s_143dc0730_33 *)(((char *)(v144)) + 44));
                                }
                                v143 = v141;
                            } while (v143 > 0);
                            if ((uint64_t)v142 == (uint64_t)v129 * 44 + (uint64_t)v130 || v142->f0x0_32 != (uint32_t)v30) {
                                v138 = (uint64_t)local_408;
                                goto L_b103;
                            }
                            v140 = ((uint64_t)v142 - (uint64_t)v130) / 44;
                            v138 = (uint64_t)local_408;
                        }
                        if ((int32_t)v140 >= 0) {
                            v145 = ((char *)((void *)v130)) + (uint64_t)((uint32_t)v140 & 0x7fffffff) * 44;
                            v146 = ((char *)(v145)) + 4;
                            *(uint64_u *)v146 = *(uint64_u *)local_328;
                            if ((void *)v146 != local_328) {
                                v147 = *(uint32_u *)&local_328[32];
                                *(uint32_u *)(((char *)(v145)) + 36) = v147;
                                if (v147 != 0) {
                                    v148 = (int64_t)v147 << 2;
                                    v149 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v146)) + v149 + 8) = *(uint32_u *)(local_548 + v149 + 552);
                                        v149 = v149 + 4;
                                    } while (v148 != v149);
                                }
                            }
                            *(uint8_t *)(((char *)(v145)) + 40) = *(uint8_t *)&local_328[36];
                            goto L_b103;
                        L_b81:
                            a1->f0x10_8 = 0;
                            if (v129 != a1->f0x22_16) {
                                v150 = v129;
                                v151 = ((struct s_143dc0730_34 *)(*(ptr_u *)&local_501[1]));
                                v152 = v130;
                            } else {
                                *(uint32_u *)&local_501[13] = v30;
                                v153 = (uint64_t)v129 + 16;
                                v152 = (struct s_143dc0730_33 *)sub_144d9c140(4, v153 * 44);
                                v154 = (uint64_t)v129 * 44;
                                if (v129 != 0) {
                                    v155 = ((char *)((void *)v130)) + v154;
                                    v156 = ((char *)((void *)v152)) + 12;
                                    v157 = v152;
                                    v158 = v130;
                                    v159 = 0;
                                    do {
                                        if (v157 == NULL) goto continue_b89;
                                        v157->f0x0_32 = v158->f0x0_32;
                                        v157->f0x4_64 = v158->f0x4_64;
                                        v160 = ((char *)(v156)) + v159 * 44;
                                        *(uint128_u *)v160 = 0;
                                        *(uint64_u *)(((char *)(v160)) + 16) = 0;
                                        v161 = v158->f0x24_32;
                                        v157->f0x24_32 = v161;
                                        if (v161 != 0) {
                                            v162 = (int64_t)v161 << 2;
                                            v163 = 0;
                                            do {
                                                v164 = *(uint32_u *)(((char *)((void *)v158)) + v163 + 12);
                                                *(uint32_u *)(((char *)((void *)v157)) + v163 + 12) = v164;
                                                v163 = v163 + 4;
                                            } while (v162 != v163);
                                            v1 = (struct s_143dc0730_32 *)(uint64_t)v164;
                                        }
                                        v157->f0x28_8 = v158->f0x28_8;
                                    continue_b89:
                                        v158 = ((struct s_143dc0730_33 *)(((char *)((void *)v158)) + 44));
                                        v157 = ((struct s_143dc0730_33 *)(((char *)((void *)v157)) + 44));
                                        v159 = v159 + 1;
                                    } while (v158 != v155);
                                }
                                v165 = ((char *)((void *)v152)) + v154;
                                v166 = 0;
                                do {
                                    v167 = ((char *)(v165)) + v166;
                                    if (v167 != NULL) {
                                        *(uint64_u *)v167 = 0x3f80000000000000;
                                        *(uint32_u *)(((char *)(v167)) + 8) = 0;
                                        *(uint128_u *)(((char *)(v167)) + 12) = 0;
                                        *(uint64_u *)(((char *)(v167)) + 28) = 0;
                                        *(uint32_u *)(((char *)(v167)) + 36) = 0;
                                        *(uint8_t *)(((char *)(v167)) + 40) = 0;
                                    }
                                    v166 = v166 + 44;
                                } while (v166 != 704);
                                if (v130 != NULL) {
                                    sub_144d9c130(((uint64_t)(v130)));
                                }
                                v151 = ((struct s_143dc0730_34 *)(*(ptr_u *)&local_501[1]));
                                v151->f0x22_16 = v153;
                                v151->f0x18_64 = (uint64_t)v152;
                                v150 = v151->f0x20_16;
                                v30 = *(uint32_u *)&local_501[13];
                            }
                            v151->f0x20_16 = v150 + 1;
                            v168 = ((char *)((void *)v152)) + (uint64_t)(uint16_t)v150 * 44;
                            v169 = ((char *)(v168)) + 4;
                            *(uint32_u *)v168 = v30;
                            *(uint64_u *)v169 = *(uint64_u *)local_328;
                            if ((void *)v169 == local_328) {
                                a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                *(uint8_t *)(((char *)(v168)) + 40) = *(uint8_t *)&local_328[36];
                                v138 = (uint64_t)local_408;
                            } else {
                                v170 = *(uint32_u *)&local_328[32];
                                *(uint32_u *)(((char *)(v168)) + 36) = v170;
                                if (v170 == 0) {
                                    a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                    *(uint8_t *)(((char *)(v168)) + 40) = *(uint8_t *)&local_328[36];
                                    v138 = (uint64_t)local_408;
                                } else {
                                    v171 = (int64_t)v170 << 2;
                                    v172 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v168)) + v172 + 12) = *(uint32_u *)(local_548 + v172 + 552);
                                        v172 = v172 + 4;
                                    } while (v171 != v172);
                                    a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                                    *(uint8_t *)(((char *)(v168)) + 40) = *(uint8_t *)&local_328[36];
                                    v138 = (uint64_t)local_408;
                                }
                            }
                        }
                    L_b103:
                        sub_140467f00(((void *)(v138)));
                        if (__builtin_expect(!!((uint32_t)v30 == 0x48275716), 1)) {
                            if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_488)), ((void *)("config")), ((struct s_140467df0_2 *)(v138))) != 0) {
                                sub_1441f0b80(((struct s_140468000_0 *)(v138)));
                            }
                        }
                        v173 = sub_140467f40(((struct s_140467f40_0 *)(local_488)), ((struct s_140468000_0 *)(local_488)));
                        v174 = ((struct s_143dc0730_33 *)(*(ptr_u *)&local_408[8]));
                        v8 = (uint32_t)v173;
                        if (v174 != NULL) {
                            v175 = atomic_add32((uint64_t)&v174->f0x8_32, 0xffffffff);
                            if (v175 == 1) {
                                VCALL(v174, 1)(v174);
                                v176 = atomic_add32((uint64_t)&v174->f0xc_32, 0xffffffff);
                                if (v176 == 1) {
                                    VCALL(v174, 2)(v174);
                                }
                            }
                        }
                        v177 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_348[8]));
                        if (v177 != NULL) {
                            v178 = atomic_add32((uint64_t)&v177->f0x8_32, 0xffffffff);
                            if (v178 == 1) {
                                v177->vt->vf1(v177);
                                v179 = atomic_add32((uint64_t)&v177->f0xc_32, 0xffffffff);
                                if (v179 == 1) {
                                    v177->vt->vf2(v177);
                                }
                            }
                        }
                        v180 = *(uint16_u *)&local_4c0[10];
                        if (v180 != 0) {
                            v181 = ((struct s_143dc0730_36 *)(*(ptr_u *)local_4c0));
                            v182 = ((uint32_t)v180 << 4) + (uint64_t)v181;
                            v183 = v181;
                            do {
                                v184 = v183->f0xa_16;
                                if (v184 == 0) goto continue_b124;
                                v185 = (void *)v183->f0x0_64;
                                v186 = (uint64_t)((uint32_t)v184 << 3) * 3;
                                v187 = 0;
                                do {
                                    v188 = ((char *)(v185)) + v187;
                                    if (*(uint16_u *)(((char *)(v188)) + 18) == 0) goto continue_b121;
                                    v189 = *(uint64_u *)(((char *)(v188)) + 8);
                                    if (v189 != 0) {
                                        sub_144d9c130(v189);
                                    }
                                continue_b121:
                                    v187 = v187 + 24;
                                } while (v186 != v187);
                                if (v185 != NULL) {
                                    sub_144d9c130(((uint64_t)(v185)));
                                }
                            continue_b124:
                                v183 = ((struct s_143dc0730_36 *)(((char *)((void *)v183)) + 16));
                            } while ((uint64_t)v183 != v182);
                            a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                            if (v181 != NULL) {
                                sub_144d9c130(((uint64_t)(v181)));
                            }
                        }
                        v190 = *(uint16_u *)&local_4d0[10];
                        if (v190 != 0) {
                            v191 = ((struct s_143dc0730_37 *)(*(ptr_u *)local_4d0));
                            v192 = ((uint32_t)v190 << 4) + (uint64_t)v191;
                            v193 = v191;
                            do {
                                v194 = v193->f0xa_16;
                                if (v194 == 0) goto continue_b137;
                                v195 = (void *)v193->f0x0_64;
                                v196 = (uint64_t)((uint32_t)v194 << 3) * 3;
                                v197 = 0;
                                do {
                                    v198 = ((char *)(v195)) + v197;
                                    if (*(uint16_u *)(((char *)(v198)) + 18) == 0) goto continue_b134;
                                    v199 = *(uint64_u *)(((char *)(v198)) + 8);
                                    if (__builtin_expect(!!(v199 != 0), 0)) {
                                        sub_144d9c130(v199);
                                    }
                                continue_b134:
                                    v197 = v197 + 24;
                                } while (v196 != v197);
                                if (v195 != NULL) {
                                    sub_144d9c130(((uint64_t)(v195)));
                                }
                            continue_b137:
                                v193 = ((struct s_143dc0730_37 *)(((char *)((void *)v193)) + 16));
                            } while ((uint64_t)v193 != v192);
                            a1 = ((struct s_143dc0730_0 *)(*(ptr_u *)&local_501[1]));
                            if (v191 != NULL) {
                                sub_144d9c130(((uint64_t)(v191)));
                            }
                        }
                        v200 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_368[8]));
                        if (v200 == NULL) goto continue_b144;
                        v201 = atomic_add32((uint64_t)&v200->f0x8_32, 0xffffffff);
                        if (v201 != 1) goto continue_b144;
                        v200->vt->vf1(v200);
                        v202 = atomic_add32((uint64_t)&v200->f0xc_32, 0xffffffff);
                        if (v202 == 1) {
                            v200->vt->vf2(v200);
                        }
                    continue_b144:
                        if ((uint8_t)v173 == 0) goto L_b239;
                    }
                    sub_1457d1ec0(v22, v23, v24, v25);
                    v7 = 14;
                    v2 = 0;
                    goto L_b247;
                }
                v8 = (uint64_t)local_448;
            L_b239:
                if (a1->f0x10_8 == 0) {
                    v203 = a1->f0x20_16;
                    if (v203 != 0) {
                        v204 = (struct s_143dc0730_33 *)a1->f0x18_64;
                        sub_143dc1c00(((struct s_143dc1c00_0 *)(v204)), ((struct s_143dc1c00_0 *)(((char *)((void *)v204)) + (uint64_t)v203 * 44)), v203);
                    }
                    a1->f0x10_8 = 1;
                }
                sub_145db1c30(((struct s_145db1c30_0 *)(((char *)((void *)a1)) + 56)), a1->f0x78_32);
                a1->f0x80_8 = local_502;
                a1->f0x81_8 = *(uint8_t *)local_501;
                v7 = 0;
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            L_b247:
                v205 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_488[8]));
                if (v205 != NULL) {
                    v206 = atomic_add32((uint64_t)&v205->f0x8_32, 0xffffffff);
                    if (v206 == 1) {
                        v205->vt->vf1(v205);
                        v207 = atomic_add32((uint64_t)&v205->f0xc_32, 0xffffffff);
                        if (v207 == 1) {
                            v205->vt->vf2(v205);
                        }
                    }
                }
            }
            v208 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_3e8[8]));
            if (v208 != NULL) {
                v209 = atomic_add32((uint64_t)&v208->f0x8_32, 0xffffffff);
                if (v209 == 1) {
                    v208->vt->vf1(v208);
                    v210 = atomic_add32((uint64_t)&v208->f0xc_32, 0xffffffff);
                    if (v210 == 1) {
                        v208->vt->vf2(v208);
                    }
                }
            }
        } else {
            sub_143dc1b20(a1);
            v7 = 1;
            v8 = (uint64_t)local_448;
            v2 = 0;
        }
        v211 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_448[8]));
        if (v211 != NULL) {
            v212 = atomic_add32((uint64_t)&v211->f0x8_32, 0xffffffff);
            if (v212 == 1) {
                v211->vt->vf1(v211);
                v213 = atomic_add32((uint64_t)&v211->f0xc_32, 0xffffffff);
                if (v213 == 1) {
                    v211->vt->vf2(v211);
                }
            }
        }
        if (v7 != 0) {
            if (v7 != 14) {
                v214 = (v8 & 0xffffffffffffff00) | 1;
                goto L_b12;
            }
            sub_145db1be0(a1);
        }
    }
    v214 = v2;
    sub_1457d2040(((struct s_1457d2040_0 *)(local_328)), 0, 0, 0, 0, 0);
    ((struct class_14654cc20 *)((struct class_14654cc20 *)local_1e8))->ctor(local_328);
    if (a1->f0x80_8 != 1) {
        v215 = 0;
        sub_145f057e0(v215);
    } else {
        v216 = sub_145aaa710(local_1e8);
        v217 = (uint8_t)v216 ^ 1;
        sub_145f057e0(v217);
    }
L_b12:
    v218 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_428[8]));
    if (v218 != NULL) {
        v219 = atomic_add32((uint64_t)&v218->f0x8_32, 0xffffffff);
        if (v219 == 1) {
            v218->vt->vf1(v218);
            v220 = atomic_add32((uint64_t)&v218->f0xc_32, 0xffffffff);
            if (v220 == 1) {
                v218->vt->vf2(v218);
            }
        }
    }
    return v214;
}

void sub_143dc1b20(struct s_143dc1b20_0 *a1)
{
    sub_145897b50(a1);
    a1->f0x80_8 = 0;
    return;
}

void sub_143dc1b40(struct s_143dc1b40_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 0x1b838;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x1b870_32 != a2) {
        a1->f0x1b870_32 = a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_143dc1b80(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1 != NULL ? (uint64_t)a1 : (uint64_t)&g_14678d1bb,   &v1);
    v2 = 1;
    if (!(!((int32_t)v1 > 125735236))) {
        if (__builtin_expect(!!((uint32_t)v1 == 0x680db0b0), 0)) {
            v3 = 3;
            *(uint8_t *)a2 = v3;
            return v2;
        }
        if ((uint32_t)v1 == 0xaddd94c) {
            v3 = 4;
            *(uint8_t *)a2 = v3;
            return v2;
        }
        if ((uint32_t)v1 == 0x77e9145) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return v2;
        }
    } else {
        if (__builtin_expect(!!((uint32_t)v1 == 0x680db0b0), 0)) {
            v3 = 1;
            *(uint8_t *)a2 = v3;
            return v2;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 0xaddd94c), 0)) {
            v3 = 2;
            *(uint8_t *)a2 = v3;
            return v2;
        }
        if ((uint32_t)v1 == 0x40f9bef) {
            v3 = 255;
            *(uint8_t *)a2 = v3;
            return v2;
        }
    }
    v3 = 0;
    v2 = 0;
    *(uint8_t *)a2 = v3;
    return v2;
}

void sub_143dc1c00(struct s_143dc1c00_0 *a1, struct s_143dc1c00_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v11, v12, v20, v21, v23, v24, v26, v27, v35, v36, v41, v42, v45, v46,
        v50, v51, v53, v54, v56, v57, v59, v60, v62, v63, v65, v66, v72, v73, v78, v79, v82, v83, v87,
        v88, v93, v94, v97, v98, v100, v101, v104, v105, v108, v109, v111, v113, v116, v117, v122, v123,
        v126, v127, v136, v137, v143, v144, v150, v151, v158, v159;
    struct s_143dc1c00_0 *v2, *v6, *v13, *v14, *v15, *v16, *v29, *v31, *v67, *v90, *v118, *v131;
    struct s_143dc29a0_1 *v3, *v7;
    void *v10, *v32, *v33, *v37, *v38, *v39, *v43, *v68, *v69, *v70, *v74, *v75, *v76, *v80, *v84, *v85,
        *v89, *v91, *v95, *v102, *v106, *v112, *v114, *v119, *v120, *v124, *v130, *v132, *v145, *v153,
        *v154, *v156, *v160;
    uint32_t v17, v18, v28, v30, v47, v48, v133, v135, v139, v140, v147, v148;
    int32_t v19, v22, v25, v34, v40, v44, v49, v52, v55, v58, v61, v64, v71, v77, v81, v86, v92, v96,
        v99, v103, v107, v115, v121, v125, v134, v142, v149, v157, v161;
    int64_t v110, v128;
    struct s_143dc1c00_32 *v129, *v138, *v141, *v146, *v152, *v155;
    uint8_t local_d8[44];
    uint8_t local_ac[12];
    uint8_t local_a0[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1451), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)&local_a0[56] = v2;
                v3 = ((struct s_143dc1c00_0 *)(((char *)((void *)a2)) - 44));
                *(uint64_u *)&local_a0[64] = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * 3353953467947191203) >> 1) * 44;
                v2 = ((struct s_143dc1c00_0 *)(((char *)((void *)a1)) + v5));
                *(uint64_u *)&local_a0[48] = v5;
                if ((int64_t)v4 < 1761) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = ((v4 >> 2) * 0x2e8ba2e8ba2e8ba3 + 1) >> 3;
                    v9 = v8 * 44;
                    *(uint64_u *)&local_a0[32] = v8 << 1;
                    v10 = ((char *)((void *)a1)) + v9;
                    *(ptr_u *)&local_a0[40] = v10;
                    sub_143dc29a0(a1, ((struct s_143dc1c00_0 *)(v10)), ((struct s_143dc1c00_0 *)(((char *)((void *)a1)) + v8 * 88)));
                    v11 = v8 * 0xffffffffffffffd4;
                    sub_143dc29a0(((struct s_143dc1c00_0 *)(((char *)((void *)v2)) + v11)), v2, ((struct s_143dc1c00_0 *)(((char *)((void *)v2)) + v9)));
                    v7 = ((struct s_143dc1c00_0 *)(((char *)((void *)v3)) + v11));
                    sub_143dc29a0(((struct s_143dc1c00_0 *)(((char *)((void *)v3)) + *(uint64_u *)&local_a0[32] * 0xffffffffffffffd4)), v7, v3);
                    v6 = ((struct s_143dc1c00_0 *)(*(ptr_u *)&local_a0[40]));
                }
                sub_143dc29a0(v6, v2, v7);
                v12 = *(uint64_u *)&local_a0[64];
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v13 = ((struct s_143dc1c00_0 *)(((char *)((void *)v2)) - 44));
                    if (v2->f0x0_32 != v13->f0x0_32) break;
                    v2 = v13;
                }
                v14 = ((struct s_143dc1c00_0 *)(((char *)((void *)a1)) + *(uint64_u *)&local_a0[48] + 44));
                while ((uint64_t)v14 < (uint64_t)a2) {
                    if (v2->f0x0_32 != v14->f0x0_32) break;
                    v14 = ((struct s_143dc1c00_0 *)(((char *)((void *)v14)) + 44));
                }
                v15 = v14;
                v16 = v2;
                for (;;) {
                    for (; (uint64_t)v15 < (uint64_t)a2; v15 = ((struct s_143dc1c00_0 *)((uint64_t)v15 + 44))) {
                        v17 = v2->f0x0_32;
                        v18 = v15->f0x0_32;
                        if (v17 < v18) continue;
                        if (v17 > v18) break;
                        if (v14 != v15) {
                            *(uint32_u *)local_ac = v14->f0x0_32;
                            *(uint64_u *)&local_ac[4] = v14->f0x4_64;
                            *(uint128_u *)local_a0 = 0;
                            *(uint64_u *)&local_a0[16] = 0;
                            v19 = v14->f0x24_32;
                            *(uint32_u *)&local_a0[24] = v19;
                            if (v19 != 0) {
                                v20 = (int64_t)v19 << 2;
                                v21 = 0;
                                do {
                                    *(uint32_u *)(local_d8 + v21 + 56) = *(uint32_u *)(((char *)((void *)v14)) + v21 + 12);
                                    v21 = v21 + 4;
                                } while (v20 != v21);
                            }
                            *(uint8_t *)&local_a0[28] = v14->f0x28_8;
                            v14->f0x0_32 = v15->f0x0_32;
                            v14->f0x4_64 = v15->f0x4_64;
                            v22 = v15->f0x24_32;
                            v14->f0x24_32 = v22;
                            if (v22 != 0) {
                                v23 = (int64_t)v22 << 2;
                                v24 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v14)) + v24 + 12) = *(uint32_u *)(((char *)((void *)v15)) + v24 + 12);
                                    v24 = v24 + 4;
                                } while (v23 != v24);
                            }
                            v14->f0x28_8 = v15->f0x28_8;
                            v15->f0x0_32 = *(uint32_u *)local_ac;
                            v15->f0x4_64 = *(uint64_u *)&local_ac[4];
                            if ((void *)local_ac != v15) {
                                v25 = *(uint32_u *)&local_a0[24];
                                v15->f0x24_32 = v25;
                                if (v25 != 0) {
                                    v26 = (int64_t)v25 << 2;
                                    v27 = 0;
                                    do {
                                        *(uint32_u *)(((char *)((void *)v15)) + v27 + 12) = *(uint32_u *)(local_d8 + v27 + 56);
                                        v27 = v27 + 4;
                                    } while (v26 != v27);
                                }
                            }
                            v15->f0x28_8 = *(uint8_t *)&local_a0[28];
                        }
                        v14 = ((struct s_143dc1c00_0 *)(((char *)((void *)v14)) + 44));
                    }
                    if ((uint64_t)v16 > (uint64_t)a1) {
                        for (;;) {
                            v28 = v2->f0x0_32;
                            v29 = ((struct s_143dc1c00_0 *)(((char *)((void *)v16)) - 44));
                            v30 = v29->f0x0_32;
                            if (v30 >= v28) {
                                if (v30 > v28) break;
                                v31 = ((struct s_143dc1c00_0 *)(((char *)((void *)v2)) - 44));
                                if (v2 == v16) {
                                    v2 = v31;
                                    goto continue_b78;
                                }
                                *(uint32_u *)local_ac = v31->f0x0_32;
                                v32 = ((char *)((void *)v2)) - 40;
                                *(uint64_u *)&local_ac[4] = *(uint64_u *)v32;
                                *(uint128_u *)local_a0 = 0;
                                *(uint64_u *)&local_a0[16] = 0;
                                v33 = ((char *)((void *)v2)) - 8;
                                v34 = *(uint32_u *)v33;
                                *(uint32_u *)&local_a0[24] = v34;
                                if (v34 != 0) {
                                    v35 = (int64_t)v34 << 2;
                                    v36 = 0;
                                    do {
                                        *(uint32_u *)(local_d8 + v36 + 56) = *(uint32_u *)(((char *)((void *)v2)) + v36 - 32);
                                        v36 = v36 + 4;
                                    } while (v35 != v36);
                                }
                                v37 = ((char *)((void *)v2)) - 4;
                                *(uint8_t *)&local_a0[28] = *(uint8_t *)v37;
                                v31->f0x0_32 = v29->f0x0_32;
                                v38 = ((char *)((void *)v16)) - 40;
                                *(uint64_u *)v32 = *(uint64_u *)v38;
                                v39 = ((char *)((void *)v16)) - 8;
                                v40 = *(uint32_u *)v39;
                                *(uint32_u *)v33 = v40;
                                if (v40 != 0) {
                                    v41 = (int64_t)v40 << 2;
                                    v42 = 0;
                                    do {
                                        *(uint32_u *)(((char *)((void *)v2)) + v42 - 32) = *(uint32_u *)(((char *)((void *)v16)) + v42 - 32);
                                        v42 = v42 + 4;
                                    } while (v41 != v42);
                                }
                                v43 = ((char *)((void *)v16)) - 4;
                                *(uint8_t *)v37 = *(uint8_t *)v43;
                                v29->f0x0_32 = *(uint32_u *)local_ac;
                                *(uint64_u *)v38 = *(uint64_u *)&local_ac[4];
                                if ((void *)local_ac != v29) {
                                    v44 = *(uint32_u *)&local_a0[24];
                                    *(uint32_u *)v39 = v44;
                                    if (v44 != 0) {
                                        v45 = (int64_t)v44 << 2;
                                        v46 = 0;
                                        do {
                                            *(uint32_u *)(((char *)((void *)v16)) + v46 - 32) = *(uint32_u *)(local_d8 + v46 + 56);
                                            v46 = v46 + 4;
                                        } while (v45 != v46);
                                    }
                                }
                                *(uint8_t *)v43 = *(uint8_t *)&local_a0[28];
                                v2 = v31;
                            }
                        continue_b78:
                            if ((uint64_t)v29 <= (uint64_t)a1) goto L_b81;
                            v16 = v29;
                        }
                    }
                    v29 = v16;
                L_b81:
                    if (v15 == a2 && v29 == a1) break;
                    if (v29 == a1) {
                        v47 = v2->f0x0_32;
                        if (v14 == v15) {
                            v48 = v47;
                        } else {
                            *(uint32_u *)local_ac = v47;
                            *(uint64_u *)&local_ac[4] = v2->f0x4_64;
                            *(uint128_u *)local_a0 = 0;
                            *(uint64_u *)&local_a0[16] = 0;
                            v49 = v2->f0x24_32;
                            *(uint32_u *)&local_a0[24] = v49;
                            if (v49 != 0) {
                                v50 = (int64_t)v49 << 2;
                                v51 = 0;
                                do {
                                    *(uint32_u *)(local_d8 + v51 + 56) = *(uint32_u *)(((char *)((void *)v2)) + v51 + 12);
                                    v51 = v51 + 4;
                                } while (v50 != v51);
                            }
                            *(uint8_t *)&local_a0[28] = v2->f0x28_8;
                            v2->f0x0_32 = v14->f0x0_32;
                            v2->f0x4_64 = v14->f0x4_64;
                            if (v2 != v14) {
                                v52 = v14->f0x24_32;
                                v2->f0x24_32 = v52;
                                if (v52 != 0) {
                                    v53 = (int64_t)v52 << 2;
                                    v54 = 0;
                                    do {
                                        *(uint32_u *)(((char *)((void *)v2)) + v54 + 12) = *(uint32_u *)(((char *)((void *)v14)) + v54 + 12);
                                        v54 = v54 + 4;
                                    } while (v53 != v54);
                                }
                            }
                            v2->f0x28_8 = v14->f0x28_8;
                            v14->f0x0_32 = *(uint32_u *)local_ac;
                            v14->f0x4_64 = *(uint64_u *)&local_ac[4];
                            if ((void *)local_ac != v14) {
                                v55 = *(uint32_u *)&local_a0[24];
                                v14->f0x24_32 = v55;
                                if (v55 != 0) {
                                    v56 = (int64_t)v55 << 2;
                                    v57 = 0;
                                    do {
                                        *(uint32_u *)(((char *)((void *)v14)) + v57 + 12) = *(uint32_u *)(local_d8 + v57 + 56);
                                        v57 = v57 + 4;
                                    } while (v56 != v57);
                                }
                            }
                            v14->f0x28_8 = *(uint8_t *)&local_a0[28];
                            v48 = v2->f0x0_32;
                        }
                        *(uint32_u *)local_ac = v48;
                        *(uint64_u *)&local_ac[4] = v2->f0x4_64;
                        *(uint128_u *)local_a0 = 0;
                        *(uint64_u *)&local_a0[16] = 0;
                        v58 = v2->f0x24_32;
                        *(uint32_u *)&local_a0[24] = v58;
                        if (v58 != 0) {
                            v59 = (int64_t)v58 << 2;
                            v60 = 0;
                            do {
                                *(uint32_u *)(local_d8 + v60 + 56) = *(uint32_u *)(((char *)((void *)v2)) + v60 + 12);
                                v60 = v60 + 4;
                            } while (v59 != v60);
                        }
                        *(uint8_t *)&local_a0[28] = v2->f0x28_8;
                        v2->f0x0_32 = v15->f0x0_32;
                        v2->f0x4_64 = v15->f0x4_64;
                        if (v2 != v15) {
                            v61 = v15->f0x24_32;
                            v2->f0x24_32 = v61;
                            if (v61 != 0) {
                                v62 = (int64_t)v61 << 2;
                                v63 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v2)) + v63 + 12) = *(uint32_u *)(((char *)((void *)v15)) + v63 + 12);
                                    v63 = v63 + 4;
                                } while (v62 != v63);
                            }
                        }
                        v2->f0x28_8 = v15->f0x28_8;
                        v15->f0x0_32 = *(uint32_u *)local_ac;
                        v15->f0x4_64 = *(uint64_u *)&local_ac[4];
                        if ((void *)local_ac != v15) {
                            v64 = *(uint32_u *)&local_a0[24];
                            v15->f0x24_32 = v64;
                            if (v64 != 0) {
                                v65 = (int64_t)v64 << 2;
                                v66 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v15)) + v66 + 12) = *(uint32_u *)(local_d8 + v66 + 56);
                                    v66 = v66 + 4;
                                } while (v65 != v66);
                            }
                        }
                        v15->f0x28_8 = *(uint8_t *)&local_a0[28];
                        v14 = ((struct s_143dc1c00_0 *)(((char *)((void *)v14)) + 44));
                        v15 = ((struct s_143dc1c00_0 *)(((char *)((void *)v15)) + 44));
                        v2 = ((struct s_143dc1c00_0 *)(((char *)((void *)v2)) + 44));
                        v16 = a1;
                    } else if (v15 == a2) {
                        v67 = ((struct s_143dc1c00_0 *)(((char *)((void *)v2)) - 44));
                        if (v29 != v2) {
                            v68 = ((char *)((void *)v29)) - 44;
                            *(uint32_u *)local_ac = *(uint32_u *)v68;
                            v69 = ((char *)((void *)v29)) - 40;
                            *(uint64_u *)&local_ac[4] = *(uint64_u *)v69;
                            *(uint128_u *)local_a0 = 0;
                            *(uint64_u *)&local_a0[16] = 0;
                            v70 = ((char *)((void *)v29)) - 8;
                            v71 = *(uint32_u *)v70;
                            *(uint32_u *)&local_a0[24] = v71;
                            if (v71 != 0) {
                                v72 = (int64_t)v71 << 2;
                                v73 = 0;
                                do {
                                    *(uint32_u *)(local_d8 + v73 + 56) = *(uint32_u *)(((char *)((void *)v29)) + v73 - 32);
                                    v73 = v73 + 4;
                                } while (v72 != v73);
                            }
                            v74 = ((char *)((void *)v29)) - 4;
                            *(uint8_t *)&local_a0[28] = *(uint8_t *)v74;
                            *(uint32_u *)v68 = v67->f0x0_32;
                            v75 = ((char *)((void *)v2)) - 40;
                            *(uint64_u *)v69 = *(uint64_u *)v75;
                            v76 = ((char *)((void *)v2)) - 8;
                            v77 = *(uint32_u *)v76;
                            *(uint32_u *)v70 = v77;
                            if (v77 != 0) {
                                v78 = (int64_t)v77 << 2;
                                v79 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v29)) + v79 - 32) = *(uint32_u *)(((char *)((void *)v2)) + v79 - 32);
                                    v79 = v79 + 4;
                                } while (v78 != v79);
                            }
                            v80 = ((char *)((void *)v2)) - 4;
                            *(uint8_t *)v74 = *(uint8_t *)v80;
                            v67->f0x0_32 = *(uint32_u *)local_ac;
                            *(uint64_u *)v75 = *(uint64_u *)&local_ac[4];
                            if ((void *)local_ac != v67) {
                                v81 = *(uint32_u *)&local_a0[24];
                                *(uint32_u *)v76 = v81;
                                if (v81 != 0) {
                                    v82 = (int64_t)v81 << 2;
                                    v83 = 0;
                                    do {
                                        *(uint32_u *)(((char *)((void *)v2)) + v83 - 32) = *(uint32_u *)(local_d8 + v83 + 56);
                                        v83 = v83 + 4;
                                    } while (v82 != v83);
                                }
                            }
                            *(uint8_t *)v80 = *(uint8_t *)&local_a0[28];
                        }
                        *(uint32_u *)local_ac = v67->f0x0_32;
                        v84 = ((char *)((void *)v2)) - 40;
                        *(uint64_u *)&local_ac[4] = *(uint64_u *)v84;
                        *(uint128_u *)local_a0 = 0;
                        *(uint64_u *)&local_a0[16] = 0;
                        v85 = ((char *)((void *)v2)) - 8;
                        v86 = *(uint32_u *)v85;
                        *(uint32_u *)&local_a0[24] = v86;
                        if (v86 != 0) {
                            v87 = (int64_t)v86 << 2;
                            v88 = 0;
                            do {
                                *(uint32_u *)(local_d8 + v88 + 56) = *(uint32_u *)(((char *)((void *)v2)) + v88 - 32);
                                v88 = v88 + 4;
                            } while (v87 != v88);
                        }
                        v89 = ((char *)((void *)v2)) - 4;
                        *(uint8_t *)&local_a0[28] = *(uint8_t *)v89;
                        v90 = ((struct s_143dc1c00_0 *)(((char *)((void *)v14)) - 44));
                        v67->f0x0_32 = v90->f0x0_32;
                        v91 = ((char *)((void *)v14)) - 40;
                        *(uint64_u *)v84 = *(uint64_u *)v91;
                        if (v2 != v14) {
                            v92 = *(uint32_u *)(((char *)((void *)v14)) - 8);
                            *(uint32_u *)v85 = v92;
                            if (v92 != 0) {
                                v93 = (int64_t)v92 << 2;
                                v94 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v2)) + v94 - 32) = *(uint32_u *)(((char *)((void *)v14)) + v94 - 32);
                                    v94 = v94 + 4;
                                } while (v93 != v94);
                            }
                        }
                        v95 = ((char *)((void *)v14)) - 4;
                        *(uint8_t *)v89 = *(uint8_t *)v95;
                        v90->f0x0_32 = *(uint32_u *)local_ac;
                        *(uint64_u *)v91 = *(uint64_u *)&local_ac[4];
                        if ((void *)local_ac != v90) {
                            v96 = *(uint32_u *)&local_a0[24];
                            *(uint32_u *)(((char *)((void *)v14)) - 8) = v96;
                            if (v96 != 0) {
                                v97 = (int64_t)v96 << 2;
                                v98 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v14)) + v98 - 32) = *(uint32_u *)(local_d8 + v98 + 56);
                                    v98 = v98 + 4;
                                } while (v97 != v98);
                            }
                        }
                        *(uint8_t *)v95 = *(uint8_t *)&local_a0[28];
                        v14 = v90;
                        v2 = v67;
                        v16 = ((struct s_143dc1c00_0 *)(((char *)((void *)v29)) - 44));
                    } else {
                        *(uint32_u *)local_ac = v15->f0x0_32;
                        *(uint64_u *)&local_ac[4] = v15->f0x4_64;
                        *(uint128_u *)local_a0 = 0;
                        *(uint64_u *)&local_a0[16] = 0;
                        v99 = v15->f0x24_32;
                        *(uint32_u *)&local_a0[24] = v99;
                        if (v99 != 0) {
                            v100 = (int64_t)v99 << 2;
                            v101 = 0;
                            do {
                                *(uint32_u *)(local_d8 + v101 + 56) = *(uint32_u *)(((char *)((void *)v15)) + v101 + 12);
                                v101 = v101 + 4;
                            } while (v100 != v101);
                        }
                        v16 = ((struct s_143dc1c00_0 *)(((char *)((void *)v29)) - 44));
                        *(uint8_t *)&local_a0[28] = v15->f0x28_8;
                        v15->f0x0_32 = v16->f0x0_32;
                        v102 = ((char *)((void *)v29)) - 40;
                        v15->f0x4_64 = *(uint64_u *)v102;
                        if (v15 != v16) {
                            v103 = *(uint32_u *)(((char *)((void *)v29)) - 8);
                            v15->f0x24_32 = v103;
                            if (v103 != 0) {
                                v104 = (int64_t)v103 << 2;
                                v105 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v15)) + v105 + 12) = *(uint32_u *)(((char *)((void *)v29)) + v105 - 32);
                                    v105 = v105 + 4;
                                } while (v104 != v105);
                            }
                        }
                        v106 = ((char *)((void *)v29)) - 4;
                        v15->f0x28_8 = *(uint8_t *)v106;
                        v16->f0x0_32 = *(uint32_u *)local_ac;
                        *(uint64_u *)v102 = *(uint64_u *)&local_ac[4];
                        if ((void *)local_ac != v16) {
                            v107 = *(uint32_u *)&local_a0[24];
                            *(uint32_u *)(((char *)((void *)v29)) - 8) = v107;
                            if (v107 != 0) {
                                v108 = (int64_t)v107 << 2;
                                v109 = 0;
                                do {
                                    *(uint32_u *)(((char *)((void *)v29)) + v109 - 32) = *(uint32_u *)(local_d8 + v109 + 56);
                                    v109 = v109 + 4;
                                } while (v108 != v109);
                            }
                        }
                        *(uint8_t *)v106 = *(uint8_t *)&local_a0[28];
                        v15 = ((struct s_143dc1c00_0 *)(((char *)((void *)v15)) + 44));
                    }
                }
                a3 = (v12 >> 2) + (v12 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_a0[56] - (uint64_t)v14)), 0)) {
                    sub_143dc1c00(v14, a2, a3);
                    a2 = v2;
                } else {
                    sub_143dc1c00(a1, v2, a3);
                    v2 = a2;
                    a1 = v14;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1452) goto L_b1;
            } while (a3 != 0);
        }
        v110 = v1 / 88;
        v111 = v1 / 44;
        v112 = ((char *)((void *)a1)) + v110 * 44 - 32;
        for (;;) {
            v113 = v110 - 1;
            v114 = ((char *)((void *)a1)) + v113 * 44;
            *(uint32_u *)local_ac = *(uint32_u *)v114;
            *(uint64_u *)&local_ac[4] = *(uint64_u *)(((char *)(v114)) + 4);
            *(uint128_u *)local_a0 = 0;
            *(uint64_u *)&local_a0[16] = 0;
            v115 = *(uint32_u *)(((char *)(v114)) + 36);
            *(uint32_u *)&local_a0[24] = v115;
            if (v115 == 0) goto continue_143dc26c5;
            v116 = (int64_t)v115 << 2;
            v117 = 0;
            do {
                *(uint32_u *)(local_d8 + v117 + 56) = *(uint32_u *)(((char *)(v112)) + v117);
                v117 = v117 + 4;
            } while (v116 != v117);
        continue_143dc26c5:
            *(uint8_t *)&local_a0[28] = *(uint8_t *)(((char *)(v114)) + 40);
            sub_143dc27e0(a1, v113, v111, ((struct s_143dc1c00_32 *)(local_ac)));
            if (v110 > 1) {
                v110 = v113;
                v112 = ((char *)(v112)) - 44;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 45) {
            return;
        }
        for (;;) {
            v118 = ((struct s_143dc1c00_0 *)(((char *)((void *)a2)) - 44));
            *(uint32_u *)local_ac = v118->f0x0_32;
            v119 = ((char *)((void *)a2)) - 40;
            *(uint64_u *)&local_ac[4] = *(uint64_u *)v119;
            *(uint128_u *)local_a0 = 0;
            *(uint64_u *)&local_a0[16] = 0;
            v120 = ((char *)((void *)a2)) - 8;
            v121 = *(uint32_u *)v120;
            *(uint32_u *)&local_a0[24] = v121;
            if (v121 != 0) {
                v122 = (int64_t)v121 << 2;
                v123 = 0;
                do {
                    *(uint32_u *)(local_d8 + v123 + 56) = *(uint32_u *)(((char *)((void *)a2)) + v123 - 32);
                    v123 = v123 + 4;
                } while (v122 != v123);
            }
            v124 = ((char *)((void *)a2)) - 4;
            *(uint8_t *)&local_a0[28] = *(uint8_t *)v124;
            v118->f0x0_32 = a1->f0x0_32;
            *(uint64_u *)v119 = a1->f0x4_64;
            if (v118 == a1) goto continue_143dc278e;
            v125 = a1->f0x24_32;
            *(uint32_u *)v120 = v125;
            if (v125 == 0) goto continue_143dc278e;
            v126 = (int64_t)v125 << 2;
            v127 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v127 - 32) = *(uint32_u *)(((char *)((void *)a1)) + v127 + 12);
                v127 = v127 + 4;
            } while (v126 != v127);
        continue_143dc278e:
            v128 = (uint64_t)v118 - (uint64_t)a1;
            *(uint8_t *)v124 = a1->f0x28_8;
            sub_143dc27e0(a1, 0, (v128 >> 2) * 3353953467947191203, ((struct s_143dc1c00_32 *)(local_ac)));
            if (v128 <= 44) {
                return;
            }
            a2 = v118;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v129 = ((struct s_143dc1c00_32 *)(((char *)((void *)a1)) + 44));
    if ((void *)v129 == a2) {
        return;
    }
    v130 = ((char *)((void *)a1)) + 12;
    v131 = a1;
    v132 = ((char *)((void *)a1)) + 56;
    do {
        v133 = v129->f0x0_32;
        *(uint32_u *)local_ac = v133;
        *(uint64_u *)&local_ac[4] = v131->f0x30_64;
        *(uint128_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[16] = 0;
        v134 = v131->f0x50_32;
        *(uint32_u *)&local_a0[24] = v134;
        if (__builtin_expect(!!(v134 == 0), 1)) {
            v135 = v133;
        } else {
            v136 = (int64_t)v134 << 2;
            v137 = 0;
            do {
                *(uint32_u *)(local_d8 + v137 + 56) = *(uint32_u *)(((char *)((void *)v131)) + v137 + 56);
                v137 = v137 + 4;
            } while (v136 != v137);
            v135 = *(uint32_u *)local_ac;
        }
        *(uint8_t *)&local_a0[28] = v131->f0x54_8;
        if (v135 >= a1->f0x0_32) {
            v138 = ((struct s_143dc1c00_32 *)(((char *)((void *)v129)) - 44));
            v139 = v138->f0x0_32;
            if (v135 >= v139) {
                v138 = v129;
            } else {
                v140 = v139;
                v141 = v129;
                for (;;) {
                    v141->f0x0_32 = v140;
                    v141->f0x4_64 = *(uint64_u *)(((char *)((void *)v141)) - 40);
                    v142 = *(uint32_u *)(((char *)((void *)v141)) - 8);
                    v141->f0x24_32 = v142;
                    if (v142 == 0) goto continue_143dc1d91;
                    v143 = (int64_t)v142 << 2;
                    v144 = 0;
                    do {
                        v145 = ((char *)((void *)v138)) + v144;
                        *(uint32_u *)(((char *)(v145)) + 56) = *(uint32_u *)(((char *)(v145)) + 12);
                        v144 = v144 + 4;
                    } while (v143 != v144);
                continue_143dc1d91:
                    v146 = ((struct s_143dc1c00_32 *)(((char *)((void *)v138)) - 44));
                    v141->f0x28_8 = *(uint8_t *)(((char *)((void *)v141)) - 4);
                    v147 = *(uint32_u *)local_ac;
                    v148 = v146->f0x0_32;
                    if (v147 < v148) {
                        v140 = v148;
                        v141 = v138;
                        v138 = v146;
                    } else {
                        v135 = v147;
                        break;
                    }
                }
            }
            v138->f0x0_32 = v135;
            v138->f0x4_64 = *(uint64_u *)&local_ac[4];
            if ((void *)v138 != local_ac) {
                v149 = *(uint32_u *)&local_a0[24];
                v138->f0x24_32 = v149;
                if (v149 != 0) {
                    v150 = (int64_t)v149 << 2;
                    v151 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v138)) + v151 + 12) = *(uint32_u *)(local_d8 + v151 + 56);
                        v151 = v151 + 4;
                    } while (v150 != v151);
                }
            }
            v138->f0x28_8 = *(uint8_t *)&local_a0[28];
        } else {
            v152 = v129;
            v153 = ((char *)((void *)v131)) + 88;
            v154 = v132;
            do {
                v155 = ((struct s_143dc1c00_32 *)(((char *)((void *)v152)) - 44));
                v156 = ((char *)(v153)) - 44;
                *(uint32_u *)v156 = v155->f0x0_32;
                *(uint64_u *)(((char *)(v153)) - 40) = *(uint64_u *)(((char *)((void *)v152)) - 40);
                v157 = *(uint32_u *)(((char *)((void *)v152)) - 8);
                *(uint32_u *)(((char *)(v153)) - 8) = v157;
                if (v157 == 0) goto continue_143dc1cf4;
                v158 = (int64_t)v157 << 2;
                v159 = 0;
                do {
                    v160 = ((char *)(v154)) + v159;
                    *(uint32_u *)v160 = *(uint32_u *)(((char *)(v160)) - 44);
                    v159 = v159 + 4;
                } while (v158 != v159);
            continue_143dc1cf4:
                *(uint8_t *)(((char *)(v153)) - 4) = *(uint8_t *)(((char *)((void *)v152)) - 4);
                v152 = v155;
                v153 = v156;
                v154 = ((char *)(v154)) - 44;
            } while ((void *)v152 != a1);
            a1->f0x0_32 = *(uint32_u *)local_ac;
            a1->f0x4_64 = *(uint64_u *)&local_ac[4];
            if ((void *)local_ac != a1) {
                v161 = *(uint32_u *)&local_a0[24];
                a1->f0x24_32 = v161;
                if (v161 != 0) {
                    memcpy(v130, local_a0, (int64_t)v161 << 2);
                }
            }
            a1->f0x28_8 = *(uint8_t *)&local_a0[28];
        }
        v129 = ((struct s_143dc1c00_32 *)(((char *)((void *)v129)) + 44));
        v131 = ((struct s_143dc1c00_0 *)(((char *)((void *)v131)) + 44));
        v132 = ((char *)(v132)) + 44;
    } while ((void *)v129 != a2);
    return;
}

void sub_143dc27e0(void *a1, int64_t a2, uint64_t a3, struct s_143dc27e0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v18;
    uint64_t v5, v11, v12, v16, v17, v23, v24, v27, v28;
    void *v8, *v9, *v13, *v14, *v19, *v21, *v25;
    int32_t v10, v15, v22, v26;
    uint32_t v20;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(((char *)(a1)) + v6 * 44) < *(uint32_u *)(((char *)(a1)) + v7 * 44) ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 44;
            v9 = ((char *)(a1)) + v3 * 44;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint64_u *)(((char *)(v8)) + 4) = *(uint64_u *)(((char *)(v9)) + 4);
            if (v4 == v3) goto continue_143dc286a;
            v10 = *(uint32_u *)(((char *)(v9)) + 36);
            *(uint32_u *)(((char *)(v8)) + 36) = v10;
            if (v10 == 0) goto continue_143dc286a;
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            do {
                *(uint32_u *)(((char *)(v8)) + v12 + 12) = *(uint32_u *)(((char *)(v9)) + v12 + 12);
                v12 = v12 + 4;
            } while (v11 != v12);
        continue_143dc286a:
            *(uint8_t *)(((char *)(v8)) + 40) = *(uint8_t *)(((char *)(v9)) + 40);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v13 = ((char *)(a1)) + v1 * 44;
        v14 = ((char *)(a1)) + v2 * 44;
        *(uint32_u *)v14 = *(uint32_u *)v13;
        *(uint64_u *)(((char *)(v14)) + 4) = *(uint64_u *)(((char *)(v13)) + 4);
        if (v2 != v1) {
            v15 = *(uint32_u *)(((char *)(v13)) + 36);
            *(uint32_u *)(((char *)(v14)) + 36) = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                do {
                    *(uint32_u *)(((char *)(v14)) + v17 + 12) = *(uint32_u *)(((char *)(v13)) + v17 + 12);
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
        }
        *(uint8_t *)(((char *)(v14)) + 40) = *(uint8_t *)(((char *)(v13)) + 40);
        v3 = v1;
    }
    while (v3 > a2) {
        v18 = (v3 - 1) >> 1;
        v19 = ((char *)(a1)) + v18 * 44;
        v20 = *(uint32_u *)v19;
        if (v20 >= a4->f0x0_32) break;
        v21 = ((char *)(a1)) + v3 * 44;
        *(uint32_u *)v21 = v20;
        *(uint64_u *)(((char *)(v21)) + 4) = *(uint64_u *)(((char *)(v19)) + 4);
        if (v3 == v18) goto continue_143dc2936;
        v22 = *(uint32_u *)(((char *)(v19)) + 36);
        *(uint32_u *)(((char *)(v21)) + 36) = v22;
        if (v22 == 0) goto continue_143dc2936;
        v23 = (int64_t)v22 << 2;
        v24 = 0;
        do {
            *(uint32_u *)(((char *)(v21)) + v24 + 12) = *(uint32_u *)(((char *)(v19)) + v24 + 12);
            v24 = v24 + 4;
        } while (v23 != v24);
    continue_143dc2936:
        *(uint8_t *)(((char *)(v21)) + 40) = *(uint8_t *)(((char *)(v19)) + 40);
        v3 = v18;
    }
    v25 = ((char *)(a1)) + v3 * 44;
    *(uint32_u *)v25 = a4->f0x0_32;
    *(uint64_u *)(((char *)(v25)) + 4) = a4->f0x4_64;
    if (v25 != a4) {
        v26 = a4->f0x24_32;
        *(uint32_u *)(((char *)(v25)) + 36) = v26;
        if (v26 != 0) {
            v27 = (int64_t)v26 << 2;
            v28 = 0;
            do {
                *(uint32_u *)(((char *)(v25)) + v28 + 12) = *(uint32_u *)(((char *)((void *)a4)) + v28 + 12);
                v28 = v28 + 4;
            } while (v27 != v28);
        }
    }
    *(uint8_t *)(((char *)(v25)) + 40) = a4->f0x28_8;
    return;
}

void sub_143dc29a0(struct s_143dc29a0_0 *a1, struct s_143dc29a0_1 *a2, struct s_143dc29a0_2 *a3)
{
    uint32_t v1, v2, v3, v12, v21;
    uint64_t v4, v9, v10, v13, v18, v19, v25, v26;
    void *v5, *v14, *v22;
    int32_t v6, v8, v11, v15, v17, v20, v23, v24, v27;
    uint8_t v7, v16;
    uint8_t local_68[29];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        v4 = a2->f0x4_64;
        *(uint64_u *)&local_68[16] = 0;
        v5 = ((char *)((void *)a2)) + 12;
        *(uint128_t *)local_68 = 0;
        v6 = a2->f0x24_32;
        *(uint32_u *)&local_68[24] = v6;
        if (v6 != 0) {
            memcpy(local_68, v5, (int64_t)v6 << 2);
        }
        v7 = a2->f0x28_8;
        *(uint8_t *)&local_68[28] = v7;
        a2->f0x0_32 = v2;
        a2->f0x4_64 = a1->f0x4_64;
        if ((void *)a2 != a1) {
            v8 = a1->f0x24_32;
            a2->f0x24_32 = v8;
            if (v8 != 0) {
                v9 = (int64_t)v8 << 2;
                v10 = 0;
                do {
                    *(uint32_u *)(((char *)(v5)) + v10) = *(uint32_u *)(((char *)((void *)a1)) + v10 + 12);
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
        }
        a2->f0x28_8 = a1->f0x28_8;
        a1->f0x0_32 = v1;
        a1->f0x4_64 = v4;
        v11 = *(uint32_u *)&local_68[24];
        a1->f0x24_32 = v11;
        if (v11 != 0) {
            memcpy(((char *)((void *)a1)) + 12, local_68, (int64_t)v11 << 2);
        }
        a1->f0x28_8 = v7;
        v3 = a2->f0x0_32;
    }
    v12 = a3->f0x0_32;
    if (v12 >= v3) {
        return;
    }
    v13 = a3->f0x4_64;
    *(uint64_u *)&local_68[16] = 0;
    v14 = ((char *)((void *)a3)) + 12;
    *(uint128_t *)local_68 = 0;
    v15 = a3->f0x24_32;
    *(uint32_u *)&local_68[24] = v15;
    if (v15 != 0) {
        memcpy(local_68, v14, (int64_t)v15 << 2);
    }
    v16 = a3->f0x28_8;
    *(uint8_t *)&local_68[28] = v16;
    a3->f0x0_32 = v3;
    a3->f0x4_64 = a2->f0x4_64;
    if ((void *)a3 != a2) {
        v17 = a2->f0x24_32;
        a3->f0x24_32 = v17;
        if (v17 != 0) {
            v18 = (int64_t)v17 << 2;
            v19 = 0;
            do {
                *(uint32_u *)(((char *)(v14)) + v19) = *(uint32_u *)(((char *)((void *)a2)) + v19 + 12);
                v19 = v19 + 4;
            } while (v18 != v19);
        }
    }
    a3->f0x28_8 = a2->f0x28_8;
    a2->f0x0_32 = v12;
    a2->f0x4_64 = v13;
    v20 = *(uint32_u *)&local_68[24];
    a2->f0x24_32 = v20;
    if (v20 != 0) {
        memcpy(((char *)((void *)a2)) + 12, local_68, (int64_t)v20 << 2);
    }
    a2->f0x28_8 = v16;
    v21 = a1->f0x0_32;
    if (v12 >= v21) {
        return;
    }
    *(uint64_u *)&local_68[16] = 0;
    v22 = ((char *)((void *)a2)) + 12;
    *(uint128_t *)local_68 = 0;
    v23 = a2->f0x24_32;
    *(uint32_u *)&local_68[24] = v23;
    if (v23 != 0) {
        memcpy(local_68, v22, (int64_t)v23 << 2);
    }
    *(uint8_t *)&local_68[28] = v16;
    a2->f0x0_32 = v21;
    a2->f0x4_64 = a1->f0x4_64;
    if ((void *)a2 != a1) {
        v24 = a1->f0x24_32;
        a2->f0x24_32 = v24;
        if (v24 != 0) {
            v25 = (int64_t)v24 << 2;
            v26 = 0;
            do {
                *(uint32_u *)(((char *)(v22)) + v26) = *(uint32_u *)(((char *)((void *)a1)) + v26 + 12);
                v26 = v26 + 4;
            } while (v25 != v26);
        }
    }
    a2->f0x28_8 = a1->f0x28_8;
    a1->f0x0_32 = v12;
    a1->f0x4_64 = v13;
    v27 = *(uint32_u *)&local_68[24];
    a1->f0x24_32 = v27;
    if (v27 != 0) {
        memcpy(((char *)((void *)a1)) + 12, local_68, (int64_t)v27 << 2);
    }
    a1->f0x28_8 = v16;
    return;
}

int32_t sub_143dc2be0(struct s_143dc2be0_0 *a1, struct s_140468000_0 *a2)
{
    uint32_t v1, v2, v5, v13, v14;
    uint8_t v3;
    uint16_t v4;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    uint64_t v8, v9, v11;
    bool v10;
    struct class_14633d7c0 *v12;
    uint8_t local_68[20];
    uint8_t local_50[16];

    v1 = (uint32_t)sub_141fb2d80(a2);
    v2 = v1 < 6 ? v1 : 6;
    if (v2 > a1->f0xa_16) {
        sub_14586dfb0(a1, v2, a1->f0x8_16);
    }
    sub_140467f00(local_50);
    v3 = (uint8_t)sub_140468000(a2, ((struct s_140468000_0 *)(local_50)));
    for (;;) {
        v4 = a1->f0x8_16;
        if ((v3 & 1) == 0) {
            if (v4 != 0) {
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                break;
            }
            v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v7 = 1;
            v8 = 1731;
            v9 = 0x1a151118;
        } else {
            if (v4 <= 5) {
                *(uint32_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = 0;
                *(uint32_u *)&local_68[16] = 0;
                v10 = (uint8_t)sub_143dc2d30(((struct s_141dcda90_37 *)(local_68)), ((struct s_140468000_0 *)(local_50))) != 0;
                if (__builtin_expect(!!(v10), 0)) {
                    sub_145db2090(a1, local_68);
                    v3 = (uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_50)), ((struct s_140468000_0 *)(local_50)));
                } else {
                    v3 = 1;
                }
                if (*(uint16_u *)&local_68[18] == 0) goto continue_b9;
                v11 = *(uint64_u *)&local_68[8];
                if (v11 == 0) goto continue_b9;
                sub_144d9c130(v11);
                goto continue_b9;
            }
            v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v7 = 1;
            v8 = 1724;
            v9 = 0x274edd17;
        }
        sub_1457d1ec0(v6, v7, v8, v9);
        v5 = 0;
        break;
    continue_b9:
        if (!v10) {
            v5 = 0;
            break;
        }
    }
    v12 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_50[8]));
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v12->vt->vf1(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v12->vt->vf2(v12);
            }
        }
    }
    return v5;
}

int32_t sub_143dc2d30(struct s_143dc2d30_0 *a1, struct s_140468000_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v10, v19, v24;
    uint64_t v3, v4, v5, v11, v12, v15, v16, v20, v21, v25, v26;
    uint32_t v6, v7, v13, v29, v30;
    uint8_t v8;
    struct s_1457d1ec0_0 *v9, *v18, *v23;
    uint16_t v14, v22;
    void *v17, *v27;
    struct class_14633d7c0 *v28;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_a8;
    uint8_t local_68;

    if ((uint8_t)sub_141be6400(a2, &local_a8, 64) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
        v2 = 1;
        v3 = 1591;
        v4 = 0x644db990;
    } else {
        if (local_a8 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_a8,   &v5);
            a1->f0x0_32 = v5;
            v6 = (uint32_t)sub_141fb2d80(a2);
            v7 = v6 < 32 ? v6 : 32;
            if (v7 > a1->f0x12_16) {
                sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), v7, a1->f0x10_16);
            }
            sub_140467f00(local_c8);
            if ((uint8_t)sub_140468000(a2, ((struct s_140468000_0 *)(local_c8))) != 0) {
                for (;;) {
                    if (a1->f0x10_16 > 31) break;
                    sub_141be6680(((struct s_140468000_0 *)(local_c8)), &local_68, 64);
                    local_d0 = 0;
                    v8 = local_68;
                    if (__builtin_expect(!!(v8 != 34), 0)) {
                        if ((uint8_t)sub_1458cccc0(((struct s_140468000_0 *)(local_c8)), &local_d0) == 0) {
                            v9 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                            v10 = 1;
                            v11 = 1616;
                            v12 = 0x1a2c47d7;
                            sub_1457d1ec0(v9, v10, v11, v12);
                            v13 = 0;
                            goto L_b16;
                        }
                    } else {
                        sub_145292d40(((struct s_140468000_0 *)(local_c8)), &local_68, 64, 0);
                        local_d0 = (uint32_t)sub_144fc21d0(&local_68, 0);
                    }
                    v14 = a1->f0x10_16;
                    if (__builtin_expect(!!(v14 == a1->f0x12_16), 0)) {
                        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), (uint64_t)v14 + 16, v14);
                        v15 = a1->f0x10_16;
                    } else {
                        v15 = v14;
                    }
                    v16 = local_d0;
                    v17 = (void *)a1->f0x8_64;
                    a1->f0x10_16 = v15 + 1;
                    *(uint64_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v15 << 3)) = v16;
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140467f40)(local_c8, local_c8, __noarg)   == 0) goto L_b14;
                }
                v18 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v19 = 1;
                v20 = 1604;
                v21 = 0xf1dc86f6;
                sub_1457d1ec0(v18, v19, v20, v21);
                v13 = 0;
                goto L_b16;
            }
        L_b14:
            v22 = a1->f0x10_16;
            if (v22 == 0) {
                v23 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v24 = 1;
                v25 = 1624;
                v26 = 0x6db2bb5d;
                sub_1457d1ec0(v23, v24, v25, v26);
                v13 = 0;
            } else {
                v27 = (void *)a1->f0x8_64;
                sub_142098210(v27, ((char *)(v27)) + ((uint64_t)v22 << 3), v22);
                v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
        L_b16:
            v28 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_c8[8]));
            if (v28 == NULL) {
                return v13;
            }
            v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
            if (v29 != 1) {
                return v13;
            }
            v28->vt->vf1(v28);
            v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
            if (v30 != 1) {
                return v13;
            }
            v28->vt->vf2(v28);
            return v13;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 1592, 0x4b59391a, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
        v2 = 1;
        v3 = 1592;
        v4 = 0xee7bfc6d;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_143dc2fb0(struct s_143dc2fb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v12, *v17, *v23, *v25, *v27, *v32, *v38, *v39, *v40, *v41, *v46, *v48, *v51;
    int64_t v3, v4, v5, v6, v8, v10, v13, v18, v19, v20, v22, v24, v26, v28, v30, v31, v33, v34, v35,
        v36, v37, v42, v43, v45, v47;
    uint64_t v9, v11, v14, v15, v16, v21, v29, v44, v49, v50, v52, v53, v54;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint64_u *)v2;
        v5 = *(uint64_u *)a2;
        if (v4 < v5) {
            *(uint64_u *)a2 = v4;
            *(uint64_u *)v2 = v5;
            v4 = *(uint64_u *)v2;
        }
        v6 = *(uint64_u *)v1;
        if (v6 >= v4) {
            v7 = v2;
        } else {
            *(uint64_u *)v1 = v4;
            *(uint64_u *)v2 = v6;
            v8 = *(uint64_u *)a2;
            if (v6 >= v8) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = v8;
                *(uint64_u *)a2 = v6;
                v7 = v2;
            }
        }
    } else {
        v10 = *(uint64_u *)a2;
        v9 = v3 + 1;
        v11 = v9 & 0xfffffffffffffff8;
        v12 = ((char *)(a2)) + v11;
        v13 = *(uint64_u *)v12;
        v14 = v9 >> 3;
        v15 = v14 << 1;
        if (v13 < v10) {
            *(uint64_u *)v12 = v10;
            *(uint64_u *)a2 = v13;
            v13 = *(uint64_u *)v12;
        }
        v16 = v14 << 4;
        v17 = ((char *)(a2)) + v16;
        v18 = *(uint64_u *)v17;
        if (v18 < v13) {
            *(uint64_u *)v17 = v13;
            *(uint64_u *)v12 = v18;
            v19 = *(uint64_u *)a2;
            if (v18 < v19) {
                *(uint64_u *)v12 = v19;
                *(uint64_u *)a2 = v18;
            }
        }
        v20 = *(uint64_u *)v2;
        v21 = -v14;
        v22 = *(uint64_u *)(((char *)(v2)) - v11);
        if (v20 < v22) {
            *(uint64_u *)v2 = v22;
            *(uint64_u *)(((char *)(v2)) + (v21 << 3)) = v20;
            v20 = *(uint64_u *)v2;
        }
        v23 = ((char *)(v2)) + v11;
        v24 = *(uint64_u *)v23;
        if (__builtin_expect(!!(v24 < v20), 1)) {
            *(uint64_u *)v23 = v20;
            *(uint64_u *)v2 = v24;
            v25 = ((char *)(v2)) + (v21 << 3);
            v26 = *(uint64_u *)v25;
            if (v24 < v26) {
                *(uint64_u *)v2 = v26;
                *(uint64_u *)v25 = v24;
            }
        }
        v27 = ((char *)(v1)) + (v21 << 3);
        v28 = *(uint64_u *)v27;
        v29 = -v15;
        v30 = *(uint64_u *)(((char *)(v1)) - v16);
        if (v28 < v30) {
            *(uint64_u *)v27 = v30;
            *(uint64_u *)(((char *)(v1)) + (v29 << 3)) = v28;
            v28 = *(uint64_u *)v27;
        }
        v31 = *(uint64_u *)v1;
        if (v31 < v28) {
            *(uint64_u *)v1 = v28;
            *(uint64_u *)v27 = v31;
            v32 = ((char *)(v1)) + (v29 << 3);
            v33 = *(uint64_u *)v32;
            if (v31 < v33) {
                *(uint64_u *)v27 = v33;
                *(uint64_u *)v32 = v31;
            }
        }
        v34 = *(uint64_u *)v2;
        v35 = *(uint64_u *)v12;
        if (v34 < v35) {
            *(uint64_u *)v2 = v35;
            *(uint64_u *)v12 = v34;
            v34 = *(uint64_u *)v2;
        }
        v36 = *(uint64_u *)v27;
        if (v36 >= v34) {
            v7 = v2;
        } else {
            *(uint64_u *)v27 = v34;
            *(uint64_u *)v2 = v36;
            v37 = *(uint64_u *)v12;
            if (v36 >= v37) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = v37;
                *(uint64_u *)v12 = v36;
                v7 = v2;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v38 = ((char *)(v7)) - 8;
        if (*(uint64_u *)v7 != *(uint64_u *)v38) break;
        v7 = v38;
    }
    v39 = ((char *)(v2)) + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        if (*(uint64_u *)v7 != *(uint64_u *)v39) break;
        v39 = ((char *)(v39)) + 8;
    }
    v40 = v39;
    v41 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v42 = *(uint64_u *)v7;
            v43 = *(uint64_u *)v39;
            if (v42 >= v43) {
                if (v42 > v43) goto L_143dc317a;
                if (v39 != v40) {
                    v44 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v43;
                    *(uint64_u *)v39 = v44;
                }
                v40 = ((char *)(v40)) + 8;
            }
            v39 = ((char *)(v39)) + 8;
            continue;
        }
    L_143dc317a:
        if ((uint64_t)v41 > (uint64_t)a2) {
            for (;;) {
                v45 = *(uint64_u *)v7;
                v46 = ((char *)(v41)) - 8;
                v47 = *(uint64_u *)v46;
                if (v47 >= v45) {
                    if (v47 > v45) break;
                    v48 = ((char *)(v7)) - 8;
                    if (v41 == v7) {
                        v7 = v48;
                    } else {
                        v49 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = v47;
                        *(uint64_u *)v46 = v49;
                        v7 = v48;
                    }
                }
                if ((uint64_t)v46 <= (uint64_t)a2) goto L_b49;
                v41 = v46;
            }
        }
        v46 = v41;
    L_b49:
        if (v39 == a3 && v46 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v40;
            return;
        }
        if (v46 == a2) {
            v50 = *(uint64_u *)v7;
            if (v40 != v39) {
                *(uint64_u *)v7 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v50;
                v50 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v50;
            v39 = ((char *)(v39)) + 8;
            v7 = ((char *)(v7)) + 8;
            v40 = ((char *)(v40)) + 8;
            v41 = a2;
        } else {
            v41 = ((char *)(v46)) - 8;
            if (v39 == a3) {
                v51 = ((char *)(v7)) - 8;
                v52 = *(uint64_u *)v51;
                if (v46 != v7) {
                    v53 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = v52;
                    *(uint64_u *)v51 = v53;
                    v52 = v53;
                }
                v40 = ((char *)(v40)) - 8;
                *(uint64_u *)v51 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v52;
                v7 = v51;
            } else {
                v54 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v54;
                v39 = ((char *)(v39)) + 8;
            }
        }
    }
}

int8_t sub_143dc3260(uint32_t a1)
{
    struct class_14654e7d0 *v1, *v10;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v15;
    uint64_t v6, v7, v8, v9;
    bool v14;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654e7d0 *)sub_141898770(0, 0x2798);
    if (v1 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 6, 0, 0);
        v1->vt = ((struct class_14654e7d0_vtbl *)((void *)&g_14654e7d0));
        v1->f0x2138_64 = (uint64_t)"pH";
        *(v256_u *)(((char *)((void *)v1)) + 0x2778) = v256(0, 0, 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(*(uint32_u *)&g_149891e7c == 1), 0)) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dc35b0(v1, a1, 0x26010001, ((uint64_t)(&g_149891d50)), ((uint64_t)(&g_149891cc8)), ((uint64_t)(&g_149891f28)), ((uint64_t)(&g_1498ad7c0))) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v4;
                local_38 = v5;
                *(uint32_u *)local_40 = 51;
                *(uint32_u *)local_48 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_149891e7c))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_20, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = NULL;
                        goto L_b16;
                    }
                    v10 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v11;
                local_38 = v12;
                *(uint32_u *)local_40 = 51;
                *(uint32_u *)local_48 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, *(uint64_u *)local_48, *(uint64_u *)local_40);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_149891e7c != 2), 0)) {
            *(uint32_u *)&g_149891e7c = 1;
            *(uint32_u *)&g_149891e80 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&g_149891e7c, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v1 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb4b88)), 4, __noarg, 4478, 0x25877e8, 0);
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad7c0)));
        sub_145db1be0(((struct s_143dc0730_0 *)(&g_149891cc8)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7c0)));
    }
    return v10 != NULL;
}

int8_t sub_143dc35b0(struct class_14654e7d0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v8, v9, v12, v13, v14, v15, v16, v17, v19, v21, v23, v25, v27;
    uint32_t v4, v11, v18, v20, v22, v24, v26;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    struct s_143dc35b0_32 *v10;
    uint8_t local_88[80];
    uint8_t local_38[8];

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = a5;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = a6;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v3 = a7;
                if (__builtin_expect(!!(v3 != 0), 0)) {
                    if ((uint8_t)sub_145912920(a1, a2, a3)   == 0) {
                        v4 = a1->f0x110_32;
                        v5 = a1->vt->vf7(a1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1373, 0x45af1aeb, 51, (uint32_t)v5, v4);
                        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                        v7 = 1;
                        v8 = 1373;
                        v9 = 0xd4c6131;
                    } else {
                        v10 = (struct s_143dc35b0_32 *)sub_1451181c0(a2, __noarg, __noarg);
                        if ((uint8_t)sub_1450903f0(v10->f0x280_32) == 0) {
                            v11 = a1->f0x110_32;
                            v12 = a1->vt->vf7(a1);
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1376, 0xf7a413e, 51, (uint32_t)v12, v11);
                            v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                            v7 = 1;
                            v8 = 1376;
                            v9 = 0x48114cc5;
                        } else {
                            v13 = ((uint64_t)(sub_142097ba0(v10)));
                            *(uint32_u *)&local_88[75] = 0xc2b5a5d4;
                            *(uint32_u *)&local_88[72] = 0xd4ddd4c8;
                            *(uint8_t *)&local_88[79] = 1;
                            v14 = 8;
                            do {
                                v15 = (uint64_t)local_88 + v14;
                                *(uint8_t *)(v15 + 72) = (uint8_t)(v14 - 76) ^ *(uint8_t *)(v15 + 64);
                                v14 = v14 + 1;
                            } while (v14 != 15);
                            v16 = sub_141bfe810(a1, ((uint64_t)(local_38)), v13);
                            if (*(uint8_t *)&local_88[79] == 1) {
                                v17 = 0xfffffffffffffff9;
                                do {
                                    *(uint8_t *)(local_88 + v17 + 87) = 0;
                                    v17 = v17 + 1;
                                } while (v17 != 0);
                            }
                            if ((uint8_t)v16 != 0) {
                                a1->f0x2778_64 = a4;
                                a1->f0x2780_64 = v1;
                                a1->f0x2788_64 = v2;
                                a1->f0x2790_64 = v3;
                                return 1;
                            }
                            v18 = a1->f0x110_32;
                            v19 = a1->vt->vf7(a1);
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1377, 0x94052447, 51, (uint32_t)v19, v18);
                            v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                            v7 = 1;
                            v8 = 1377;
                            v9 = 0xf6ea31c1;
                        }
                    }
                } else {
                    v20 = a1->f0x110_32;
                    v21 = a1->vt->vf7(a1);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1372, 0xd27e7d95, 51, (uint32_t)v21, v20);
                    v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                    v7 = 1;
                    v8 = 1372;
                    v9 = 0xb5df730b;
                }
            } else {
                v22 = a1->f0x110_32;
                v23 = a1->vt->vf7(a1);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1371, 0x67ade1a6, 51, (uint32_t)v23, v22);
                v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
                v7 = 1;
                v8 = 1371;
                v9 = 0x1386febf;
            }
        } else {
            v24 = a1->f0x110_32;
            v25 = a1->vt->vf7(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1370, 0x289ba228, 51, (uint32_t)v25, v24);
            v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v7 = 1;
            v8 = 1370;
            v9 = 0xe4e14b25;
        }
    } else {
        v26 = a1->f0x110_32;
        v27 = a1->vt->vf7(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1369, 0x289ba228, 51, (uint32_t)v27, v26);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
        v7 = 1;
        v8 = 1369;
        v9 = 0x4b5d12fd;
    }
    sub_1457d1ec0(v6, v7, v8, v9);
    return 0;
}

uint64_t class_14654e7d0__vf7(void)
{
    return 0xb7e5a06f;
}

uint64_t class_14654e7d0__vf9(void)
{
    return (uint64_t)&g_1498c1234;
}

int32_t class_14654e7d0::vf27(uint64_t a2, void *a3, void *a4)
{
    struct s_140004b40_0 *v1;
    struct s_14405d320_0 *v2;
    uint64_t v3, v4, v11, v12, v13, v16, v18, v21, v22, v23, v30;
    struct s_143dc3990_32 *v5;
    void *v6, *v8, *v10, *v29;
    struct s_143dc3990_33 *v7;
    struct s_143dc3990_34 *v9;
    uint32_t v14, v17, v19, v20, v24, v25, v26, v27;
    struct s_145db2120_0 *v15, *v28;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140004b40_0 *)this->f0x2790_64;
    sub_140004b40(v1);
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v2 = (struct s_14405d320_0 *)sub_14044fdf0(a3, ((void *)("IsTelemetryEnabled")));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = sub_14405d320(v2);
            v4 = (uint32_t)v3;
            v5 = (struct s_143dc3990_32 *)sub_14044fdf0(a3, ((void *)("EncryptedPath")));
            if (v5 != NULL) {
                v6 = (void *)v5->f0x8_64;
            } else {
                v6 = NULL;
            }
            v7 = (struct s_143dc3990_33 *)sub_14044fdf0(a3, ((void *)("Path")));
            if (v7 != NULL) {
                v8 = (void *)v7->f0x8_64;
            } else {
                v8 = NULL;
            }
            v9 = (struct s_143dc3990_34 *)sub_14044fe00(a3, ((void *)("RawConfig")), 0);
            if (v9 == NULL) {
                v10 = NULL;
            } else if (v9->f0x58_32 == 0) {
                v10 = NULL;
            } else {
                v10 = (void *)v9->f0x50_64;
            }
            local_48 = (uint64_t)v6;
            v11 = sub_144f136c0(v6);
            local_50 = (uint64_t)v8;
            v12 = sub_144f136c0(v8);
            v13 = sub_144f136c0(v10);
            sub_145db2120(((struct s_141400340_38 *)(this->f0x2778_64)), ((void *)(&g_14678d1bb)), 0);
            if (__builtin_expect(!!(((uint8_t)v11 & (uint8_t)v12 & (uint8_t)v13) == 0), 1)) {
                v14 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
                if ((uint8_t)v3 == 1) {
                    if ((uint8_t)v11 == 0) {
                        v15 = (struct s_145db2120_0 *)this->f0x2778_64;
                        v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v17 = (v4 & 0xffffffffffffff00) | 1;
                        sub_145db2120(v15, v6, v16);
                        sub_144d9dab0(v1);
                        return v17;
                    }
                    if ((uint8_t)v12 == 0) {
                        sub_145db2120(((struct s_141400340_38 *)(this->f0x2778_64)), v8, 0);
                        v4 = v14;
                        v17 = (v4 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v17;
                    }
                    v17 = (v4 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v13 != 0) {
                        sub_144d9dab0(v1);
                        return v17;
                    }
                    v18 = strlen(v10);
                    if ((uint8_t)sub_141d0d400(((struct s_143dc0730_0 *)(this->f0x2780_64)), ((struct s_143dc1b40_0 *)(this->f0x2788_64)), v10, (uint32_t)v18) != 0) {
                        sub_144d9dab0(v1);
                        return v17;
                    }
                    v19 = this->f0x110_32;
                    v20 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
                    this->vt->vf8(this,   &v21);
                    local_60 = v19;
                    local_68 = v20;
                    local_70 = 51;
                    local_78 = 0x3f8053c3;
                    v22 = 4;
                    v23 = 1443;
                    goto L_b4;
                }
                v4 = v14;
            }
            sub_143dc1b20(((struct s_143dc0730_0 *)(this->f0x2780_64)));
            v17 = (v4 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v17;
        }
        v24 = this->f0x110_32;
        v25 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
        this->vt->vf8(this,   &v21);
        local_60 = v24;
        local_68 = v25;
        local_70 = 51;
        local_78 = 0xb101e903;
        v22 = 4;
        v23 = 1405;
    } else {
        v26 = this->f0x110_32;
        v27 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
        this->vt->vf8(this,   &v21);
        local_60 = v26;
        local_68 = v27;
        local_70 = 51;
        local_78 = 0xbddc260d;
        v22 = 4;
        v23 = 1399;
    }
L_b4:
    sub_1402675a0(v21, v22, __noarg, v23, local_78, local_70);
    *(uint32_u *)a4 = 0xfffffffe;
    sub_145db1be0(((struct s_143dc0730_0 *)(this->f0x2780_64)));
    v28 = (struct s_145db2120_0 *)this->f0x2778_64;
    v29 = (void *)&g_14678d1bb;
    v30 = 0;
    v17 = 0;
    sub_145db2120(v28, v29, v30);
    sub_144d9dab0(v1);
    return v17;
}
