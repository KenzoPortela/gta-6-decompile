#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/network/network_1419b3f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_144488660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

void sub_143347050(struct s_143347050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v30, v31,
        v32, v37, v38, v40, v41;
    void *v2, *v10, *v22, *v35;
    uint128_t v7, v11, v23, v36;
    uint64_t v19, v20, v21, v27, v28, v33, v34, v39;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1419b3f20(a3); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1433470fa;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_1419b3f20(a3); return;
                }
                v16 = v15 >> 4;
                v17 = v16;
                v18 = v14 & 0xf;
                v19 = v1;
                for (;;) {
                    v20 = v16;
                    v21 = v20 * 144;
                    v22 = v2 + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (__builtin_expect(!!(v16 != v17), 1)) {
                        if (v25 == 0) break;
                        v26 = v19 - 1;
                        v27 = 0;
                        for (;;) {
                            v28 = (uint64_t)v22 + (v27 << 3) + 16;
                            v29 = *(uint32_u *)v28;
                            v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                            v32 = ((v31 >> 7) ^ (v31 >> 23)) & v26;
                            if ((v17 < v32 ? (uint32_t)v19 : 0) + (v17 - v32) <= (v16 < v32 ? (uint32_t)v19 : 0) + (v16 - v32)) break;
                            v27 = v27 + 1;
                            if (v25 == v27) {
                                v33 = v25;
                                goto L_b22;
                            }
                        }
                        v34 = v18;
                        v35 = v2 + (uint64_t)v17 * 144;
                        *(uint8_t *)(v35 + v34) = *(uint8_t *)(v22 + v27);
                        *(uint64_u *)(v35 + (v34 << 3) + 16) = *(uint64_u *)v28;
                        v2 = (void *)a1->f0x18_64;
                        v22 = v2 + v21;
                        v36 = *(uint128_t *)v22;
                        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        v33 = v37 == 0 ? 16 : ctz32(v37);
                    } else {
                        v33 = v25;
                        v27 = v18;
                    }
                    v38 = v33 - 1;
                    if (v38 != (uint32_t)v27) {
                        v39 = (uint32_t)v27;
                        *(uint8_t *)(v22 + v39) = *(uint8_t *)(v22 + v38);
                        *(uint64_u *)(v22 + (v39 << 3) + 16) = *(uint64_u *)(v22 + ((uint64_t)v38 << 3) + 16);
                        v17 = v20;
                        v18 = v38;
                        v2 = (void *)a1->f0x18_64;
                    } else {
                        v17 = v20;
                        v18 = v27;
                    }
                L_b22:
                    if ((uint32_t)v33 != 16) break;
                    v40 = a1->f0x10_32;
                    v16 = (v16 + 1) & (v40 - 1);
                    v19 = v40;
                }
                *(uint8_t *)(v2 + (uint64_t)v17 * 144 + v18) = 128;
                a1->f0x14_32 = a1->f0x14_32 - 1;
                sub_1419b3f20(a3); return;
            continue_1433470fa:
                v41 = (v13 - 1) & v13;
                v13 = v41;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_1419b3f20(a3); return;
}

int32_t sub_1433472a0(void)
{
    uint32_t v1, v2;
    struct s_1433472a0_32 *v3;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = local_c;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1433472a0_32 *)sub_144f61f30(v1);
        if (v3 == NULL || v3->f0x344_8 == 7) {
            v2 = 0xffffffff;
        } else {
            v2 = local_c;
        }
    }
    return v2;
}

