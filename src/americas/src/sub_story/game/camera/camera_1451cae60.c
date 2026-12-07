#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/peds/peds_142009be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143557a50.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/peds/peds_1456b27c0.h"

void sub_1451cae60(void)
{
    int32_t v1, v2, v85, v116;
    struct s_1451cae60_32 *v3;
    uint64_t v4, v5, v8, v9, v28, v29, v51, v52, v53, v57, v58, v79, v84, v89, v92, v94, v95, v107, v110,
        v112, v118, v124, v125;
    uint32_t v6, v26, v46, v47, v59, v60, v62, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v80, v81, v83, v86, v87, v96, v98, v99, v102, v104, v105, v106, v109, v111, v114, v115;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v48, *v63, *v66, *v82, *v100, *v103, *v108, *v113, *v122, *v123, *v126, *v127, *v128,
        *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141;
    struct s_1451cae60_33 *v49, *v117;
    int64_t v50, v88;
    uint128_t v54, v55, v56, v67, v97, v101, v119, v120;
    uint8_t v61, v93;
    struct s_1451cae60_34 *v90;
    bool v91;
    uint16_t v121;
    uint8_t local_d8[32];
    uint8_t local_b8[24];
    uint64_t local_a0;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_1488cd820;
    *(uint32_u *)&g_1498e6b90 = v1;
    memcpy(&g_148fdbd80, &g_1498e6440, 1888);
    *(uint32_u *)&g_1488cd838 = v1;
    v2 = *(uint32_u *)(g_1488cd824 + ((int64_t)v1 << 2));
    v3 = (void *)g_1487baf40 + (int64_t)v1 * 374784;
    *(ptr_u *)&g_146b4d758 = v3;
    *(uint32_u *)&g_1488cd81c = v2;
    if (v2 > 0) {
        v4 = v2;
        do {
            v5 = v3->f0x340_64;
            if (v5 != 0) {
                v3->f0x354_32 = (uint32_t)sub_1451d1f00(v5);
            }
            sub_140307bd0(v3);
            v3 = (void *)v3 + 976;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = *(uint32_u *)&g_1488cd7e0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1488cd7e8;
        v8 = (uint64_t)v6 * 1040;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 1040;
        } while (v8 != v9);
    }
    v26 = *(uint32_u *)&g_1488cd7f0;
    *(uint32_u *)&g_1488cd7e4 = 0;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1488cd7f8;
        v28 = (uint64_t)v26 * 720;
        v29 = 0;
        for (;;) {
            v30 = v27 + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint64_u *)(v30 + 20) = 8;
            }
            v31 = v30 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint64_u *)(v30 + 64) = 8;
            }
            v32 = v30 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint64_u *)(v30 + 108) = 8;
            }
            v33 = v30 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint64_u *)(v30 + 152) = 8;
            }
            v34 = v30 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint64_u *)(v30 + 196) = 8;
            }
            v35 = v30 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint64_u *)(v30 + 240) = 8;
            }
            v36 = v30 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint64_u *)(v30 + 284) = 8;
            }
            v37 = v30 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint64_u *)(v30 + 328) = 8;
            }
            v38 = v30 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint64_u *)(v30 + 372) = 8;
            }
            v39 = v30 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint64_u *)(v30 + 416) = 8;
            }
            v40 = v30 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint64_u *)(v30 + 460) = 8;
            }
            v41 = v30 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint64_u *)(v30 + 504) = 8;
            }
            v42 = v30 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint64_u *)(v30 + 548) = 8;
            }
            v43 = v30 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint64_u *)(v30 + 592) = 8;
            }
            v44 = v30 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint64_u *)(v30 + 636) = 8;
            }
            v45 = v30 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint64_u *)(v30 + 680) = 8;
            }
            v29 = v29 + 720;
            if (v28 == v29) break;
        }
    }
    *(uint32_u *)&g_1488cd7f4 = 0;
    *(uint128_t *)local_b8 = 0;
    sub_144fd9dd0(local_d8, sub_14023cb90());
    v46 = *(uint32_u *)&g_1488cd81c;
    if (v46 != 0) {
        sub_1451cc010(local_b8, v46);
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    if (*(int32_u *)&g_1488cd81c < 1) {
        v47 = *(uint32_u *)local_b8;
        v48 = *(ptr_u *)&local_b8[8];
        v49 = *(ptr_u *)&g_146b4d758;
        *(uint16_u *)&g_1488ce0e8 = 0;
    } else {
        v50 = 0;
        v51 = __clobbered_rcx;
        do {
            v52 = *(uint64_u *)&g_146b4d758 + v50 * 976;
            if (__builtin_expect(!!(*(uint8_t *)(v52 + 870) != 0), 0)) {
                v53 = 0;
            } else {
                v53 = *(uint64_u *)(v52 + 648);
            }
            local_a0 = v53;
            if (v53 == 0) goto continue_b145;
            v54 = *(uint128_t *)v52;
            v55 = *(uint128_t *)(v52 + 32);
            v56 = *(uint128_t *)(v52 + 48);
            v57 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
            v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
            v59 = (v58 >> 33) ^ v58;
            v60 = v59 >> 7;
            v61 = (uint8_t)v59 & 0x7f;
            for (;;) {
                v62 = *(uint32_u *)&g_1488cd7e0;
                if (v62 != 0) {
                    v63 = *(ptr_u *)&g_1488cd7e8;
                    v64 = v62 - 1;
                    v65 = v64 & v60;
                    for (;;) {
                        v66 = v63 + (uint64_t)v65 * 1040;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v67));
                        if (v68 != 0) {
                            *(ptr_u *)&local_b8[16] = v66 + 16;
                            v69 = (uint16_t)v68;
                            for (;;) {
                                if (*(uint64_u *)(*(uint64_u *)&local_b8[16] + (ctz32(v69) << 6)) == v53) {
                                    v51 = v64;
                                    goto break_b158;
                                }
                                v70 = (v69 - 1) & v69;
                                if (v70 == 0) break;
                                v69 = v70;
                            }
                        }
                        v71 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v71 != 0) break;
                        v65 = (v65 + 1) & v64;
                    }
                    v72 = *(uint32_u *)&g_1488cd7e4;
                    if (v72 == v62 * 1392 / 100) {
                        v73 = v72;
                        goto continue_b169;
                    }
                    v74 = ctz32(v71);
                    v75 = v62 << 4;
                    v76 = (v65 << 4) | v74;
                    *(uint8_t *)(v66 + v74) = v61;
                    *(uint32_u *)&g_1488cd7e4 = v72 + 1;
                    if (v76 == v75) {
                        v77 = v76;
                    } else {
                        v77 = v76;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v63 + (uint64_t)(v77 >> 4) * 1040 + (v77 & 0xf)))) break;
                            v78 = v77 + 1;
                            if (v75 == v78) {
                                v77 = v75;
                                break;
                            }
                            v77 = v78;
                        }
                    }
                    v51 = (uint64_t)(v77 >> 4) * 1040;
                    v79 = ((v77 & 0xf) << 6) + ((uint64_t)v63 + v51);
                    *(uint64_u *)(v79 + 16) = v53;
                    *(uint128_t *)(v79 + 32) = v54;
                    *(uint128_t *)(v79 + 48) = v55;
                    *(uint128_t *)(v79 + 64) = v56;
                    break;
                }
                v73 = 0;
            continue_b169:
                sub_140307f60(v73 << 1);
            }
        break_b158:
            if (*(int32_u *)(v52 + 128) > -1 || (*(uint8_t *)(v52 + 124) & 8) == 0) goto continue_b145;
            v80 = *(uint32_u *)(v52 + 780);
            sub_140307d50(local_b8, local_d8, &local_a0);
            v81 = *(uint32_u *)&local_d8[12];
            v82 = *(ptr_u *)local_d8;
            v83 = v81 & 0xf;
            v84 = v81 >> 4;
            if (*(uint8_t *)&local_d8[16] == 1) {
                *(uint64_u *)(v82 + v84 * 272 + (v83 << 4) + 16) = v53;
            }
            v51 = (uint64_t)v82 + v84 * 272;
            *(uint32_u *)((v83 << 4) + v51 + 24) = v80;
        continue_b145:
            v85 = *(uint32_u *)&g_1488cd81c;
            v50 = v50 + 1;
        } while (v50 < v85);
        v48 = *(ptr_u *)&local_b8[8];
        v86 = *(uint32_u *)local_b8;
        if (v85 < 1) {
            v47 = v86;
            v49 = *(ptr_u *)&g_146b4d758;
            *(uint16_u *)&g_1488ce0e8 = 0;
        } else {
            v87 = v86 - 1;
            v88 = 0;
            do {
                v89 = *(uint64_u *)&g_146b4d758 + v88 * 976;
                v90 = *(ptr_u *)(v89 + 648);
                if (__builtin_expect(!!(*(uint8_t *)(v89 + 870) != 0), 1)) {
                    v51 = (v51 & 0xffffffffffffff00) | 1;
                } else {
                    v51 = (v51 & 0xffffffffffffff00) | (uint8_t)(v90 == NULL);
                }
                if ((uint8_t)v51 != 0) goto L_b84;
                v91 = v86 == 0;
                v92 = sub_1451cba50(v90->f0xf8_32, v90->f0x11c_32);
                v93 = (v92 == 0) | v91;
                if (v93 != 0) {
                    v51 = (__clobbered_rcx & 0xffffffffffffff00) | v93;
                    goto L_b84;
                }
                v94 = ((v92 >> 33) ^ v92) * 0xff51afd7ed558ccd;
                v95 = ((v94 >> 33) ^ v94) * 0xc4ceb9fe1a85ec53;
                v96 = (v95 >> 33) ^ v95;
                v97 = (uint8_t)v96 & 0x7f;
                v98 = v96 >> 7;
                for (;;) {
                    v99 = v98 & v87;
                    v100 = v48 + (uint64_t)v99 * 272;
                    v101 = *(uint128_t *)v100;
                    v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v102 != 0) {
                        v103 = v100 + 16;
                        v104 = (uint16_t)v102;
                        do {
                            v105 = ctz32(v104);
                            if (*(uint64_u *)(v103 + (v105 << 4)) != v92) goto continue_1451cb7ca;
                            v106 = (v99 << 4) | v105;
                            v107 = v106 != -1 ? ((v105 & 0xf) << 4) + ((uint64_t)(v106 >> 4) * 272 + (uint64_t)v48) + 16 : 0;
                            if (v106 == -1) {
                                v51 = v106;
                                goto L_b84;
                            }
                            v108 = (void *)(v107 + 8);
                            sub_1451cbe10(&g_1488cd7f0, local_d8, v108);
                            v109 = *(uint32_u *)&local_d8[12];
                            v51 = (uint64_t)(v109 >> 4) * 720 + *(uint64_u *)local_d8;
                            v110 = (uint64_t)(v109 & 0xf) * 44 + v51;
                            if (*(uint32_u *)(v110 + 24) == *(uint32_u *)(v110 + 20)) goto L_b84;
                            sub_1451cbe10(&g_1488cd7f0, local_d8, v108);
                            v111 = *(uint32_u *)&local_d8[12];
                            v51 = (uint64_t)(v111 >> 4) * 720 + *(uint64_u *)local_d8;
                            v112 = (uint64_t)(v111 & 0xf) * 44 + v51;
                            v113 = (void *)(v112 + 24);
                            v114 = *(uint32_u *)v113;
                            *(uint32_u *)v113 = v114 + 1;
                            *(uint32_u *)(v112 + ((uint64_t)v114 << 2) + 28) = v88;
                            goto L_b84;
                        continue_1451cb7ca:
                            v115 = (v104 - 1) & v104;
                            v104 = v115;
                        } while (v104 != 0);
                    }
                    if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) {
                        v51 = v99;
                        break;
                    }
                    v98 = v99 + 1;
                }
            L_b84:
                v116 = *(uint32_u *)&g_1488cd81c;
                v88 = v88 + 1;
            } while (v88 < v116);
            v49 = *(ptr_u *)&g_146b4d758;
            *(uint16_u *)&g_1488ce0e8 = 0;
            if (v116 < 1) {
                v47 = v86;
            } else {
                v117 = v49;
                v118 = 0;
                do {
                    if ((uint8_t)sub_144ea5d30(v117->f0x84_32) != 0 && ((uint32_t)v117->f0x7d_16 & 0x8020) == 0) {
                        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
                        local_98 = 0;
                        sub_1451cbac0(v117, local_d8, &local_98);
                        v119 = *(uint128_t *)local_d8;
                        v120 = *(uint128_t *)&local_d8[16];
                        v121 = *(uint16_u *)&g_1488ce0e8;
                        v122 = *(ptr_u *)&g_1488ce0e0;
                        v123 = v122 + ((uint32_t)v121 << 5);
                        *(uint16_u *)&g_1488ce0e8 = (uint64_t)v121 + 1;
                        *(uint128_t *)v123 = v_shuffle32x4(v119, (uint128_t)(uint32_t)v118, 0, 1, 2, 4);
                        *(uint128_t *)(v123 + 16) = v120;
                    }
                    v118 = v118 + 1;
                    v117 = (void *)v117 + 976;
                } while ((uint64_t)v116 != v118);
                v47 = v86;
            }
        }
    }
    *(ptr_u *)&g_1488ce0f0 = v49;
    sub_140307d40();
    *(uint32_u *)&g_14895e23c = 1 - *(uint32_u *)&g_14895e23c;
    *(uint32_u *)(g_1489096a4 + (uint64_t)(uint32_t)sub_14525e8c0() * 0x1f008) = 0;
    *(uint32_u *)(g_1489476b4 + (uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_14525e8c0)(160)   * 0x7c08) = 0;
    if (v47 != 0) {
        v124 = (uint64_t)v47 * 272;
        v125 = 0;
        do {
            v126 = v48 + v125;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v126 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v127)), 0)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v126 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v128)), 0)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v126 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v129)), 0)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v126 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v130)), 0)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v126 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v131)), 0)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v126 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v132)), 0)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v126 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v133)), 0)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v126 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v134)), 0)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v126 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v135)), 0)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v126 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v136)), 0)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v126 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v137)), 0)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v126 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v138)), 0)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v126 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v139)), 0)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v126 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v126 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v125 = v125 + 272;
        } while (v124 != v125);
    }
    *(uint32_u *)&local_b8[4] = 0;
    if (v48 != NULL) {
        sub_144d9c130(v48);
    }
    return;
}

