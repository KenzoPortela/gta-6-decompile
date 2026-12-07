#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553aad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/audio/audio_141874de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141997e90.h"
#include "americas/src/sub_story/game/frontend/frontend_141998070.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/stats/stats_142ef5e80.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14553aad0(void)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v25, v30, v35, v40,
        v41, v42, v45, v47, v48, v49, v52, v53, v55, v56, v57, v59, v61, v62, v63, v64, v87, v89, v93,
        v95, v100, v102, v103, v107, v111, v116, v118, v119, v120, v121, v139, v143, v146;
    void *v2, *v6, *v10, *v14, *v18, *v26, *v28, *v29, *v31, *v33, *v34, *v36, *v39, *v46, *v54, *v72,
        *v92, *v97, *v105, *v106, *v108, *v113, *v129, *v136, *v142, *v147;
    uint64_t v22, v27, v32, v37, v38, v44, v58, v60, v65, v66, v71, v75, v76, v79, v81, v82, v85, v88,
        v90, v94, v96, v98, v99, v101, v110, v112, v114, v115, v117, v122, v123, v128, v135, v137, v138,
        v140, v144, v148;
    uint128_t v23, v70, v77, v126, v132, v134;
    struct s_14553aad0_32 *v24;
    struct s_14553aad0_33 *v43;
    struct s_14553aad0_34 *v50, *v86;
    bool v51, v109;
    v256_t v67, v68, v69, v73, v74, v78, v80, v83, v84, v124, v125, v127, v130, v131, v133;
    struct s_14553aad0_35 *v91;
    uint16_t v104;
    struct s_14553aad0_37 *v141;
    struct s_14553aad0_36 *v145;
    struct s_141997e90_0 *v149;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[72];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = *(uint32_u *)&g_14a95166c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951670;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_14a95166c = v4;
                v3 = v4;
            }
            v2 = v2 + 16;
            if (v3 == 0) break;
        }
    }
    v5 = *(uint32_u *)&g_14a95167c;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14a951680;
        v7 = v5;
        for (;;) {
            if (*(uint64_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)&g_14a95167c = v8;
                v7 = v8;
            }
            v6 = v6 + 16;
            if (v7 == 0) break;
        }
    }
    v9 = *(uint32_u *)&g_14a95168c;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14a951690;
        v11 = v9;
        for (;;) {
            if (*(uint64_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)&g_14a95168c = v12;
                v11 = v12;
            }
            v10 = v10 + 16;
            if (v11 == 0) break;
        }
    }
    v13 = *(uint32_u *)&g_14a95169c;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14a9516a0;
        v15 = v13;
        for (;;) {
            if (*(uint32_u *)v14 != 0) {
                v16 = v15 - 1;
                *(uint32_u *)v14 = 0;
                *(uint32_u *)&g_14a95169c = v16;
                v15 = v16;
            }
            v14 = v14 + 16;
            if (v15 == 0) break;
        }
    }
    v17 = *(uint32_u *)&g_14a9516ac;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14a9516b0;
        v19 = v17;
        for (;;) {
            if (*(uint32_u *)v18 != 0) {
                v20 = v19 - 1;
                *(uint32_u *)v18 = 0;
                *(uint32_u *)&g_14a9516ac = v20;
                v19 = v20;
            }
            v18 = v18 + 16;
            if (v19 == 0) break;
        }
    }
    v21 = *(uint32_u *)&g_14a95165c;
    if (v21 == 0) {
        return;
    }
    v22 = *(uint64_u *)&g_14a951660;
    v23 = v_eq32x4(xmm7, xmm7);
    *(uint64_u *)&local_100[64] = v22 + ((uint64_t)v21 << 3);
    *(v256_u *)&local_100[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    do {
        v24 = *(ptr_u *)v22;
        local_108 = v22;
        v25 = v24->f0x0_32;
        v26 = (void *)v24->f0x8_64;
        if (v25 == 0) {
            v27 = 0;
        } else {
            v28 = v26;
            v27 = 0;
            while (*(uint32_u *)v28 == 0) {
                v27 = v27 + 1;
                if (v25 == v27) goto L_b34;
                v28 = v28 + 256;
            }
        }
        local_110 = v25;
        if ((uint32_t)v27 != v25) {
            for (;;) {
                v29 = v26 + ((uint64_t)(uint32_t)v27 << 8);
                v30 = *(uint32_u *)(v29 + 192);
                v31 = *(ptr_u *)(v29 + 200);
                if (v30 == 0) {
                    v32 = 0;
                } else {
                    v33 = v31;
                    v32 = 0;
                    while (*(uint32_u *)v33 == 0) {
                        v32 = v32 + 1;
                        if (v30 == v32) goto L_b28;
                        v33 = v33 + 96;
                    }
                }
                if ((uint32_t)v32 != v30) {
                    for (;;) {
                        v34 = v31 + (uint64_t)(uint32_t)v32 * 96;
                        v35 = *(uint32_u *)(v34 + 68);
                        if (v35 != 0) {
                            v36 = *(ptr_u *)(v34 + 72);
                            v37 = (uint64_t)v35 << 3;
                            v38 = 0;
                            do {
                                v39 = *(ptr_u *)(v36 + v38);
                                if (v39 != NULL) {
                                    VCALL(v39, 13)(v39);
                                }
                                v38 = v38 + 8;
                            } while (v37 != v38);
                        }
                        for (;;) {
                            v40 = (uint32_t)v32 + 1;
                            if (v40 >= v30) {
                                if (v40 == v30) goto L_b28;
                                v32 = v40;
                            } else {
                                if (*(uint32_u *)(v31 + (uint64_t)v40 * 96) != 0) break;
                                v32 = v40;
                            }
                        }
                        v32 = v40;
                    }
                }
            L_b28:
                v41 = local_110;
                v27 = (uint32_t)v27 + 1;
                for (;;) {
                    if ((uint32_t)v27 >= v41) {
                        if (v41 == (uint32_t)v27) {
                            v24 = *(ptr_u *)local_108;
                            goto L_b34;
                        }
                    } else if (*(uint32_u *)(v26 + ((uint64_t)(uint32_t)v27 << 8)) != 0) break;
                    v27 = (uint32_t)v27 + 1;
                }
            }
        }
    L_b34:
        v42 = v24->f0x14_32;
        if (v42 == 0) goto continue_b123;
        v43 = (struct s_14553aad0_33 *)v24->f0x18_64;
        v44 = (uint64_t)v42 * 112 + (uint64_t)v43;
        do {
            v45 = v43->f0x64_32;
            if (v45 != 0) {
                v46 = (void *)v43->f0x68_64;
                v47 = v45;
                for (;;) {
                    if (*(uint64_u *)v46 != 0) {
                        v48 = v47 - 1;
                        *(uint64_u *)v46 = 0;
                        v43->f0x64_32 = v48;
                        v47 = v48;
                    }
                    v46 = v46 + 16;
                    if (v47 == 0) break;
                }
            }
            if (v43->f0x0_32 != 0) {
                for (;;) {
                    v49 = *(uint32_u *)&g_14a9516a8;
                    v50 = *(ptr_u *)&g_14a9516b0;
                    v51 = v49 == 0;
                    if (!v51) {
                        v52 = v43->f0x0_32;
                        v53 = v49 - 1;
                        v54 = (void *)v50 + ((uint64_t)(v52 & v53) << 4);
                        v55 = *(uint32_u *)v54;
                        if (v55 == v52) break;
                        v56 = v55;
                        while (v56 != 0) {
                            v54 = (void *)v50 + ((uint64_t)((uint32_t)(((uint64_t)v54 - (uint64_t)v50 + 16) >> 4) & v53) << 4);
                            v57 = *(uint32_u *)v54;
                            if (v57 == v52) goto break_b78;
                            v56 = v57;
                        }
                        if (*(uint32_u *)&g_14a9516ac != v49 * 75 / 100) {
                            *(uint32_u *)v54 = v52;
                            *(uint32_u *)&g_14a9516ac = *(uint32_u *)&g_14a9516ac + 1;
                            v58 = *(uint64_u *)&g_14a9516b0;
                            v59 = *(uint32_u *)&g_14a9516a8;
                            v60 = (uint64_t)v54 - v58;
                            v61 = v60 >> 4;
                            if (v59 != (uint32_t)(v60 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v58 + ((uint64_t)v61 << 4)) != 0) break;
                                    v62 = v61 + 1;
                                    if (v59 == v62) {
                                        v61 = v59;
                                        break;
                                    }
                                    v61 = v62;
                                }
                            }
                            *(ptr_u *)(v58 + ((uint64_t)v61 << 4) + 8) = v43;
                            break;
                        }
                    }
                    v63 = v49 << 1;
                    v64 = v63 < 33 ? 32 : v63;
                    v65 = sub_144d9c140(8, (uint64_t)v64 << 4);
                    *(uint64_u *)&g_14a9516b0 = v65;
                    *(uint32_u *)&g_14a9516a8 = v64;
                    v66 = ((uint64_t)v64 + 7) & 0x1fffffff8;
                    v67 = zext256_64((uint64_t)v64 - 1);
                    v68 = v_shuffle64x4(v67, v67, 0, 0, 0, 0);
                    v69 = xor256(v68, *(v256_u *)&local_100[24]);
                    v70 = trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v71 = 0;
                    v72 = (void *)(v65 + 112);
                    do {
                        v73 = v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0);
                        v74 = or256(v73, *(v256_u *)&g_145f43780);
                        v75 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000), v70));
                        v76 = v_truncsats32to16x4((((uint128_t)v75 << 64) | v75) ^ v23);
                        if (((uint8_t)v76 & 1) != 0) {
                            *(uint32_u *)(v72 - 112) = 0;
                        }
                        if (((uint8_t)(v76 >> 16) & 1) != 0) {
                            *(uint32_u *)(v72 - 96) = 0;
                        }
                        v77 = v_truncsats32to16x8(zext256_128(v70));
                        v78 = concat256_128(v77, v_truncsats32to16x8(v_sgt64x4(xor256(v74, *(v256_u *)&local_100[24]), v69)));
                        v79 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 128) ^ v23);
                        if (((uint8_t)v79 & 1) != 0) {
                            *(uint32_u *)(v72 - 80) = 0;
                        }
                        if (((uint8_t)(v79 >> 16) & 1) != 0) {
                            *(uint32_u *)(v72 - 64) = 0;
                        }
                        v80 = or256(v73, *(v256_u *)&g_145f437a0);
                        v81 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v70));
                        v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v23);
                        if (((uint8_t)(v82 >> 32) & 1) != 0) {
                            *(uint32_u *)(v72 - 48) = 0;
                        }
                        if (((uint8_t)(v82 >> 48) & 1) != 0) {
                            *(uint32_u *)(v72 - 32) = 0;
                        }
                        v83 = v_sgt64x4(xor256(v80, *(v256_u *)&local_100[24]), v69);
                        v84 = concat256_128(v_truncsats32to16x8(v83), v77);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128) ^ v23) >> 32) & 1) != 0) {
                            *(uint32_u *)(v72 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v83, v83, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v23) >> 48) & 1) != 0) {
                            *(uint32_u *)v72 = 0;
                        }
                        v71 = v71 + 8;
                        v72 = v72 + 128;
                    } while (v66 != v71);
                    if (!v51) {
                        v85 = ((uint64_t)v49 << 4) + (uint64_t)v50;
                        v86 = v50;
                        do {
                            v87 = v86->f0x0_32;
                            if (v87 == 0) goto continue_b71;
                            v88 = *(uint64_u *)&g_14a9516b0;
                            v89 = *(uint32_u *)&g_14a9516a8 - 1;
                            v90 = v89 & v87;
                            v91 = (struct s_14553aad0_35 *)(v88 + (v90 << 4));
                            if (v91->f0x0_32 != 0) {
                                v92 = (void *)(v88 + 16);
                                do {
                                    v90 = (uint32_t)(((v90 << 4) + (uint64_t)v92 - v88) >> 4) & v89;
                                    v91 = (struct s_14553aad0_35 *)(v88 + (v90 << 4));
                                } while (v91->f0x0_32 != 0);
                            }
                            v91->f0x0_32 = v87;
                            v91->f0x8_64 = v86->f0x8_64;
                            v86->f0x0_32 = 0;
                        continue_b71:
                            v86 = (void *)v86 + 16;
                        } while ((uint64_t)v86 != v85);
                    }
                    if (v50 != NULL) {
                        sub_144d9c130(v50);
                    }
                }
            }
        break_b78:
            if (v43->f0x8_64 != 0) {
                for (;;) {
                    v93 = *(uint32_u *)&g_14a951668;
                    if (v93 == 0) goto continue_b122;
                    v94 = v43->f0x8_64;
                    v95 = v93 - 1;
                    v96 = *(uint64_u *)&g_14a951670;
                    v97 = (void *)(v96 + ((uint64_t)(v95 & (uint32_t)v94) << 4));
                    v98 = *(uint64_u *)v97;
                    if (v98 == v94) break;
                    while (v98 != 0) {
                        v97 = (void *)(v96 + ((uint64_t)((uint32_t)(((uint64_t)v97 - v96 + 16) >> 4) & v95) << 4));
                        v98 = *(uint64_u *)v97;
                        if (v98 == v94) goto break_b89;
                    }
                    if (*(uint32_u *)&g_14a95166c == v93 * 75 / 100) goto continue_b122;
                    *(uint64_u *)v97 = v94;
                    *(uint32_u *)&g_14a95166c = *(uint32_u *)&g_14a95166c + 1;
                    v99 = *(uint64_u *)&g_14a951670;
                    v100 = *(uint32_u *)&g_14a951668;
                    v101 = (uint64_t)v97 - v99;
                    v102 = v101 >> 4;
                    if (v100 != (uint32_t)(v101 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(v99 + ((uint64_t)v102 << 4)) != 0) break;
                            v103 = v102 + 1;
                            if (v100 == v103) {
                                v102 = v100;
                                break;
                            }
                            v102 = v103;
                        }
                    }
                    *(ptr_u *)(v99 + ((uint64_t)v102 << 4) + 8) = v43;
                    break;
                continue_b122:
                    sub_141998190(&g_14a951668, v93 << 1);
                }
            }
        break_b89:
            v104 = v43->f0x48_16;
            if (v104 == 0) goto continue_b90;
            v105 = (void *)v43->f0x40_64;
            v106 = v105 + (uint64_t)v104 * 24;
            for (;;) {
                if (*(uint64_u *)v105 != 0) {
                    sub_141998070(&g_14a951678, local_100, v105);
                    if (*(uint8_t *)&local_100[16] == 1) {
                        *(ptr_u *)(*(uint64_u *)local_100 + ((uint64_t)*(uint32_u *)&local_100[12] << 4) + 8) = v43;
                    }
                    for (;;) {
                        v107 = v43->f0x60_32;
                        v108 = (void *)v43->f0x68_64;
                        v109 = v107 != 0;
                        if (v109) {
                            v110 = *(uint64_u *)v105;
                            v111 = v107 - 1;
                            v112 = v111 & (uint32_t)v110;
                            v113 = v108 + (v112 << 4);
                            v114 = *(uint64_u *)v113;
                            while (v114 != v110) {
                                if (v114 != 0) goto continue_14553b514;
                                if (v43->f0x64_32 == v107 * 75 / 100) goto L_b97;
                                *(uint64_u *)v113 = v110;
                                v43->f0x64_32 = v43->f0x64_32 + 1;
                                v115 = v43->f0x68_64;
                                v116 = v43->f0x60_32;
                                v117 = (uint64_t)v113 - v115;
                                v118 = v117 >> 4;
                                if (v116 != (uint32_t)(v117 >> 4)) {
                                    for (;;) {
                                        if (*(uint64_u *)(v115 + ((uint64_t)v118 << 4)) != 0) break;
                                        v119 = v118 + 1;
                                        if (v116 == v119) {
                                            v118 = v116;
                                            break;
                                        }
                                        v118 = v119;
                                    }
                                }
                                *(ptr_u *)(v115 + ((uint64_t)v118 << 4) + 8) = v105;
                                goto break_b117;
                            continue_14553b514:
                                v112 = (uint32_t)(((uint64_t)v113 - (uint64_t)v108 + 16) >> 4) & v111;
                                v113 = v108 + (v112 << 4);
                                v114 = *(uint64_u *)v113;
                            }
                            if (v107 == (uint32_t)v112) break;
                            for (;;) {
                                if (*(uint64_u *)(v108 + ((uint64_t)(uint32_t)v112 << 4)) != 0) goto break_b117;
                                if (v111 == (uint32_t)v112) goto break_b117;
                                v112 = (uint32_t)(v112 + 1);
                            }
                        }
                    L_b97:
                        v120 = v107 << 1;
                        v121 = v120 < 33 ? 32 : v120;
                        v122 = sub_144d9c140(8, (uint64_t)v121 << 4);
                        v43->f0x68_64 = v122;
                        v43->f0x60_32 = v121;
                        v123 = ((uint64_t)v121 + 3) & 0x1fffffffc;
                        v124 = zext256_64((uint64_t)v121 - 1);
                        v125 = v_shuffle64x4(v124, v124, 0, 0, 0, 0);
                        v126 = trunc128_256(v125) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v127 = xor256(v125, *(v256_u *)&local_100[24]);
                        v128 = 0;
                        v129 = (void *)(v122 + 48);
                        do {
                            v130 = v_shuffle64x4(zext256_64(v128), zext256_64(v128), 0, 0, 0, 0);
                            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v130) ^ u128(0x8000000000000000, 0x8000000000000000), v126) & 1) != 0) {
                                *(uint64_u *)(v129 - 48) = 0;
                            }
                            v131 = or256(v130, *(v256_u *)&g_145f43780);
                            v132 = v_sgt64x2(trunc128_256(v131) ^ u128(0x8000000000000000, 0x8000000000000000), v126);
                            if (((uint8_t)((v_shuffle32x4(v132, v132, 2, 2, 2, 2) ^ v23) >> 32) & 1) != 0) {
                                *(uint64_u *)(v129 - 32) = 0;
                            }
                            v133 = v_sgt64x4(xor256(v131, *(v256_u *)&local_100[24]), v127);
                            v134 = extract64_256(v133, 128);
                            if (((uint8_t)((v_shuffle64x2(v134, v134, 0, 0) ^ v23) >> 64) & 1) != 0) {
                                *(uint64_u *)(v129 - 16) = 0;
                            }
                            if (((uint8_t)((v_shuffle32x4(extract128_256(v133, 128), extract128_256(v133, 128), 2, 2, 2, 2) ^ v23) >> 96) & 1) != 0) {
                                *(uint64_u *)v129 = 0;
                            }
                            v128 = v128 + 4;
                            v129 = v129 + 64;
                        } while (v123 != v128);
                        if (v109) {
                            v135 = ((uint64_t)v107 << 4) + (uint64_t)v108;
                            v136 = v108;
                            for (;;) {
                                v137 = *(uint64_u *)v136;
                                if (v137 != 0) {
                                    v138 = v43->f0x68_64;
                                    v139 = v43->f0x60_32 - 1;
                                    v140 = (uint32_t)v137 & v139;
                                    v141 = (struct s_14553aad0_37 *)(v138 + (v140 << 4));
                                    if (v141->f0x0_64 != 0) {
                                        v142 = (void *)(v138 + 16);
                                        do {
                                            v140 = (uint32_t)(((v140 << 4) + (uint64_t)v142 - v138) >> 4) & v139;
                                            v141 = (struct s_14553aad0_37 *)(v138 + (v140 << 4));
                                        } while (v141->f0x0_64 != 0);
                                    }
                                    v141->f0x0_64 = v137;
                                    v141->f0x8_64 = *(uint64_u *)(v136 + 8);
                                    *(uint64_u *)v136 = 0;
                                }
                                v136 = v136 + 16;
                                if ((uint64_t)v136 == v135) break;
                            }
                        }
                        if (v108 != NULL) {
                            sub_144d9c130(v108);
                        }
                    }
                }
            break_b117:
                v105 = v105 + 24;
                if (v105 == v106) break;
            }
        continue_b90:
            v43 = (void *)v43 + 112;
        } while ((uint64_t)v43 != v44);
    continue_b123:
        v22 = local_108 + 8;
    } while (v22 != *(uint64_u *)&local_100[64]);
    v143 = *(uint32_u *)&g_14a95165c;
    if (v143 == 0) {
        return;
    }
    v144 = *(uint64_u *)&g_14a951660;
    local_110 = v144 + ((uint64_t)v143 << 3);
    do {
        *(uint64_u *)&local_100[24] = v144;
        v145 = *(ptr_u *)v144;
        v146 = v145->f0x14_32;
        if (v146 == 0) goto continue_b131;
        v147 = (void *)v145->f0x18_64;
        v148 = (uint64_t)v146 * 112;
        do {
            v149 = *(ptr_u *)(v147 + 40);
            if (v149 != NULL) {
                *(ptr_u *)local_100 = (void *)&g_14a951650;
                *(ptr_u *)local_b8 = (void *)&g_14a951650;
                *(ptr_u *)&local_100[8] = v147;
                *(ptr_u *)&local_b8[8] = v147;
                *(ptr_u *)local_88 = local_100;
                *(ptr_u *)&local_88[8] = (void *)sub_142f6db30;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_a8 = local_b8;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(ptr_u *)&local_a8[8] = (void *)sub_142f6df00;
                *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_141997e90(v149, local_a8, local_88);
            }
            v147 = v147 + 112;
            v148 = v148 - 112;
        } while (v148 != 0);
    continue_b131:
        v144 = *(uint64_u *)&local_100[24] + 8;
    } while (v144 != local_110);
    return;
}