int8_t sub_1433472f0(struct s_1433472f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v19, v42, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v76, v77,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v106, v107, v109, v114, v115, v119, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v136, v139, v140, v142, v147, v148, v152, v156,
        v157, v177, v178, v195, v196, v197, v199;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v18, v20, v21, v22, v23, v25, v26, v28, v29,
        v30, v31, v32, v35, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v49, v50, v51, v53, v67,
        v68, v69, v70, v71, v75, v79, v82, v87, v88, v92, v104, v110, v112, v113, v118, v122, v123, v125,
        v137, v143, v145, v146, v151, v155, v176, v198;
    void *v7, *v11, *v14, *v17, *v27, *v33, *v36, *v48, *v66, *v72, *v73, *v74, *v83, *v84, *v86, *v89,
        *v90, *v91, *v102, *v105, *v108, *v111, *v116, *v120, *v121, *v124, *v135, *v138, *v141, *v144,
        *v149, *v153, *v154, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168,
        *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v179, *v180, *v181, *v182, *v183, *v184, *v185,
        *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194;
    uint128_t v8, v12, v34, v78, v117, v150;
    uint8_t v24, v81;
    uint16_t v80;
    v256_t v85;
    uint32_t local_100;
    uint8_t local_fc[108];
    uint8_t local_90[17];

    v1 = sub_1433472a0();
    *(uint32_u *)local_fc = v1;
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x8_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 1552;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + v16 * 96) != a2) goto continue_1433473bb;
                    if ((v16 | (v10 << 4)) == -1) goto break_b12;
                    v17 = (void *)a1->f0x18_64;
                    v18 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v17, (uint32_t)v1);
                    if (v18 == -1) {
                        return 0;
                    }
                    v19 = (uint64_t)(v18 >> 4) * 144;
                    return *(uint32_u *)(v17 + v19 + ((uint64_t)(v18 & 0xf) << 3) + 20) == a2;
                continue_1433473bb:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b12:
    if ((uint8_t)sub_144488660(a2) == 0) {
        return 0;
    }
    *(uint32_u *)&local_fc[28] = a2;
    *(ptr_u *)&local_fc[92] = a1;
    v21 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v24 = (uint8_t)v23 & 0x7f;
    *(uint32_u *)&local_fc[24] = v23 >> 7;
    *(uint32_u *)&local_fc[20] = ((uint64_t)v23 & 0xffffffffffffff00) | v24;
    v25 = a2;
    for (;;) {
        v26 = a1->f0x0_32;
        v27 = (void *)a1->f0x8_64;
        if (v26 == 0) {
            v28 = 0;
            v29 = 0;
        } else {
            v30 = v26 - 1;
            v31 = *(uint32_u *)&local_fc[24];
            for (;;) {
                v32 = v31 & v30;
                v33 = v27 + (uint64_t)v32 * 1552;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = v33 + 16;
                    v37 = (uint16_t)v35;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v36 + v38 * 96) != v25) goto continue_1433474e5;
                        v39 = v26 << 4;
                        v40 = v38 | (v32 << 4);
                        if (v40 == v39) goto break_b164;
                        v41 = v39 - 1;
                        v42 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)((uint32_t)v42 >> 4) * 1552 + ((uint32_t)v42 & 0xf)))) goto break_b164;
                            if (v41 == (uint32_t)v42) goto break_b164;
                            v42 = (uint32_t)(v42 + 1);
                        }
                    continue_1433474e5:
                        v43 = (v37 - 1) & v37;
                        v37 = v43;
                    } while (v37 != 0);
                }
                v44 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                if (v44 != 0) break;
                v31 = v32 + 1;
            }
            v45 = a1->f0x4_32;
            if (v45 != v26 * 1392 / 100) {
                v46 = ctz32(v44);
                v47 = (v32 << 4) | v46;
                *(uint8_t *)(v33 + v46) = *(uint32_u *)&local_fc[20];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v48 = (void *)a1->f0x8_64;
                v49 = a1->f0x0_32 << 4;
                if (v47 == v49) {
                    v50 = v47;
                } else {
                    v50 = v47;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 1552 + (v50 & 0xf)))) break;
                        v51 = v50 + 1;
                        if (v49 == v51) {
                            v50 = v49;
                            break;
                        }
                        v50 = v51;
                    }
                }
                v52 = (v50 & 0xf) * 96 + ((uint64_t)v48 + (uint64_t)(v50 >> 4) * 1552);
                *(uint32_u *)(v52 + 16) = v25;
                *(uint32_u *)(v52 + 24) = v25;
                *(uint64_u *)(v52 + 28) = 0xffffffffffffffff;
                *(uint64_u *)((void *)(v52 + 28) + 8) = 0xffffffff;
                sub_144ebb6e0(v52 + 52);
                *(v256_u *)(v52 + 68) = v256(0, 0, 0, 0);
                *(v256_u *)(v52 + 80) = v256(0, 0, 0, 0);
                break;
            }
            v28 = v45;
            v29 = v26;
        }
        v53 = v28 << 1;
        *(ptr_u *)&local_fc[36] = v27;
        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
        v55 = (v54 >> 1) | v54;
        v56 = (v55 >> 2) | v55;
        v57 = (v56 >> 4) | v56;
        v58 = (v57 >> 8) | v57;
        v59 = ((v58 >> 16) | v58) + 1;
        v60 = (v59 >> 4) * 1552;
        v61 = sub_144d9c140(16, v60);
        a1->f0x8_64 = v61;
        a1->f0x0_32 = (uint32_t)(v59 >> 4);
        v62 = 0;
        do {
            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
            *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
            v62 = v62 + 1552;
        } while (v60 != v62);
        if (__builtin_expect(!!(v29 != 0), 1)) {
            v63 = *(uint64_u *)&local_fc[36];
            *(uint64_u *)&local_fc[68] = (uint64_t)v29 * 1552 + v63;
            do {
                *(uint64_u *)&local_fc[44] = v63;
                *(uint64_u *)&local_fc[76] = v63 + 16;
                v64 = 0;
                do {
                    *(uint64_u *)&local_fc[4] = v64;
                    if (sub_overflow_s8(0, *(uint8_t *)(v63 + v64))) goto continue_b29;
                    v65 = *(uint64_u *)&local_fc[76] + *(uint64_u *)&local_fc[4] * 96;
                    v66 = (void *)(v65 + 68);
                    *(uint64_u *)&local_fc[100] = v65 + 8;
                    v67 = *(uint32_u *)v65;
                    *(ptr_u *)&local_fc[60] = v66;
                    v68 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                    v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                    v70 = (v69 >> 16) ^ v69;
                    v71 = a1->f0x0_32;
                    *(uint32_u *)&local_fc[32] = ((uint64_t)v70 & 0xffffffffffffff00) | ((uint8_t)v70 & 0x7f);
                    v72 = (void *)(v65 + 64);
                    *(ptr_u *)&local_fc[84] = v72;
                    v73 = (void *)(v65 + 80);
                    v74 = (void *)(v65 + 84);
                    *(ptr_u *)&local_fc[52] = v73;
                    *(ptr_u *)&local_fc[12] = v74;
                    v75 = (v71 - 1) & (v70 >> 7);
                    v76 = v71;
                    do {
                        v77 = a1->f0x8_64 + (uint64_t)v75 * 1552;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 == 0) {
                            v80 = v79;
                            goto continue_b146;
                        }
                        v81 = *(uint32_u *)&local_fc[32];
                        v82 = ctz32(v79);
                        v83 = *(ptr_u *)&local_fc[100];
                        local_100 = v79;
                        *(uint8_t *)(v77 + v82) = v81;
                        v84 = (void *)(v77 + v82 * 96);
                        *(uint32_u *)(v84 + 16) = *(uint32_u *)v65;
                        v85 = *(v256_u *)(v83 + 24);
                        *(v256_u *)(v84 + 24) = *(v256_u *)v83;
                        *(v256_u *)(v84 + 48) = v85;
                        v86 = v84 + 80;
                        *(uint128_u *)v86 = 0;
                        v87 = *(uint32_u *)v66;
                        v88 = *(uint32_u *)v72;
                        if ((((v88 & 0xfffffff) == 0) & (v87 != 0)) != 1) {
                            *(uint32_u *)v86 = v88;
                            *(uint32_u *)(v84 + 84) = v87;
                            *(uint32_u *)v66 = 0;
                            v89 = *(ptr_u *)&local_fc[52];
                            v90 = (void *)(v65 + 72);
                            *(uint64_u *)(v84 + 88) = *(uint64_u *)v90;
                            v91 = *(ptr_u *)&local_fc[84];
                            *(uint64_u *)v90 = 0;
                        } else {
                            if (__builtin_expect(!!(v87 < 14), 0)) {
                                v92 = 1;
                            } else {
                                v93 = mulhi_u64((uint64_t)v87 * 100 + 86, 0x2f149902f149903) - 1;
                                v94 = (v93 >> 1) | v93;
                                v95 = (v94 >> 2) | v94;
                                v96 = (v95 >> 4) | v95;
                                v97 = (v96 >> 8) | v96;
                                v98 = (v97 >> 16) | v97;
                                v92 = (((v98 >> 32) | v98) + 1) >> 4;
                            }
                            v99 = v92;
                            v100 = (v99 << 4) + (v99 << 6);
                            v101 = sub_144d9c140(16, v100);
                            v102 = v84 + 88;
                            *(uint64_u *)v102 = v101;
                            if (v101 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v86 = v92;
                            v103 = 0;
                            do {
                                *(uint64_u *)(v101 + v103) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v101 + v103) + 8) = 0x8080808080808080;
                                v103 = v103 + 80;
                            } while (v100 != v103);
                            v104 = *(uint32_u *)v72;
                            v63 = *(uint64_u *)&local_fc[44];
                            v89 = *(ptr_u *)&local_fc[52];
                            if (v104 != 0) {
                                v105 = *(ptr_u *)(v65 + 72);
                                v106 = (uint64_t)v104 * 80 + (uint64_t)v105;
                                do {
                                    v107 = 0;
                                    do {
                                        v108 = v105 + v107;
                                        if (sub_overflow_s8(0, *(uint8_t *)v108)) goto continue_b47;
                                        v109 = (uint64_t)v105 + (v107 << 2) + 16;
                                        v110 = *(uint32_u *)v109;
                                        v111 = *(ptr_u *)v102;
                                        v112 = *(uint32_u *)v86 - 1;
                                        v113 = (v110 >> 7) & v112;
                                        v114 = v113 * 80;
                                        v115 = v113;
                                        for (;;) {
                                            v116 = v111 + v114;
                                            v117 = *(uint128_t *)v116;
                                            v118 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                                            if (v118 != 0) break;
                                            v115 = ((uint32_t)v115 + 1) & v112;
                                            v114 = v115 * 80;
                                        }
                                        v119 = ctz32(v118);
                                        *(uint8_t *)(v116 + v119) = (uint8_t)v110 & 0x7f;
                                        *(uint32_u *)(v116 + (v119 << 2) + 16) = *(uint32_u *)v109;
                                        *(uint8_t *)v108 = 128;
                                    continue_b47:
                                        v107 = v107 + 1;
                                    } while (v107 != 16);
                                    v105 = v105 + 80;
                                } while ((uint64_t)v105 != v106);
                            }
                            v91 = *(ptr_u *)&local_fc[60];
                            *(uint32_u *)(v84 + 84) = *(uint32_u *)v91;
                        }
                        v120 = *(ptr_u *)&local_fc[12];
                        *(uint32_u *)v91 = 0;
                        v121 = v84 + 96;
                        *(uint128_u *)v121 = 0;
                        v122 = *(uint32_u *)v89;
                        v123 = *(uint32_u *)v120;
                        if ((((v122 & 0xfffffff) == 0) & (v123 != 0)) != 1) {
                            *(uint32_u *)v121 = v122;
                            *(uint32_u *)(v84 + 100) = v123;
                            *(uint32_u *)v74 = 0;
                            v124 = (void *)(v65 + 88);
                            *(uint64_u *)(v84 + 104) = *(uint64_u *)v124;
                            *(uint64_u *)v124 = 0;
                        } else {
                            if (v123 < 14) {
                                v125 = 1;
                            } else {
                                v126 = mulhi_u64((uint64_t)v123 * 100 + 86, 0x2f149902f149903) - 1;
                                v127 = (v126 >> 1) | v126;
                                v128 = (v127 >> 2) | v127;
                                v129 = (v128 >> 4) | v128;
                                v130 = (v129 >> 8) | v129;
                                v131 = (v130 >> 16) | v130;
                                v125 = (((v131 >> 32) | v131) + 1) >> 4;
                            }
                            v132 = v125;
                            v133 = (v132 << 4) + (v132 << 6);
                            v134 = sub_144d9c140(16, v133);
                            v135 = v84 + 104;
                            *(uint64_u *)v135 = v134;
                            if (v134 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v121 = v125;
                            v136 = 0;
                            do {
                                *(uint64_u *)(v134 + v136) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v134 + v136) + 8) = 0x8080808080808080;
                                v136 = v136 + 80;
                            } while (v133 != v136);
                            v137 = *(uint32_u *)v73;
                            v63 = *(uint64_u *)&local_fc[44];
                            if (v137 != 0) {
                                v138 = *(ptr_u *)(v65 + 88);
                                v139 = (uint64_t)v137 * 80 + (uint64_t)v138;
                                do {
                                    v140 = 0;
                                    do {
                                        v141 = v138 + v140;
                                        if (sub_overflow_s8(0, *(uint8_t *)v141)) goto continue_b65;
                                        v142 = (uint64_t)v138 + (v140 << 2) + 16;
                                        v143 = *(uint32_u *)v142;
                                        v144 = *(ptr_u *)v135;
                                        v145 = *(uint32_u *)v121 - 1;
                                        v146 = (v143 >> 7) & v145;
                                        v147 = v146 * 80;
                                        v148 = v146;
                                        for (;;) {
                                            v149 = v144 + v147;
                                            v150 = *(uint128_t *)v149;
                                            v151 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                                            if (v151 != 0) break;
                                            v148 = ((uint32_t)v148 + 1) & v145;
                                            v147 = v148 * 80;
                                        }
                                        v152 = ctz32(v151);
                                        *(uint8_t *)(v149 + v152) = (uint8_t)v143 & 0x7f;
                                        *(uint32_u *)(v149 + (v152 << 2) + 16) = *(uint32_u *)v142;
                                        *(uint8_t *)v141 = 128;
                                    continue_b65:
                                        v140 = v140 + 1;
                                    } while (v140 != 16);
                                    v138 = v138 + 80;
                                } while ((uint64_t)v138 != v139);
                            }
                            v89 = *(ptr_u *)&local_fc[12];
                            *(uint32_u *)(v84 + 100) = *(uint32_u *)v89;
                        }
                        *(uint32_u *)v89 = 0;
                        v80 = local_100;
                        a1 = *(ptr_u *)&local_fc[92];
                        *(uint8_t *)(v63 + *(uint64_u *)&local_fc[4]) = 128;
                        v153 = (void *)(v65 + 88);
                        v154 = *(ptr_u *)v153;
                        v155 = *(uint32_u *)v73;
                        if (v155 != 0) {
                            v156 = ((uint64_t)v155 << 4) + ((uint64_t)v155 << 6);
                            v157 = 0;
                            do {
                                v158 = v154 + v157;
                                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                    *(uint8_t *)v158 = 128;
                                }
                                v159 = v158 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                    *(uint8_t *)v159 = 128;
                                }
                                v160 = v158 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                    *(uint8_t *)v160 = 128;
                                }
                                v161 = v158 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                    *(uint8_t *)v161 = 128;
                                }
                                v162 = v158 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                    *(uint8_t *)v162 = 128;
                                }
                                v163 = v158 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = v158 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = v158 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = v158 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = v158 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = v158 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = v158 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = v158 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = v158 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = v158 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = v158 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v157 = v157 + 80;
                            } while (v156 != v157);
                            v154 = *(ptr_u *)v153;
                            v80 = local_100;
                        }
                        *(uint32_u *)*(uint64_u *)&local_fc[12] = 0;
                        if (v154 != NULL) {
                            sub_144d9c130(v154);
                            v80 = local_100;
                        }
                        *(uint32_u *)v73 = 0;
                        *(uint64_u *)v153 = 0;
                        v174 = (void *)(v65 + 72);
                        v175 = *(ptr_u *)v174;
                        v176 = *(uint32_u *)v72;
                        if (v176 != 0) {
                            v177 = ((uint64_t)v176 << 4) + ((uint64_t)v176 << 6);
                            v178 = 0;
                            do {
                                v179 = v175 + v178;
                                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                    *(uint8_t *)v179 = 128;
                                }
                                v180 = v179 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                    *(uint8_t *)v180 = 128;
                                }
                                v181 = v179 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                    *(uint8_t *)v181 = 128;
                                }
                                v182 = v179 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                    *(uint8_t *)v182 = 128;
                                }
                                v183 = v179 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                    *(uint8_t *)v183 = 128;
                                }
                                v184 = v179 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                    *(uint8_t *)v184 = 128;
                                }
                                v185 = v179 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                    *(uint8_t *)v185 = 128;
                                }
                                v186 = v179 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                    *(uint8_t *)v186 = 128;
                                }
                                v187 = v179 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                    *(uint8_t *)v187 = 128;
                                }
                                v188 = v179 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                    *(uint8_t *)v188 = 128;
                                }
                                v189 = v179 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                    *(uint8_t *)v189 = 128;
                                }
                                v190 = v179 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                    *(uint8_t *)v190 = 128;
                                }
                                v191 = v179 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                    *(uint8_t *)v191 = 128;
                                }
                                v192 = v179 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                    *(uint8_t *)v192 = 128;
                                }
                                v193 = v179 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                    *(uint8_t *)v193 = 128;
                                }
                                v194 = v179 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                    *(uint8_t *)v194 = 128;
                                }
                                v178 = v178 + 80;
                            } while (v177 != v178);
                            v175 = *(ptr_u *)v174;
                            v80 = local_100;
                        }
                        *(uint32_u *)*(uint64_u *)&local_fc[60] = 0;
                        if (v175 != NULL) {
                            sub_144d9c130(v175);
                            v80 = local_100;
                        }
                        *(uint32_u *)v72 = 0;
                        *(uint64_u *)v174 = 0;
                        v76 = a1->f0x0_32;
                    continue_b146:
                        v75 = (v75 + 1) & (uint32_t)(v76 - 1);
                    } while (v80 == 0);
                continue_b29:
                    v195 = *(uint64_u *)&local_fc[4];
                    v64 = v195 + 1;
                } while (v195 != 15);
                v63 = v63 + 1552;
            } while (v63 != *(uint64_u *)&local_fc[68]);
        }
        v196 = *(uint64_u *)&local_fc[36];
        v25 = *(uint32_u *)&local_fc[28];
        if (v196 != 0) {
            sub_144d9c130(v196);
        }
    }