uint64_t sub_1451cba50(uint32_t a1, uint32_t a2)
{
    struct s_1451cba50_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (((a2 == 0x1ffff) | ((a1 & 0x20000) == 0)) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9ec958;
    v3 = a2 & 0x1ffff;
    v2 = a2 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 != 0 || v6 != v2) && (v8 & v7) != 1) {
        return 0;
    }
    return v3 * v1->f0x8_32 + v1->f0x0_64;
}

void sub_1451cbac0(struct s_1451cbac0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v3;
    float v4;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x40_32;
    v3 = a1->f0x84_32;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (v3 == 4) {
            v4 = a1->f0x70_f32;
            if (v4 > 0.0f) {
                v5 = v_fadd32x4(v1, *(uint128_u *)a1);
                v6 = (uint128_t)as_u32(v4 * 0.5f);
                v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
                v8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
                v9 = v_shuffle32x4(v_fadd32x4(v7, v5), v8, 0, 1, 2, 7);
                v10 = v_shuffle32x4(v_fsub32x4(v5, v7), v8, 0, 1, 2, 7);
                *(uint128_t *)a2 = v_fmin_x86_32x4(v_fsub32x4(v10, v8), v_fmin_x86_32x4(v_fsub32x4(v9, v8), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
                v11 = v_fmax_x86_32x4(v_fadd32x4(v10, v8), v_fmax_x86_32x4(v_fadd32x4(v9, v8), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                *(uint128_t *)(a2 + 16) = v11;
                return;
            }
        }
    } else if (a1->f0x54_f32 >= 0.01f) {
        v12 = *(uint128_t *)((void *)a1 + 32);
        v13 = (uint128_t)as_u32(a1->f0x5c_f32 * 0.017453292f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = v_fmul32x4(v16, v15);
        v18 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v16);
        v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v15, u128(0xbfae4ee5bfae4ee5, 0xbfae4ee5bfae4ee5))), v_fmul32x4(rsqrtps(v18), v18), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v18, v16), v_fmul32x4(v17, u128(0x3e8e8fb53e8e8fb5, 0x3e8e8fb53e8e8fb5)), v_fmuladd32x4(v17, u128(0xbf4ee811bf4ee811, 0xbf4ee811bf4ee811), v_fmul32x4(u128(0x401849a5401849a5, 0x401849a5401849a5), v15))))), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v19, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        v21 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v20));
        v22 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v20);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v19, v14), 0), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v26 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v25));
        v27 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26), v25);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v12, v_fadd32x4(v1, *(uint128_u *)a1));
        *(uint128_t *)a2 = v_fmuladd32x4(v29, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v24, v22)), v31);
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v29, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v27), v30, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v30, v27)), v31);
        return;
    }
    v32 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v33 = v_shuffle32x4(v_fadd32x4(v1, *(uint128_u *)a1), v32, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fsub32x4(v33, v32);
    v11 = v_fadd32x4(v32, v33);
    *(uint128_t *)(a2 + 16) = v11;
    return;
}

