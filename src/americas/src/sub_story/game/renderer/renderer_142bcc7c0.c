#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bcc7c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d62d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24e10.h"

int32_t sub_142bcc7c0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[24];

    sub_1458d6300();
    sub_145b24e70(local_28);
    v1 = sub_145b24e10(a1, *(uint64_u *)&g_147bdf870 + 32);
    sub_142bcc810(*(uint64_u *)&g_147bdf870);
    sub_1419b1010(*(uint64_u *)&g_147bdf870);
    return v1;
}

void sub_142bcc810(void *a1)
{
    uint32_t v1, v8, v15, v17, v19, v24, v30, v34, v35, v36, v38, v39, v42, v44, v45, v46, v47, v48, v50,
        v51, v52, v53, v55, v56, v57, v58, v59, v60, v62, v79, v80, v84, v85, v90, v91, v93, v98, v102,
        v106, v107, v108, v110, v111, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v126,
        v127, v128, v129, v130, v132, v149, v150, v154, v155, v158, v159, v161, v162, v164, v165, v168,
        v170, v171, v172, v173, v174, v175;
    void *v2, *v4, *v5, *v7, *v10, *v12, *v13, *v20, *v26, *v27, *v28, *v29, *v31, *v32, *v40, *v43, *v54,
        *v73, *v74, *v76, *v77, *v78, *v82, *v86, *v87, *v94, *v100, *v101, *v103, *v104, *v112, *v115,
        *v125, *v143, *v144, *v146, *v147, *v148, *v152, *v156, *v157, *v160, *v166, *v169;
    uint64_t v3, v9, v11, v21, v22, v23, v25, v49, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v75, v81, v88, v95, v96, v97, v99, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v145, v151, v176;
    struct s_142bcc810_33 *v6;
    struct s_142bcc810_34 *v14;
    struct s_142bcc810_35 *v16;
    struct s_142bcc810_37 *v18;
    bool v33, v105;
    uint8_t v37, v109;
    uint128_t v41, v83, v113, v153, v163, v167;
    struct s_142bcc810_41 *v89;
    struct s_142bcc810_44 *v92;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];

    v1 = *(uint32_u *)a1;
    local_a8 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_a8 + 8);
        local_98 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            local_a0 = (uint64_t)v2;
            local_90 = (uint64_t)v2 + 16;
            v3 = 0;
            do {
                v4 = v2 + v3;
                if (sub_overflow_s8(0, *(uint8_t *)v4)) goto continue_b17;
                v5 = (void *)local_90;
                *(uint8_t *)v4 = 128;
                v6 = v5 + v3 * 24;
                v7 = (void *)v6->f0x10_64;
                v8 = v6->f0x8_32;
                if (v8 != 0) {
                    local_b0 = (uint64_t)v6;
                    v9 = (uint64_t)v8 * 272 + (uint64_t)v7;
                    v10 = v7 + 24;
                    do {
                        v11 = 0;
                        v12 = v10;
                        do {
                            v13 = v7 + v11;
                            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b11;
                            *(uint8_t *)v13 = 128;
                            v14 = *(ptr_u *)v12;
                            if (v14 == NULL) goto continue_b11;
                            v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                            if (v15 == 1) {
                                VCALL(v14, 0)(v14, 1);
                            }
                        continue_b11:
                            v11 = v11 + 1;
                            v12 = v12 + 16;
                        } while (v11 != 16);
                        v7 = v7 + 272;
                        v10 = v10 + 272;
                    } while ((uint64_t)v7 != v9);
                    v6 = (struct s_142bcc810_33 *)local_b0;
                    v7 = (void *)v6->f0x10_64;
                    v2 = (void *)local_a0;
                }
                v6->f0xc_32 = 0;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                v6->f0x8_32 = 0;
                v6->f0x10_64 = 0;
            continue_b17:
                v3 = v3 + 1;
            } while (v3 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != local_98);
    }
    v16 = (struct s_142bcc810_35 *)local_a8;
    v16->f0x4_32 = 0;
    v17 = v16->f0x24_32;
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)(local_a8 + 40);
    local_98 = (uint64_t)v18 + (uint64_t)v17 * 24;
    do {
        sub_142bcd200(local_a8, local_80, v18);
        v19 = *(uint32_u *)&local_80[12];
        v20 = *(ptr_u *)local_80;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        if (*(uint8_t *)&local_80[16] == 1) {
            v23 = v22 * 400 + (uint64_t)v20 + v21 * 24;
            *(uint32_u *)(v23 + 16) = v18->f0x0_32;
            *(uint128_u *)(v23 + 24) = 0;
        }
        v24 = v18->f0xc_32;
        local_a0 = (uint64_t)v18;
        if (v24 == 0) goto continue_b64;
        v25 = (uint64_t)v20 + v22 * 400 + v21 * 24;
        v26 = (void *)(v25 + 24);
        v27 = *(ptr_u *)(local_a0 + 16);
        local_90 = (uint64_t)v27 + ((uint64_t)v24 << 3);
        do {
            v28 = *(ptr_u *)v27;
            v29 = *(ptr_u *)v28;
            local_b0 = (uint64_t)v28;
            sub_1400f2130(&local_88, VTCALL(v29, 1)(v28));
            if (local_88 == 0) goto continue_b63;
            for (;;) {
                v30 = *(uint32_u *)v26;
                v31 = (void *)(v25 + 32);
                v32 = *(ptr_u *)v31;
                v33 = v30 == 0;
                if (v33) {
                    v34 = 0;
                } else {
                    v35 = v30 - 1;
                    v36 = *(uint32_u *)(local_b0 + 8);
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & v35;
                        v40 = v32 + (uint64_t)v39 * 272;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint32_u *)(v43 + (v45 << 4)) != v36) goto continue_142bcca8c;
                                v46 = v30 << 4;
                                v47 = v45 | (v39 << 4);
                                if (v47 == v46) {
                                    v48 = v46;
                                    v49 = v35;
                                    goto break_b60;
                                }
                                v50 = v47;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) {
                                        v48 = v50;
                                        v49 = v35;
                                        goto break_b60;
                                    }
                                    v51 = v50 + 1;
                                    v50 = v51;
                                } while (v46 != v50);
                                v48 = v46;
                                v49 = v35;
                                goto break_b60;
                            continue_142bcca8c:
                                v52 = (v44 - 1) & v44;
                                v44 = v52;
                            } while (v44 != 0);
                        }
                        v53 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        if (v53 != 0) break;
                        v38 = v39 + 1;
                    }
                    v54 = (void *)(v25 + 28);
                    v56 = v30 * 1392 / 100;
                    v55 = *(uint32_u *)v54;
                    if (__builtin_expect(!!(v55 != v56), 1)) {
                        v57 = ctz32(v53);
                        *(uint8_t *)(v40 + v57) = v37;
                        *(uint32_u *)v54 = *(uint32_u *)v54 + 1;
                        v58 = (v39 << 4) | v57;
                        v32 = *(ptr_u *)v31;
                        v59 = *(uint32_u *)v26 << 4;
                        if (v58 == v59) {
                            v48 = v58;
                        } else {
                            v48 = v58;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                                v60 = v48 + 1;
                                if (v59 == v60) {
                                    v48 = v59;
                                    break;
                                }
                                v48 = v60;
                            }
                        }
                        v61 = ((v48 & 0xf) << 4) + ((uint64_t)(v48 >> 4) * 272 + (uint64_t)v32);
                        *(uint32_u *)(v61 + 16) = *(uint32_u *)(local_b0 + 8);
                        *(uint64_u *)(v61 + 24) = 0;
                        v49 = v56;
                        break;
                    }
                    v34 = v55;
                }
                v62 = v34 << 1;
                v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                v64 = (v63 >> 1) | v63;
                v65 = (v64 >> 2) | v64;
                v66 = (v65 >> 4) | v65;
                v67 = (v66 >> 8) | v66;
                v68 = ((v67 >> 16) | v67) + 1;
                v69 = (v68 >> 4) * 272;
                v70 = sub_144d9c140(16, v69);
                *(uint64_u *)v31 = v70;
                *(uint32_u *)v26 = (uint32_t)(v68 >> 4);
                v71 = 0;
                do {
                    *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                    v71 = v71 + 272;
                } while (v69 != v71);
                if (__builtin_expect(!!(!v33), 1)) {
                    v72 = (uint64_t)v30 * 272 + (uint64_t)v32;
                    v73 = v32;
                    do {
                        v74 = v73 + 16;
                        v75 = 0;
                        do {
                            v76 = v73 + v75;
                            if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b47;
                            v77 = *(ptr_u *)v31;
                            v78 = v74 + (v75 << 4);
                            v79 = *(uint32_u *)v78;
                            v80 = *(uint32_u *)v26 - 1;
                            v81 = (v79 >> 7) & v80;
                            for (;;) {
                                v82 = v77 + v81 * 272;
                                v83 = *(uint128_t *)v82;
                                v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                if (v84 != 0) break;
                                v81 = ((uint32_t)v81 + 1) & v80;
                            }
                            v85 = ctz32(v84);
                            *(uint8_t *)(v82 + v85) = (uint8_t)v79 & 0x7f;
                            v86 = v82 + (v85 << 4);
                            *(uint32_u *)(v86 + 16) = *(uint32_u *)v78;
                            v87 = v78 + 8;
                            *(uint64_u *)(v86 + 24) = *(uint64_u *)v87;
                            *(uint64_u *)v87 = 0;
                            *(uint8_t *)v76 = 128;
                        continue_b47:
                            v75 = v75 + 1;
                        } while (v75 != 16);
                        v73 = v73 + 272;
                    } while ((uint64_t)v73 != v72);
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
            }
        break_b60:
            v88 = ((v48 & 0xf) << 4) + ((uint64_t)(v48 >> 4) * 272 + (uint64_t)v32) + 24;
            *(uint64_u *)v88 = local_88;
            v89 = *(ptr_u *)v88;
            if (v89 == NULL) goto continue_b63;
            v90 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
            if (v90 == 1) {
                VCALL(v89, 0)(v89, 1, v40, v49);
            }
        continue_b63:
            v27 = v27 + 8;
        } while ((uint64_t)v27 != local_90);
    continue_b64:
        v18 = (struct s_142bcc810_37 *)(local_a0 + 24);
    } while ((uint64_t)v18 != local_98);
    v91 = *(uint32_u *)(local_a8 + 36);
    if (v91 == 0) {
        return;
    }
    v92 = *(ptr_u *)(local_a8 + 40);
    local_98 = (uint64_t)v92 + (uint64_t)v91 * 24;
    do {
        sub_142bcd200(local_a8, local_80, v92);
        v93 = *(uint32_u *)&local_80[12];
        v94 = *(ptr_u *)local_80;
        v95 = v93 & 0xf;
        v96 = v93 >> 4;
        if (*(uint8_t *)&local_80[16] == 1) {
            v97 = v96 * 400 + (uint64_t)v94 + v95 * 24;
            *(uint32_u *)(v97 + 16) = v92->f0x0_32;
            *(uint128_u *)(v97 + 24) = 0;
        }
        v98 = v92->f0xc_32;
        local_a0 = (uint64_t)v92;
        if (v98 == 0) goto continue_b124;
        v99 = (uint64_t)v94 + v96 * 400 + v95 * 24;
        v100 = (void *)(v99 + 24);
        v101 = *(ptr_u *)(local_a0 + 16);
        local_90 = (uint64_t)v101 + ((uint64_t)v98 << 3);
        do {
            local_b0 = *(uint64_u *)v101;
            for (;;) {
                v102 = *(uint32_u *)v100;
                v103 = (void *)(v99 + 32);
                v104 = *(ptr_u *)v103;
                v105 = v102 == 0;
                if (__builtin_expect(!!(v105), 0)) {
                    v106 = 0;
                } else {
                    v107 = v102 - 1;
                    v108 = *(uint32_u *)(local_b0 + 8);
                    v109 = (uint8_t)v108 & 0x7f;
                    v110 = v108 >> 7;
                    for (;;) {
                        v111 = v110 & v107;
                        v112 = v104 + (uint64_t)v111 * 272;
                        v113 = *(uint128_t *)v112;
                        v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16((uint128_t)v109, (uint128_t)v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v114 != 0), 1)) {
                            v115 = v112 + 16;
                            v116 = (uint16_t)v114;
                            do {
                                v117 = ctz32(v116);
                                if (*(uint32_u *)(v115 + (v117 << 4)) != v108) goto continue_142bcce44;
                                v118 = v102 << 4;
                                v119 = v117 | (v111 << 4);
                                if (v119 == v118) {
                                    v120 = v118;
                                    goto break_b106;
                                }
                                v121 = v119;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v121 >> 4) * 272 + (v121 & 0xf)))) {
                                        v120 = v121;
                                        goto break_b106;
                                    }
                                    v122 = v121 + 1;
                                    v121 = v122;
                                } while (v118 != v121);
                                v120 = v118;
                                goto break_b106;
                            continue_142bcce44:
                                v123 = (v116 - 1) & v116;
                                v116 = v123;
                            } while (v116 != 0);
                        }
                        v124 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                        if (v124 != 0) break;
                        v110 = v111 + 1;
                    }
                    v125 = (void *)(v99 + 28);
                    v126 = *(uint32_u *)v125;
                    if (v126 != v102 * 1392 / 100) {
                        v127 = ctz32(v124);
                        *(uint8_t *)(v112 + v127) = v109;
                        *(uint32_u *)v125 = *(uint32_u *)v125 + 1;
                        v128 = (v111 << 4) | v127;
                        v104 = *(ptr_u *)v103;
                        v129 = *(uint32_u *)v100 << 4;
                        if (v128 == v129) {
                            v120 = v128;
                        } else {
                            v120 = v128;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v120 >> 4) * 272 + (v120 & 0xf)))) break;
                                v130 = v120 + 1;
                                if (v129 == v130) {
                                    v120 = v129;
                                    break;
                                }
                                v120 = v130;
                            }
                        }
                        v131 = ((v120 & 0xf) << 4) + ((uint64_t)(v120 >> 4) * 272 + (uint64_t)v104);
                        *(uint32_u *)(v131 + 16) = *(uint32_u *)(local_b0 + 8);
                        *(uint64_u *)(v131 + 24) = 0;
                        break;
                    }
                    v106 = v126;
                }
                v132 = v106 << 1;
                v133 = mulhi_u64((uint64_t)(v132 < 17 ? 16 : v132) * 100 + 86, 0x2f149902f149903) - 1;
                v134 = (v133 >> 1) | v133;
                v135 = (v134 >> 2) | v134;
                v136 = (v135 >> 4) | v135;
                v137 = (v136 >> 8) | v136;
                v138 = ((v137 >> 16) | v137) + 1;
                v139 = (v138 >> 4) * 272;
                v140 = sub_144d9c140(16, v139);
                *(uint64_u *)v103 = v140;
                *(uint32_u *)v100 = (uint32_t)(v138 >> 4);
                v141 = 0;
                do {
                    *(uint64_u *)(v140 + v141) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v140 + v141) + 8) = 0x8080808080808080;
                    v141 = v141 + 272;
                } while (v139 != v141);
                if (!v105) {
                    v142 = (uint64_t)v102 * 272 + (uint64_t)v104;
                    v143 = v104;
                    do {
                        v144 = v143 + 16;
                        v145 = 0;
                        do {
                            v146 = v143 + v145;
                            if (sub_overflow_s8(0, *(uint8_t *)v146)) goto continue_b93;
                            v147 = *(ptr_u *)v103;
                            v148 = v144 + (v145 << 4);
                            v149 = *(uint32_u *)v148;
                            v150 = *(uint32_u *)v100 - 1;
                            v151 = (v149 >> 7) & v150;
                            for (;;) {
                                v152 = v147 + v151 * 272;
                                v153 = *(uint128_t *)v152;
                                v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                if (v154 != 0) break;
                                v151 = ((uint32_t)v151 + 1) & v150;
                            }
                            v155 = ctz32(v154);
                            *(uint8_t *)(v152 + v155) = (uint8_t)v149 & 0x7f;
                            v156 = v152 + (v155 << 4);
                            *(uint32_u *)(v156 + 16) = *(uint32_u *)v148;
                            v157 = v148 + 8;
                            *(uint64_u *)(v156 + 24) = *(uint64_u *)v157;
                            *(uint64_u *)v157 = 0;
                            *(uint8_t *)v146 = 128;
                        continue_b93:
                            v145 = v145 + 1;
                        } while (v145 != 16);
                        v143 = v143 + 272;
                    } while ((uint64_t)v143 != v142);
                }
                if (v104 != NULL) {
                    sub_144d9c130(v104);
                }
            }
        break_b106:
            v158 = *(uint32_u *)(local_b0 + 12);
            if (v158 == 0) goto continue_b123;
            v159 = *(uint32_u *)v100;
            v160 = *(ptr_u *)v103;
            if (__builtin_expect(!!(v159 == 0), 1)) {
                v161 = v159 << 4;
            } else {
                v162 = v159 - 1;
                v163 = (uint8_t)v158 & 0x7f;
                v164 = v158 >> 7;
                for (;;) {
                    v165 = v164 & v162;
                    v166 = v160 + (uint64_t)v165 * 272;
                    v167 = *(uint128_t *)v166;
                    v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v168 != 0) {
                        v169 = v166 + 16;
                        v170 = (uint16_t)v168;
                        do {
                            v171 = ctz32(v170);
                            if (*(uint32_u *)(v169 + (v171 << 4)) != v158) goto continue_142bcd102;
                            v172 = v171 | (v165 << 4);
                            if (__builtin_expect(!!(v172 == -1), 1)) {
                                v161 = v159 << 4;
                                goto L_b121;
                            }
                            v173 = v159 << 4;
                            if (__builtin_expect(!!(v172 == v173), 0)) {
                                v161 = v172;
                                goto L_b121;
                            }
                            v161 = v172;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v160 + (uint64_t)(v161 >> 4) * 272 + (v161 & 0xf)))) goto L_b121;
                                v174 = v161 + 1;
                                if (v173 == v174) {
                                    v161 = v173;
                                    goto L_b121;
                                }
                                v161 = v174;
                            }
                        continue_142bcd102:
                            v175 = (v170 - 1) & v170;
                            v170 = v175;
                        } while (v170 != 0);
                    }
                    if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) break;
                    v164 = v165 + 1;
                }
                v161 = v159 << 4;
            }
        L_b121:
            v176 = (uint64_t)(v161 >> 4) * 272 + (uint8_t)(v161 << 4);
            if (v176 != (uint64_t)(v159 & 0xfffffff) * 272) {
                sub_140459120(*(uint64_u *)(v104 + (uint64_t)(v120 >> 4) * 272 + ((v120 & 0xf) << 4) + 24), *(uint64_u *)(v160 + (v176 + 16) + 8));
            }
        continue_b123:
            v101 = v101 + 8;
        } while ((uint64_t)v101 != local_90);
    continue_b124:
        v92 = (struct s_142bcc810_44 *)(local_a0 + 24);
    } while ((uint64_t)v92 != local_98);
    return;
}

