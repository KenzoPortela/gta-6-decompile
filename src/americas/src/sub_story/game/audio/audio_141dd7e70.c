#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd7e70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_1419588f0.h"
#include "americas/src/sub_story/game/task/ai_14223cd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_145c90da0.h"

uint64_t sub_141dd7e70(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v23, v25, v26, v27, v29,
        v30, v31, v33, v36, v37, v38, v39, v42, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56,
        v57, v58, v72, v73, v74, v75, v78, v81, v86, v87, v90, v102, v108, v110, v114, v118, v138, v139,
        v140, v141, v142, v143, v147;
    struct s_141dd7e70_32 *v2;
    struct s_141dd7e70_34 *v4;
    void *v7, *v15, *v18, *v34, *v40, *v43, *v70, *v71, *v76, *v77, *v84, *v85, *v88, *v89, *v100, *v103,
        *v109, *v112, *v116, *v117, *v120;
    uint128_t v12, v16, v41, v80, v113;
    uint64_t v22, v28, v50, v51, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v79, v83, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v101, v104, v105, v106, v107, v111, v115, v119, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v144, v145, v146, v148, v149;
    struct s_14223cd80_1 *v24;
    uint8_t v32;
    bool v35;
    uint16_t v82;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[60];
    uint8_t local_88[12];

    sub_144f61f00(local_c4);
    v1 = *(uint32_u *)local_c4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141dd7e70_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = *(uint32_u *)local_c4;
    if (*(uint32_u *)(sub_144f61f30(v3) + 840) == 0) {
        return 0;
    }
    local_e0 = a1;
    v4 = (struct s_141dd7e70_34 *)sub_144f61f30(v3);
    v5 = *(uint32_u *)&g_147453bf8;
    if (v5 != 0) {
        v6 = v4->f0x348_32;
        v7 = *(ptr_u *)&g_147453c00;
        v8 = v5 - 1;
        v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v8;
            v15 = v7 + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v6) goto continue_141dd7f87;
                    v21 = (v14 << 4) | v20;
                    v22 = v21 != -1 ? (uint64_t)v7 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16 : 0;
                    if (v21 == -1) goto break_b14;
                    v23 = v3;
                    v24 = (struct s_14223cd80_1 *)(v22 + 8);
                    v25 = local_e0;
                    goto L_b105;
                continue_141dd7f87:
                    v26 = (v19 - 1) & v19;
                    v19 = v26;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b14:
    sub_145c90e40();
    local_d8 = v3;
    v27 = *(uint32_u *)(sub_144f61f30(v3) + 840);
    v28 = *(uint32_u *)&g_147453bf8;
    local_d0 = v27;
    v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v31 = (v30 >> 16) ^ v30;
    v32 = (uint8_t)v31 & 0x7f;
    local_d4 = v31 >> 7;
    local_dc = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
    v33 = v27;
    for (;;) {
        v34 = *(ptr_u *)&g_147453c00;
        v35 = (uint32_t)v28 == 0;
        if (v35) {
            v36 = 0;
        } else {
            v37 = v28 - 1;
            v38 = local_d4;
            for (;;) {
                v39 = v38 & v37;
                v40 = v34 + (uint64_t)v39 * 400;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = v40 + 16;
                    v44 = (uint16_t)v42;
                    do {
                        v45 = ctz32(v44);
                        if (*(uint32_u *)(v43 + (uint64_t)v45 * 24) != v33) goto continue_141dd8097;
                        v46 = (uint32_t)v28 << 4;
                        v47 = v45 | (v39 << 4);
                        if (v47 != v46) {
                            v25 = local_e0;
                            v48 = v47;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) goto continue_141dd85a6;
                                v49 = v48;
                                v50 = v49 >> 4;
                                v51 = v49 & 0xf;
                                goto L_b104;
                            continue_141dd85a6:
                                v52 = v48 + 1;
                                v48 = v52;
                            } while (v46 != v48);
                            v53 = v46;
                            v50 = v53 >> 4;
                            v51 = v53 & 0xf;
                        } else {
                            v54 = v46;
                            v25 = local_e0;
                            v50 = v54 >> 4;
                            v51 = v54 & 0xf;
                        }
                    L_b104:
                        v23 = local_d8;
                        v24 = v34 + v50 * 400 + v51 * 24 + 24;
                        goto L_b105;
                    continue_141dd8097:
                        v55 = (v44 - 1) & v44;
                        v44 = v55;
                    } while (v44 != 0);
                }
                v56 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v56 != 0) break;
                v38 = v39 + 1;
            }
            v57 = *(uint32_u *)&g_147453bfc;
            if (v57 != (uint32_t)v28 * 1392 / 100) break;
            v36 = v57;
        }
        v58 = v36 << 1;
        v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
        v60 = (v59 >> 1) | v59;
        v61 = (v60 >> 2) | v60;
        v62 = (v61 >> 4) | v61;
        v63 = (v62 >> 8) | v62;
        v64 = ((v63 >> 16) | v63) + 1;
        v65 = v64 >> 4;
        v66 = v65 * 400;
        v67 = sub_144d9c140(16, v66);
        *(uint64_u *)&g_147453c00 = v67;
        *(uint32_u *)&g_147453bf8 = (uint32_t)(v64 >> 4);
        v68 = 0;
        do {
            *(uint64_u *)(v67 + v68) = 0x8080808080808080;
            *(uint64_u *)((void *)(v67 + v68) + 8) = 0x8080808080808080;
            v68 = v68 + 400;
        } while (v66 != v68);
        *(ptr_u *)&local_c4[20] = v34;
        if (!v35) {
            *(ptr_u *)&local_c4[28] = v34 + (uint64_t)(uint32_t)v28 * 400;
            do {
                *(ptr_u *)&local_c4[44] = v34;
                *(ptr_u *)&local_c4[36] = v34 + 16;
                v69 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v34 + v69))) goto continue_b30;
                    v70 = *(ptr_u *)&local_c4[36];
                    *(uint64_u *)&local_c4[4] = v69;
                    v71 = v70 + v69 * 24;
                    v72 = *(uint32_u *)v71;
                    v73 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                    v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                    v75 = (v74 >> 16) ^ v74;
                    local_cc = ((uint64_t)v75 & 0xffffffffffffff00) | ((uint8_t)v75 & 0x7f);
                    v76 = v71 + 8;
                    v77 = v71 + 12;
                    *(ptr_u *)&local_c4[52] = v76;
                    *(ptr_u *)&local_c4[12] = v77;
                    v78 = (uint32_t)(v65 - 1) & (v75 >> 7);
                    do {
                        v79 = *(uint64_u *)&g_147453c00 + (uint64_t)v78 * 400;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                        if (v81 == 0) {
                            v82 = v81;
                            goto continue_b91;
                        }
                        v83 = ctz32(v81);
                        local_c8 = v81;
                        v84 = (void *)(v79 + v83 * 24);
                        *(uint8_t *)(v79 + v83) = local_cc;
                        *(uint32_u *)(v84 + 16) = *(uint32_u *)v71;
                        v85 = v84 + 24;
                        *(uint128_u *)v85 = 0;
                        v86 = *(uint32_u *)v77;
                        v87 = *(uint32_u *)v76;
                        if ((((v87 & 0xfffffff) == 0) & (v86 != 0)) != 1) {
                            *(uint32_u *)v85 = v87;
                            *(uint32_u *)(v84 + 28) = v86;
                            *(uint32_u *)v77 = 0;
                            v69 = *(uint64_u *)&local_c4[4];
                            v88 = v71 + 16;
                            *(uint64_u *)(v84 + 32) = *(uint64_u *)v88;
                            v89 = *(ptr_u *)&local_c4[52];
                            *(uint64_u *)v88 = 0;
                        } else {
                            if (v86 < 14) {
                                v90 = 1;
                            } else {
                                v91 = mulhi_u64((uint64_t)v86 * 100 + 86, 0x2f149902f149903) - 1;
                                v92 = (v91 >> 1) | v91;
                                v93 = (v92 >> 2) | v92;
                                v94 = (v93 >> 4) | v93;
                                v95 = (v94 >> 8) | v94;
                                v96 = (v95 >> 16) | v95;
                                v90 = (((v96 >> 32) | v96) + 1) >> 4;
                            }
                            v97 = v90;
                            v98 = (v97 << 4) + (v97 << 7);
                            v99 = sub_144d9c140(16, v98);
                            v100 = v84 + 32;
                            *(uint64_u *)v100 = v99;
                            if (v99 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v85 = v90;
                            v101 = 0;
                            do {
                                *(uint64_u *)(v99 + v101) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v99 + v101) + 8) = 0x8080808080808080;
                                v101 = v101 + 144;
                            } while (v98 != v101);
                            v102 = *(uint32_u *)v76;
                            v34 = *(ptr_u *)&local_c4[44];
                            v69 = *(uint64_u *)&local_c4[4];
                            if (v102 != 0) {
                                v103 = *(ptr_u *)(v71 + 16);
                                v104 = (uint64_t)v102 * 144 + (uint64_t)v103;
                                do {
                                    v105 = 0;
                                    do {
                                        v106 = (uint64_t)v103 + v105;
                                        if (sub_overflow_s8(0, *(uint8_t *)v106)) goto continue_b48;
                                        v107 = (uint64_t)v103 + (v105 << 3) + 16;
                                        v108 = *(uint32_u *)v107;
                                        v109 = *(ptr_u *)v100;
                                        v110 = *(uint32_u *)v85 - 1;
                                        v111 = (v108 >> 7) & v110;
                                        for (;;) {
                                            v112 = v109 + v111 * 144;
                                            v113 = *(uint128_t *)v112;
                                            v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                            if (v114 != 0) break;
                                            v111 = ((uint32_t)v111 + 1) & v110;
                                        }
                                        v115 = ctz32(v114);
                                        *(uint8_t *)(v112 + v115) = (uint8_t)v108 & 0x7f;
                                        *(uint64_u *)(v112 + (v115 << 3) + 16) = *(uint64_u *)v107;
                                        *(uint8_t *)v106 = 128;
                                    continue_b48:
                                        v105 = v105 + 1;
                                    } while (v105 != 16);
                                    v103 = v103 + 144;
                                } while ((uint64_t)v103 != v104);
                            }
                            v89 = *(ptr_u *)&local_c4[12];
                            *(uint32_u *)(v84 + 28) = *(uint32_u *)v89;
                        }
                        *(uint32_u *)v89 = 0;
                        *(uint8_t *)(v34 + v69) = 128;
                        v116 = v71 + 16;
                        v117 = *(ptr_u *)v116;
                        v118 = *(uint32_u *)v76;
                        if (v118 != 0) {
                            v119 = ((uint64_t)v118 << 4) + ((uint64_t)v118 << 7);
                            v120 = NULL;
                            do {
                                v121 = (uint64_t)v117 + (uint64_t)v120;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v122 = v121 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                    *(uint8_t *)v122 = 128;
                                }
                                v123 = v121 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                    *(uint8_t *)v123 = 128;
                                }
                                v124 = v121 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                    *(uint8_t *)v124 = 128;
                                }
                                v125 = v121 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                    *(uint8_t *)v125 = 128;
                                }
                                v126 = v121 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                    *(uint8_t *)v126 = 128;
                                }
                                v127 = v121 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                    *(uint8_t *)v127 = 128;
                                }
                                v128 = v121 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                    *(uint8_t *)v128 = 128;
                                }
                                v129 = v121 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                    *(uint8_t *)v129 = 128;
                                }
                                v130 = v121 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                    *(uint8_t *)v130 = 128;
                                }
                                v131 = v121 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                    *(uint8_t *)v131 = 128;
                                }
                                v132 = v121 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                    *(uint8_t *)v132 = 128;
                                }
                                v133 = v121 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                    *(uint8_t *)v133 = 128;
                                }
                                v134 = v121 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                    *(uint8_t *)v134 = 128;
                                }
                                v135 = v121 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                    *(uint8_t *)v135 = 128;
                                }
                                v136 = v121 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                    *(uint8_t *)v136 = 128;
                                }
                                v120 = v120 + 144;
                            } while (v119 != (uint64_t)v120);
                            v117 = *(ptr_u *)v116;
                        }
                        *(uint32_u *)*(uint64_u *)&local_c4[12] = 0;
                        if (v117 != NULL) {
                            sub_144d9c130(v117);
                        }
                        *(uint32_u *)v76 = 0;
                        *(uint64_u *)v116 = 0;
                        v65 = *(uint32_u *)&g_147453bf8;
                        v82 = local_c8;
                    continue_b91:
                        v78 = (v78 + 1) & (uint32_t)(v65 - 1);
                    } while (v82 == 0);
                continue_b30:
                    v69 = v69 + 1;
                } while (v69 != 16);
                v34 = v34 + 400;
            } while ((uint64_t)v34 != *(uint64_u *)&local_c4[28]);
        }
        v137 = *(uint64_u *)&local_c4[20];
        v33 = local_d0;
        if (v137 == 0) {
            v28 = (uint32_t)v65;
        } else {
            sub_144d9c130(v137);
            v28 = *(uint32_u *)&g_147453bf8;
        }
    }
    v138 = ctz32(v56);
    v139 = (uint32_t)v28 << 4;
    v140 = (v39 << 4) | v138;
    *(uint8_t *)(v40 + v138) = local_dc;
    *(uint32_u *)&g_147453bfc = v57 + 1;
    if (v140 != v139) {
        v25 = local_e0;
        v141 = v140;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v141 >> 4) * 400 + (v141 & 0xf)))) {
                v142 = v141;
                goto L_b116;
            }
            v143 = v141 + 1;
            v141 = v143;
        } while (v139 != v141);
        v142 = v139;
    } else {
        v142 = v139;
        v25 = local_e0;
    }
L_b116:
    v144 = v142 & 0xf;
    v145 = v142 >> 4;
    v146 = v145 * 400 + (uint64_t)v34 + v144 * 24;
    *(uint32_u *)(v146 + 16) = v33;
    *(uint128_u *)(v146 + 24) = 0;
    v23 = local_d8;
    v24 = v34 + v145 * 400 + v144 * 24 + 24;
L_b105:
    v147 = *(uint32_u *)(sub_144f61f30(v23) + 840);
    sub_14223cd80(local_88, v24, v25, v147);
    v148 = *(uint64_u *)local_88;
    if (v148 != 0) {
        v149 = sub_145171ec0(v148);
        sub_145171ef0(*(uint32_u *)&local_88[8]);
        sub_145171ef0((uint32_t)v149);
        return v148;
    }
    return 0;
}