break_b164:
    ((void (*)(FD_ANYARGS))sub_143347e70)((void *)a1 + 16, local_90, local_fc,   &v197);
    if (*(uint8_t *)&local_90[16] == 1) {
        v198 = *(uint32_u *)&local_90[12];
        v197 = v198 & 0xf;
        v199 = (uint64_t)(v198 >> 4) * 144 + *(uint64_u *)local_90 + (v197 << 3);
        *(uint32_u *)(v199 + 16) = *(uint32_u *)local_fc;
        *(uint32_u *)(v199 + 20) = v25;
    }
    return 1;
}

void sub_143347e70(struct s_143347e70_0 *a1, struct s_143347e70_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v49, v50, v55;
    void *v2, *v12, *v27, *v42, *v44, *v51, *v53;
    uint8_t v10;
    uint128_t v13, v54;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v56;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_143347f29;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143347f29:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (void *)a1->f0x8_64;
                    v52 = (v50 >> 7) & v47;
                    for (;;) {
                        v53 = v51 + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(v53 + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

int8_t sub_1433481a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 1552;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 96) != a3) goto continue_143348221;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (v13 & 0xf) * 96;
                return *(uint64_u *)(a2 + (uint64_t)(v14 >> 4) * 1552 + v15 + 72) != 0;
            continue_143348221:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_143348270(struct s_143348270_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_1433472a0();
    if ((uint32_t)v1 != -1) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
        if (v3 != -1) {
            if (*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) == a2) {
                sub_143347050(a1, (uint32_t)v1, a2); return;
            }
        }
    }
    return;
}