void sub_142bcd200(struct s_142bcd200_0 *a1, struct s_142bcd200_1 *a2, void *a3)
{
    void *v1, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v48, *v49, *v56, *v57, *v60, *v61, *v71, *v74,
        *v76, *v79, *v80, *v84, *v88, *v89, *v90, *v91, *v94, *v96, *v97;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v46, v50, v54, v58, v59, v62, v73, v81, v82, v86, v87, v92, v99;
    uint8_t v7, v47;
    uint128_t v10, v53, v85;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v51, v52, v55, v63, v64, v65, v66,
        v67, v68, v69, v70, v72, v75, v77, v78, v83, v93, v95;
    struct s_142bcd200_32 *v98;
    uint64_t local_c8;
    uint64_t local_c0;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_c0 = (uint64_t)v1;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v1 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_142bcd2cc;
                        v16 = v14 | (v8 << 4);
                        v15 = v2 << 4;
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b62;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b62:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142bcd2cc:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v2;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v40 = v1;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = v41 + v42 * 24;
                    v45 = *(uint32_u *)v44;
                    local_c8 = (uint64_t)v44;
                    v46 = a1->f0x0_32;
                    v50 = (v46 - 1) & (v45 >> 7);
                    v47 = (uint8_t)v45 & 0x7f;
                    v48 = v44 + 8;
                    v49 = v44 + 12;
                    v51 = v46;
                    do {
                        v52 = a1->f0x8_64 + (uint64_t)v50 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b51;
                        v55 = ctz32(v54);
                        v56 = (void *)(v52 + v55 * 24);
                        *(uint8_t *)(v52 + v55) = v47;
                        *(uint32_u *)(v56 + 16) = *(uint32_u *)v44;
                        v57 = v56 + 24;
                        *(uint128_u *)v57 = 0;
                        v58 = *(uint32_u *)v49;
                        v59 = *(uint32_u *)v48;
                        if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                            *(uint32_u *)v57 = v59;
                            *(uint32_u *)(v56 + 28) = v58;
                            *(uint32_u *)v49 = 0;
                            v60 = v44 + 16;
                            *(uint64_u *)(v56 + 32) = *(uint64_u *)v60;
                            *(uint64_u *)v60 = 0;
                            v61 = v48;
                        } else {
                            if (__builtin_expect(!!(v58 < 14), 0)) {
                                v62 = 1;
                            } else {
                                v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                v64 = (v63 >> 1) | v63;
                                v65 = (v64 >> 2) | v64;
                                v66 = (v65 >> 4) | v65;
                                v67 = (v66 >> 8) | v66;
                                v68 = (v67 >> 16) | v67;
                                v62 = (((v68 >> 32) | v68) + 1) >> 4;
                            }
                            v69 = (uint64_t)v62 * 272;
                            v70 = sub_144d9c140(16, v69);
                            v71 = v56 + 32;
                            *(uint64_u *)v71 = v70;
                            if (__builtin_expect(!!(v70 == 0), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v57 = v62;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 272;
                            } while (v69 != v72);
                            v73 = *(uint32_u *)v48;
                            if (v73 != 0) {
                                v74 = *(ptr_u *)(v44 + 16);
                                v75 = (uint64_t)v73 * 272 + (uint64_t)v74;
                                do {
                                    v76 = v74 + 16;
                                    v77 = 0;
                                    do {
                                        v78 = (uint64_t)v74 + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b34;
                                        v79 = *(ptr_u *)v71;
                                        v80 = v76 + (v77 << 4);
                                        v81 = *(uint32_u *)v80;
                                        v82 = *(uint32_u *)v57 - 1;
                                        v83 = (v81 >> 7) & v82;
                                        for (;;) {
                                            v84 = v79 + v83 * 272;
                                            v85 = *(uint128_t *)v84;
                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                            if (v86 != 0) break;
                                            v83 = ((uint32_t)v83 + 1) & v82;
                                        }
                                        v87 = ctz32(v86);
                                        *(uint8_t *)(v84 + v87) = (uint8_t)v81 & 0x7f;
                                        v88 = v84 + (v87 << 4);
                                        *(uint32_u *)(v88 + 16) = *(uint32_u *)v80;
                                        v89 = v80 + 8;
                                        *(uint64_u *)(v88 + 24) = *(uint64_u *)v89;
                                        *(uint64_u *)v89 = 0;
                                        *(uint8_t *)v78 = 128;
                                    continue_b34:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v74 = v74 + 272;
                                } while ((uint64_t)v74 != v75);
                            }
                            *(uint32_u *)(v56 + 28) = *(uint32_u *)v49;
                            v61 = v49;
                        }
                        *(uint32_u *)v61 = 0;
                        *(uint8_t *)v43 = 128;
                        v90 = v44 + 16;
                        v91 = *(ptr_u *)v90;
                        v92 = *(uint32_u *)v48;
                        if (v92 != 0) {
                            v93 = (uint64_t)v92 * 272 + (uint64_t)v91;
                            v94 = v91 + 24;
                            do {
                                v95 = 0;
                                v96 = v94;
                                do {
                                    v97 = v91 + v95;
                                    if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b45;
                                    *(uint8_t *)v97 = 128;
                                    v98 = *(ptr_u *)v96;
                                    if (v98 == NULL) goto continue_b45;
                                    v99 = atomic_add32((uint64_t)&v98->f0x10_32, 0xffffffff);
                                    if (v99 == 1) {
                                        VCALL(v98, 0)(v98, 1);
                                    }
                                continue_b45:
                                    v95 = v95 + 1;
                                    v96 = v96 + 16;
                                } while (v95 != 16);
                                v91 = v91 + 272;
                                v94 = v94 + 272;
                            } while ((uint64_t)v91 != v93);
                            v91 = *(ptr_u *)v90;
                        }
                        *(uint32_u *)v49 = 0;
                        if (v91 != NULL) {
                            sub_144d9c130(v91);
                        }
                        *(uint32_u *)v48 = 0;
                        *(uint64_u *)v90 = 0;
                        v51 = a1->f0x0_32;
                    continue_b51:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}
