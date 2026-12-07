#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3cd0.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_14243ea40(struct s_14243ea40_0 *a1, struct s_14243ea40_1 *a2, uint32_t a3)
{
    struct s_14243ea40_32 *v1, *v7;
    uint32_t v2, v3, v4, v8, v9, v12, v14, v16, v23, v25, v26, v27, v28, v30, v31, v34, v36, v37, v38,
        v42, v43, v44, v45, v50, v51, v52, v53, v56, v58, v59, v60, v61, v62, v64, v65, v66, v67, v83,
        v84, v85, v86, v87, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102;
    uint64_t v5, v6, v11, v47, v63, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v89, v103;
    bool v10, v13, v18, v22, v49;
    int64_t v15, v17, v19, v20, v21;
    void *v24, *v32, *v35, *v48, *v54, *v57, *v78, *v79, *v81, *v82, *v88, *v90, *v96;
    uint128_t v29, v33, v55, v91, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127;
    struct s_14243ea40_33 *v39;
    uint8_t v40, v46;
    struct s_14243ea40_34 *v41;
    uint32_t local_478;
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[64];
    uint8_t local_418[32];
    uint8_t local_9e[38];

    if (a3 != -1) {
        v1 = (struct s_14243ea40_32 *)a2->f0x0_64;
        if (v1 == NULL || v1->f0x30_8 != 3) {
            return;
        }
    }
    sub_1452b3070(local_418);
    v2 = a2->f0x8_32;
    v3 = a2->f0x14_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v4 = v2 == 0 ? 0xb52ed3b8 : v2;
        sub_14544b920(local_418, 0xd94521b0, (float)(int64_t)(uint64_t)v3, 1);
        sub_14544b920(local_418, 0x9327a7c2, a2->f0x10_32, 1);
        sub_14544b920(local_418, 0xa0910bed, (float)(int32_t)(int8_t)a2->f0x1a_8, 1);
        sub_14544b920(local_418, 0x31ffcb4a, (float)(int32_t)(int8_t)a2->f0x1c_8, 1);
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        sub_14544b920(local_418, 0xc42f6078, (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f, 1);
    }
    v7 = (struct s_14243ea40_32 *)a2->f0x0_64;
    if ((int32_t)a3 >= 0) {
        if (v7 == NULL) goto L_b77;
        if (v7->f0x30_8 != 3) goto L_b76;
        local_478 = v4;
        local_460 = (uint64_t)a2;
        v8 = *(uint32_u *)&g_147596418;
        for (;;) {
            if ((v8 & 0x10000ff) == 0) {
                v9 = atomic_cas32((uint64_t)&g_147596418, v8, v8 | 0x1000000);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)&g_147596418, v8, v8 + 0x10000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)*(uint64_u *)&g_147596428 >> 7) & 0xffffff;
                if (v14 != 0) {
                    v15 = *(uint64_u *)&g_147596428;
                    v16 = v14;
                    for (;;) {
                        if (v15 < 4294967296) {
                            pause();
                            v15 = *(uint64_u *)&g_147596428;
                        } else {
                            v17 = atomic_cas64((uint64_t)&g_147596428, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                            v18 = v15 == v17;
                            v19 = v18 ? v15 : v17;
                            if (v15 == v19) goto L_b25;
                            v15 = v19;
                        }
                        if (v16 == 1) break;
                        v16 = v16 - 1;
                    }
                }
                v20 = *(uint64_u *)&g_147596428;
                do {
                    *(uint64_u *)local_458 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_458) {
                        if ((uint8_t)sub_140006180(&g_147596428, 1, local_458) != 0) goto L_b25;
                    }
                    v21 = atomic_cas64((uint64_t)&g_147596428, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_458 != (uint64_t)v20);
            L_b25:
                v8 = v11;
            }
        }
        sub_14544b920(local_418, 0x1f137403, (float)(int32_t)a3, 1);
        v23 = a1->f0x7340_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x7348_64;
            v25 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = v23 - 1;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = v27 >> 7;
            for (;;) {
                v31 = v30 & v28;
                v32 = v24 + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v35 + (v37 << 4)) == a3) {
                            if ((v37 | (v31 << 4)) != -1) goto L_b74;
                            goto break_b34;
                        }
                        v38 = (v36 - 1) & v36;
                        v36 = v38;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        }
    break_b34:
        v39 = *(ptr_u *)local_460;
        if (v39 == NULL) {
            local_468 = 0x1ffff;
        } else {
            v40 = v39->f0x30_8;
            v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3));
            v42 = (uint32_t)(((uint64_t)v39 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
            local_468 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
        }
        local_470 = *(uint32_u *)&g_14abbef40;
        v43 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = (v44 >> 16) ^ v44;
        v46 = (uint8_t)v45 & 0x7f;
        local_46c = v45 >> 7;
        local_474 = ((uint64_t)v45 & 0xffffffffffffff00) | v46;
        v47 = v23;
        for (;;) {
            v48 = (void *)a1->f0x7348_64;
            v49 = (uint32_t)v47 == 0;
            if (v49) {
                v50 = 0;
            } else {
                v51 = v47 - 1;
                v52 = local_46c;
                for (;;) {
                    v53 = v52 & v51;
                    v54 = v48 + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = v54 + 16;
                        v58 = (uint16_t)v56;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(v57 + (v59 << 4)) != a3) goto continue_14243ee42;
                            v60 = (uint32_t)v47 << 4;
                            v61 = v59 | (v53 << 4);
                            if (v61 == v60) goto L_b74;
                            v62 = v60 - 1;
                            v63 = v61;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)((uint32_t)v63 >> 4) * 272 + ((uint32_t)v63 & 0xf)))) goto L_b74;
                                if (v62 == (uint32_t)v63) goto L_b74;
                                v63 = (uint32_t)(v63 + 1);
                            }
                        continue_14243ee42:
                            v64 = (v58 - 1) & v58;
                            v58 = v64;
                        } while (v58 != 0);
                    }
                    v65 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v65 != 0) break;
                    v52 = v53 + 1;
                }
                v66 = a1->f0x7344_32;
                if (v66 != (uint32_t)v47 * 1392 / 100) break;
                v50 = v66;
            }
            v67 = v50 << 1;
            v68 = mulhi_u64((uint64_t)(v67 < 17 ? 16 : v67) * 100 + 86, 0x2f149902f149903) - 1;
            v69 = (v68 >> 1) | v68;
            v70 = (v69 >> 2) | v69;
            v71 = (v70 >> 4) | v70;
            v72 = (v71 >> 8) | v71;
            v73 = ((v72 >> 16) | v72) + 1;
            v74 = (v73 >> 4) * 272;
            v75 = sub_144d9c140(16, v74);
            a1->f0x7348_64 = v75;
            a1->f0x7340_32 = (uint32_t)(v73 >> 4);
            v76 = 0;
            do {
                *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                *(uint64_u *)((void *)(v75 + v76) + 8) = 0x8080808080808080;
                v76 = v76 + 272;
            } while (v74 != v76);
            if (!v49) {
                v77 = (uint64_t)(uint32_t)v47 * 272 + (uint64_t)v48;
                v78 = v48;
                do {
                    v79 = v78 + 16;
                    v80 = 0;
                    do {
                        v81 = v78 + v80;
                        if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b57;
                        v82 = v79 + (v80 << 4);
                        v83 = *(uint32_u *)v82;
                        v84 = a1->f0x7340_32 - 1;
                        v85 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                        v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                        v87 = (v86 >> 16) ^ v86;
                        v88 = (void *)a1->f0x7348_64;
                        v89 = (v87 >> 7) & v84;
                        for (;;) {
                            v90 = v88 + v89 * 272;
                            v91 = *(uint128_t *)v90;
                            v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                            if (v92 != 0) break;
                            v89 = ((uint32_t)v89 + 1) & v84;
                        }
                        v93 = ctz32(v92);
                        *(uint8_t *)(v90 + v93) = (uint8_t)v87 & 0x7f;
                        *(uint128_u *)(v90 + (v93 << 4) + 16) = *(uint128_u *)v82;
                        *(uint8_t *)v81 = 128;
                    continue_b57:
                        v80 = v80 + 1;
                    } while (v80 != 16);
                    v78 = v78 + 272;
                } while ((uint64_t)v78 != v77);
            }
            if (v48 != NULL) {
                sub_144d9c130(v48);
            }
            v47 = a1->f0x7340_32;
        }
        v94 = ctz32(v65);
        v95 = (v53 << 4) | v94;
        *(uint8_t *)(v54 + v94) = local_474;
        a1->f0x7344_32 = a1->f0x7344_32 + 1;
        v96 = (void *)a1->f0x7348_64;
        v97 = a1->f0x7340_32 << 4;
        if (v95 != v97) {
            v98 = local_478;
            v99 = v95;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) break;
                v100 = v99 + 1;
                if (v97 == v100) {
                    v99 = v97;
                    break;
                }
                v99 = v100;
            }
        } else {
            v99 = v95;
            v98 = local_478;
        }
        v101 = local_470;
        v102 = local_468;
        v103 = ((v99 & 0xf) << 4) + ((uint64_t)v96 + (uint64_t)(v99 >> 4) * 272);
        *(uint32_u *)(v103 + 16) = a3;
        *(uint32_u *)(v103 + 20) = v102;
        *(uint32_u *)(v103 + 24) = v101;
        *(uint32_u *)(v103 + 28) = v98;
    L_b74:
        sub_140465670(&g_147596418);
        v7 = *(ptr_u *)local_460;
        v4 = local_478;
    }
    if (v7 != NULL) {
    L_b76:
        *(v256_u *)local_458 = v256(0, 0, 0, 0);
        *(v256_u *)&local_458[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_458 = 0x3f800000;
        *(uint32_u *)&local_458[20] = 0x3f800000;
        *(uint32_u *)&local_458[40] = 0x3f800000;
        sub_1404fecb0(a1, v7, local_458);
        v104 = *(uint128_t *)local_458;
        v105 = *(uint128_t *)&local_458[16];
        v106 = *(uint128_t *)&local_458[32];
        *(uint128_t *)local_418 = *(uint128_t *)&local_458[48];
        v107 = v_shuffle32x4(v106, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 6), v_shuffle32x4(v107, v107, 1, 2, 4, 5));
        v109 = v_fadd32x4(v108, v_shuffle32x4(v107, v107, 0, 1, 6, 4));
        v110 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v107, v108), v109, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v111 = rsqrtps(v110);
        v112 = v_shuffle32x4(v_shuffle32x4(v105, v106, 4, 5, 2, 3), v104, 2, 0, 5, 4);
        v113 = v_shuffle32x4(v_shuffle32x4(v104, v105, 4, 5, 2, 3), v106, 0, 5, 2, 3);
        v114 = v_shuffle32x4(v113, v113, 1, 2, 4, 4);
        v115 = v_fadd32x4(v112, v114);
        v116 = v_fsub32x4(v112, v114);
        v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v118 = *(uint32_u *)&local_458[40];
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v120 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
        v121 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
        v122 = (uint32_t)v117;
        v123 = *(uint32_u *)local_458;
        v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
        v125 = *(uint32_u *)&local_458[20];
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = (uint32_t)v_fcmp_olt32x4(0, v109);
        *(uint128_t *)&local_418[16] = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_shuffle32x4(v116, v110, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v124, v119) & v_fcmp_olt32x4(v126, v119), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v110, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v124, v126), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v121, v121, 1, 2), v110, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 2, 5, 4), v110, 4, 1, 2, 3)))));
    }
L_b77:
    sub_140bb6790((void *)a1 + 32, v4, 0, local_418);
    sub_144de1380(local_9e);
    return;
}
