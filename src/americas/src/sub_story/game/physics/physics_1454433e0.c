#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454433e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df8f0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4840.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1454433e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v7, v8, v9, v16, v17, v24, v37, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v64, v70, v77, v110, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v127,
        v136, v140, v146, v147;
    void *v3, *v10, *v12, *v20, *v27, *v30, *v35, *v45, *v49, *v62, *v63, *v65, *v66, *v67, *v71, *v86,
        *v92, *v95, *v107, *v125, *v126, *v128, *v129, *v135, *v137, *v141, *v142, *v143, *v144, *v148,
        *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163;
    int32_t v4, v6;
    struct s_1409df920_2 *v5;
    uint32_t v11, v13, v14, v15, v18, v19, v21, v22, v23, v26, v29, v31, v32, v33, v34, v36, v38, v39,
        v40, v41, v42, v43, v44, v46, v47, v48, v51, v68, v69, v73, v74, v75, v76, v78, v79, v80, v81,
        v82, v84, v85, v87, v88, v89, v90, v91, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v108, v111, v112, v114, v130, v131, v132, v133, v134, v139, v145;
    uint8_t v25, v83;
    uint128_t v28, v72, v93, v138;
    uint16_t v109;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint32_t local_23c;
    uint8_t local_238[48];
    uint8_t local_208[8];
    uint8_t local_200[24];
    uint8_t local_1e8[127];
    uint8_t local_168[256];

    *(v256_u *)&local_168[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    VCALL(a1, 89)(a1, a2, local_168, 256, 0);
    v1 = (uint32_t)a2;
    v2 = VCALL(a1, 100)(a1, v1);
    v3 = *(ptr_u *)a1;
    local_23c = a2;
    v4 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 93))(a1, v1);
    v5 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v4);
    VCALL(a1, 10)(a1, v2, v5, (uint32_t)v4);
    sub_1409df8f0(local_200);
    *(ptr_u *)local_1e8 = local_238;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint32_u *)&local_1e8[120] = 0;
    *(uint32_u *)&local_1e8[123] = 0;
    *(uint128_t *)local_238 = 0;
    sub_1409df920(local_200, local_208, v5, (uint32_t)v4, local_168, local_1e8);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    VCALL(a1, 17)(a1, v2);
    v6 = *(uint32_u *)&local_238[4];
    *(uint64_u *)&local_238[24] = v6;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (int64_t)v6 << 3;
        v7 = sub_144d9c140(8, v8);
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = *(uint32_u *)local_238;
    v12 = *(ptr_u *)&local_238[8];
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    local_248 = v7;
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    *(uint64_u *)&local_238[40] = v16;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        *(uint64_u *)&local_238[40] = *(uint64_u *)&local_238[40] + 16;
        local_250 = v13;
        *(uint64_u *)&local_238[32] = v17 + 16;
        v18 = 0;
        do {
            local_24c = v18;
            for (;;) {
                v19 = *(uint32_u *)&g_14ab7eb90;
                v20 = *(ptr_u *)&g_14ab7eb98;
                if (v19 == 0) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = v19 - 1;
                    v24 = *(uint64_u *)(v12 + *(uint64_u *)&local_238[32]);
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = ((uint32_t)v24 >> 7) & v23;
                    for (;;) {
                        v27 = v20 + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = v27 + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v30 + (v32 << 4)) != v24) goto continue_14544367c;
                                v33 = v19 << 4;
                                v34 = v32 | (v26 << 4);
                                if (v34 != v33) {
                                    v35 = (void *)local_248;
                                    v36 = v33 - 1;
                                    v37 = v34;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v37 >> 4) * 272 + ((uint32_t)v37 & 0xf)))) break;
                                        if (v36 == (uint32_t)v37) break;
                                        v37 = (uint32_t)(v37 + 1);
                                    }
                                } else {
                                    v35 = (void *)local_248;
                                }
                                v38 = local_24c;
                                v39 = local_250;
                                goto break_b41;
                            continue_14544367c:
                                v40 = (v31 - 1) & v31;
                                v31 = v40;
                            } while (v31 != 0);
                        }
                        v41 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v41 != 0) break;
                        v26 = (v26 + 1) & v23;
                    }
                    v42 = *(uint32_u *)&g_14ab7eb94;
                    if (v42 != v19 * 1392 / 100) {
                        v43 = ctz32(v41);
                        *(uint8_t *)(v27 + v43) = v25;
                        *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 + 1;
                        v44 = (v26 << 4) | v43;
                        v45 = *(ptr_u *)&g_14ab7eb98;
                        v46 = *(uint32_u *)&g_14ab7eb90 << 4;
                        if (v44 != v46) {
                            v39 = local_250;
                            v38 = local_24c;
                            v47 = v44;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                                v48 = v47 + 1;
                                if (v46 == v48) {
                                    v47 = v46;
                                    break;
                                }
                                v47 = v48;
                            }
                        } else {
                            v47 = v44;
                            v38 = local_24c;
                            v39 = local_250;
                        }
                        v49 = v12 + *(uint64_u *)&local_238[32];
                        v50 = ((v47 & 0xf) << 4) + ((uint64_t)v45 + (uint64_t)(v47 >> 4) * 272);
                        *(uint64_u *)(v50 + 16) = *(uint64_u *)v49;
                        *(uint64_u *)(v50 + 24) = *(uint64_u *)(v49 + 8);
                        v24 = *(uint64_u *)v49;
                        v35 = (void *)local_248;
                        break;
                    }
                    v21 = v42;
                    v22 = v19;
                }
                v51 = v21 << 1;
                v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
                v53 = (v52 >> 1) | v52;
                v54 = (v53 >> 2) | v53;
                v55 = (v54 >> 4) | v54;
                v56 = (v55 >> 8) | v55;
                v57 = ((v56 >> 16) | v56) + 1;
                v58 = (v57 >> 4) * 272;
                v59 = sub_144d9c140(16, v58);
                *(uint64_u *)&g_14ab7eb98 = v59;
                *(uint32_u *)&g_14ab7eb90 = (uint32_t)(v57 >> 4);
                v60 = 0;
                do {
                    *(uint64_u *)(v59 + v60) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
                    v60 = v60 + 272;
                } while (v58 != v60);
                if (v22 != 0) {
                    v61 = (uint64_t)v22 * 272 + (uint64_t)v20;
                    v62 = v20;
                    do {
                        v63 = v62 + 16;
                        v64 = 0;
                        do {
                            v65 = v62 + v64;
                            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b33;
                            v66 = *(ptr_u *)&g_14ab7eb98;
                            v67 = v63 + (v64 << 4);
                            v68 = *(uint64_u *)v67;
                            v69 = *(uint32_u *)&g_14ab7eb90 - 1;
                            v70 = (v68 >> 7) & v69;
                            for (;;) {
                                v71 = v66 + v70 * 272;
                                v72 = *(uint128_t *)v71;
                                v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                if (v73 != 0) break;
                                v70 = ((uint32_t)v70 + 1) & v69;
                            }
                            v74 = ctz32(v73);
                            *(uint8_t *)(v71 + v74) = (uint8_t)v68 & 0x7f;
                            *(uint128_u *)(v71 + (v74 << 4) + 16) = *(uint128_u *)v67;
                            *(uint8_t *)v65 = 128;
                        continue_b33:
                            v64 = v64 + 1;
                        } while (v64 != 16);
                        v62 = v62 + 272;
                    } while ((uint64_t)v62 != v61);
                }
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            }
        break_b41:
            *(uint64_u *)(v35 + ((uint64_t)v38 << 3)) = v24;
            v75 = v39;
            if (v14 == v39) goto continue_b48;
            v76 = v14 + 1;
            for (;;) {
                if (v76 >= v39) {
                    if (v76 == v39) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) {
                    v75 = v76;
                    break;
                }
                v76 = v76 + 1;
            }
        continue_b48:
            v77 = (uint64_t)(v75 >> 4) * 272 + (uint8_t)(v75 << 4) + 16;
            *(uint64_u *)&local_238[32] = v77;
            v18 = v38 + 1;
            v14 = v75;
        } while (v77 != *(uint64_u *)&local_238[40]);
    }
    v78 = local_23c;
    v79 = ((v78 >> 16) ^ v78) * 0x85ebca6b;
    v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
    v81 = (v80 >> 16) ^ v80;
    v82 = v81 >> 7;
    v83 = (uint8_t)v81 & 0x7f;
    v84 = v78;
    for (;;) {
        v85 = *(uint32_u *)&g_14ab7eba0;
        v86 = *(ptr_u *)&g_14ab7eba8;
        if (v85 == 0) {
            v87 = 0;
            v88 = 0;
        } else {
            v89 = v85 - 1;
            v90 = v82;
            for (;;) {
                v91 = v90 & v89;
                v92 = v86 + (uint64_t)v91 * 400;
                v93 = *(uint128_t *)v92;
                v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v94 != 0) {
                    v95 = v92 + 16;
                    v96 = (uint16_t)v94;
                    do {
                        v97 = ctz32(v96);
                        if (*(uint32_u *)(v95 + (uint64_t)v97 * 24) != v84) goto continue_145443a3a;
                        v98 = v85 << 4;
                        v99 = v97 | (v91 << 4);
                        if (v99 != v98) {
                            v100 = v99;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v86 + (uint64_t)(v100 >> 4) * 400 + (v100 & 0xf)))) break;
                                v101 = v100 + 1;
                                if (v98 == v101) break;
                                v100 = v101;
                            }
                        }
                        if (*(uint16_u *)&local_238[24] == 0 || local_248 == 0) goto break_b86;
                        sub_144d9c130(local_248);
                        goto break_b86;
                    continue_145443a3a:
                        v102 = (v96 - 1) & v96;
                        v96 = v102;
                    } while (v96 != 0);
                }
                v103 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                if (v103 != 0) break;
                v90 = v91 + 1;
            }
            v104 = *(uint32_u *)&g_14ab7eba4;
            if (v104 != v85 * 1392 / 100) {
                v105 = ctz32(v103);
                *(uint8_t *)(v92 + v105) = v83;
                *(uint32_u *)&g_14ab7eba4 = *(uint32_u *)&g_14ab7eba4 + 1;
                v106 = (v91 << 4) | v105;
                v107 = *(ptr_u *)&g_14ab7eba8;
                v108 = *(uint32_u *)&g_14ab7eba0 << 4;
                if (v106 != v108) {
                    v109 = *(uint64_u *)&local_238[24];
                    v110 = local_248;
                    v111 = v106;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v107 + (uint64_t)(v111 >> 4) * 400 + (v111 & 0xf)))) break;
                        v112 = v111 + 1;
                        if (v108 == v112) {
                            v111 = v108;
                            break;
                        }
                        v111 = v112;
                    }
                } else {
                    v111 = v106;
                    v110 = local_248;
                    v109 = *(uint64_u *)&local_238[24];
                }
                v113 = (uint64_t)v107 + (uint64_t)(v111 >> 4) * 400 + (uint64_t)(v111 & 0xf) * 24;
                *(uint32_u *)(v113 + 16) = v84;
                *(uint64_u *)(v113 + 24) = v110;
                *(uint16_u *)(v113 + 32) = v109;
                *(uint16_u *)(v113 + 34) = v109;
                break;
            }
            v87 = v104;
            v88 = v85;
        }
        v114 = v87 << 1;
        v115 = mulhi_u64((uint64_t)(v114 < 17 ? 16 : v114) * 100 + 86, 0x2f149902f149903) - 1;
        v116 = (v115 >> 1) | v115;
        v117 = (v116 >> 2) | v116;
        v118 = (v117 >> 4) | v117;
        v119 = (v118 >> 8) | v118;
        v120 = ((v119 >> 16) | v119) + 1;
        v121 = (v120 >> 4) * 400;
        v122 = sub_144d9c140(16, v121);
        *(uint64_u *)&g_14ab7eba8 = v122;
        *(uint32_u *)&g_14ab7eba0 = (uint32_t)(v120 >> 4);
        v123 = 0;
        do {
            *(uint64_u *)(v122 + v123) = 0x8080808080808080;
            *(uint64_u *)((void *)(v122 + v123) + 8) = 0x8080808080808080;
            v123 = v123 + 400;
        } while (v121 != v123);
        if (v88 != 0) {
            v124 = (uint64_t)v88 * 400 + (uint64_t)v86;
            v125 = v86;
            do {
                v126 = v125 + 16;
                v127 = 0;
                do {
                    v128 = v125 + v127;
                    if (sub_overflow_s8(0, *(uint8_t *)v128)) goto continue_b80;
                    v129 = v126 + v127 * 24;
                    v130 = *(uint32_u *)v129;
                    v131 = *(uint32_u *)&g_14ab7eba0 - 1;
                    v132 = ((v130 >> 16) ^ v130) * 0x85ebca6b;
                    v133 = ((v132 >> 13) ^ v132) * 0xc2b2ae35;
                    v134 = (v133 >> 16) ^ v133;
                    v135 = *(ptr_u *)&g_14ab7eba8;
                    v136 = (v134 >> 7) & v131;
                    for (;;) {
                        v137 = v135 + v136 * 400;
                        v138 = *(uint128_t *)v137;
                        v139 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                        if (v139 != 0) break;
                        v136 = ((uint32_t)v136 + 1) & v131;
                    }
                    v140 = ctz32(v139);
                    *(uint8_t *)(v137 + v140) = (uint8_t)v134 & 0x7f;
                    v141 = v137 + v140 * 24;
                    *(uint32_u *)(v141 + 16) = *(uint32_u *)v129;
                    v142 = v129 + 8;
                    *(uint64_u *)(v141 + 24) = *(uint64_u *)v142;
                    v143 = v129 + 16;
                    *(uint32_u *)(v141 + 32) = *(uint32_u *)v143;
                    *(uint64_u *)v142 = 0;
                    *(uint32_u *)v143 = 0;
                    *(uint8_t *)v128 = 128;
                continue_b80:
                    v127 = v127 + 1;
                } while (v127 != 16);
                v125 = v125 + 400;
            } while ((uint64_t)v125 != v124);
        }
        v84 = local_23c;
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    }
break_b86:
    v144 = *(ptr_u *)&local_238[8];
    v145 = *(uint32_u *)local_238;
    if (v145 != 0) {
        v146 = (uint64_t)v145 * 272;
        v147 = 0;
        do {
            v148 = v144 + v147;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v148 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v148 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v148 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v148 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v148 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v148 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v148 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v148 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v148 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v148 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v148 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v148 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v148 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v148 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v148 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v147 = v147 + 272;
        } while (v146 != v147);
        v144 = *(ptr_u *)&local_238[8];
    }
    *(uint32_u *)&local_238[4] = 0;
    if (v144 != NULL) {
        sub_144d9c130(v144);
    }
    return;
}