void sub_1451cbe10(struct s_1451cbe10_0 *a1, struct s_1451cbe10_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31;
    void *v7, *v11, *v14, *v28;
    uint8_t v8;
    uint128_t v12;
    uint64_t v32;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v3;
                v11 = v7 + (uint64_t)v10 * 720;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 44) != v2) goto continue_1451cbeff;
                        v18 = v16 | (v10 << 4);
                        v17 = v1 << 4;
                        if (__builtin_expect(!!(v18 == v17), 1)) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 720 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1451cbeff:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b20;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v10 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 720 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            v32 = (uint64_t)(v30 & 0xf) * 44 + ((uint64_t)(v30 >> 4) * 720 + (uint64_t)v28);
            *(uint32_u *)(v32 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v32 + 20) = 8;
            break;
        }
        v25 = 0;
    continue_b20:
        sub_1456b27c0(a1, v25 << 1);
    }
    return;
}

void sub_1451cc010(struct s_1451cc010_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v26;
    uint32_t v2, v21, v24, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v22, v23, v25;
    uint128_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + (v16 << 4);
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v21;
            for (;;) {
                v26 = v18 + v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v21;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v24 & 0x7f;
            *(uint128_u *)(v26 + (v29 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 272;
        if ((uint64_t)v14 == v13) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1); return;
    }
    return;
}
