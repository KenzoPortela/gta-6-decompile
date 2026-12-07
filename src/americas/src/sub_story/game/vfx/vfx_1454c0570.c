#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/scene/scene_144376bf0.h"
#include "americas/src/sub_story/game/scene/scene_144376c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

uint64_t sub_1454c0570(struct s_1454c0570_0 *a1, struct s_1454c0570_1 *a2, struct s_1454c0570_2 *a3, void *a4)
{
    struct s_1450128a0_0 *v1;
    uint32_t v2, v22, v24, v27, v30, v31, v35, v37, v38, v39, v40, v41, v43, v45, v46, v49, v50, v51,
        v52, v53, v54, v56, v57, v58, v59, v60, v61, v63, v64, v65, v67, v87, v89, v90, v91, v99, v100,
        v101, v102, v103, v104, v105, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v130;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v25, *v32, *v33, *v44, *v47, *v62, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v88, *v96, *v98, *v111;
    uint64_t v4, v5, v26, v28, v29, v55, v66, v68, v69, v92, v93, v94, v95, v97, v119, v129;
    uint8_t v34, v42, v106;
    uint16_t v36;
    uint128_t v48, v112;
    uint8_t local_68[8];

    v1 = (struct s_1450128a0_0 *)a2->f0x0_64;
    v2 = a1->f0x9b0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x9c0_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
    }
    a1->f0x9b4_32 = 0;
    a1->f0x4_32 = 0;
    v22 = a3->f0x4_32;
    if (v22 != 0) {
        v23 = (void *)a3->f0x8_64;
        v24 = v22 - 1;
        *(ptr_u *)local_68 = (void *)a1 + 2480;
        v25 = (void *)a2->f0x30_64;
        v26 = 0;
        v27 = 0;
        v28 = (uint64_t)v22 << 2;
        do {
            v29 = sub_1450128a0(v1, *(uint32_u *)(v23 + (v26 << 2)));
            v26 = v26 + 1;
            v30 = v27 + *(uint16_u *)(v25 + ((uint64_t)(uint8_t)v29 << 2) + 2);
            v27 = v30;
            v28 = v28 - 4;
        } while (v28 != 0);
        if (a1->f0x0_32 < v30) {
            sub_144376bf0(a1, v30);
        }
        if (*(uint32_u *)*(uint64_u *)local_68 * 1392 / 100 <= v24) {
            sub_144376c60(*(uint64_u *)local_68, (uint32_t)v26);
        }
        v31 = a3->f0x4_32;
        if (v31 != 0) {
            v32 = (void *)a3->f0x8_64;
            v33 = v32 + ((uint64_t)v31 << 2);
            do {
                v34 = (uint8_t)sub_1450128a0(v1, *(uint32_u *)v32);
                v35 = a1->f0x4_32;
                v36 = *(uint16_u *)(a2->f0x30_64 + ((uint64_t)v34 << 2) + 2);
                v37 = v35 + (uint64_t)v36;
                if (v35 < v37 && a1->f0x0_32 < v37) {
                    sub_144376bf0(a1, v37);
                }
                v38 = (uint32_t)v34 * 0x85ebca6b;
                a1->f0x4_32 = v37;
                v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                v40 = (v39 >> 16) ^ v39;
                v41 = v40 >> 7;
                v42 = (uint8_t)v40 & 0x7f;
                for (;;) {
                    v43 = *(uint32_u *)*(uint64_u *)local_68;
                    if (v43 != 0) {
                        v44 = (void *)a1->f0x9c0_64;
                        v45 = v43 - 1;
                        v46 = v41 & v45;
                        for (;;) {
                            v47 = v44 + (uint64_t)v46 * 144;
                            v48 = *(uint128_t *)v47;
                            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v49 != 0) {
                                v50 = (uint16_t)v49;
                                for (;;) {
                                    v51 = ctz32(v50);
                                    if (*(uint32_u *)(v47 + ((uint64_t)v51 << 3) + 16) == v34) {
                                        v52 = v43 << 4;
                                        v53 = v51 | (v46 << 4);
                                        if (v53 == v52) goto break_b37;
                                        v54 = v52 - 1;
                                        v55 = v53;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)((uint32_t)v55 >> 4) * 144 + ((uint32_t)v55 & 0xf)))) goto break_b37;
                                            if (v54 == (uint32_t)v55) goto break_b37;
                                            v55 = (uint32_t)(v55 + 1);
                                        }
                                    }
                                    v56 = (v50 - 1) & v50;
                                    if (v56 == 0) break;
                                    v50 = v56;
                                }
                            }
                            v57 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                            if (v57 != 0) break;
                            v46 = (v46 + 1) & v45;
                        }
                        v58 = a1->f0x9b4_32;
                        if (v58 == v43 * 1392 / 100) {
                            v59 = v58;
                            goto continue_b128;
                        }
                        v60 = ctz32(v57);
                        *(uint8_t *)(v47 + v60) = v42;
                        a1->f0x9b4_32 = a1->f0x9b4_32 + 1;
                        v61 = (v46 << 4) | v60;
                        v62 = (void *)a1->f0x9c0_64;
                        v63 = a1->f0x9b0_32 << 4;
                        if (v61 == v63) {
                            v64 = v61;
                        } else {
                            v64 = v61;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                                v65 = v64 + 1;
                                if (v63 == v65) {
                                    v64 = v63;
                                    break;
                                }
                                v64 = v65;
                            }
                        }
                        v66 = (uint64_t)v62 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3);
                        *(uint32_u *)(v66 + 16) = v34;
                        *(uint16_u *)(v66 + 20) = (uint8_t)v35 | ((uint32_t)v36 << 8);
                        break;
                    }
                    v59 = 0;
                continue_b128:
                    sub_144376c60(*(uint64_u *)local_68, v59 << 1);
                }
            break_b37:
                v32 = v32 + 4;
            } while (v32 != v33);
        }
    }
    a1->f0xb00_64 = (uint64_t)a4;
    v67 = a1->f0xa60_32;
    if (v67 != 0) {
        v68 = ((uint64_t)v67 << 4) + ((uint64_t)v67 << 7);
        v69 = 0;
        do {
            v70 = (void *)a1 + v69;
            v71 = v70 + 2672;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v70 + 2673;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v70 + 2674;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v70 + 2675;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v70 + 2676;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v70 + 2677;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v70 + 2678;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v70 + 2679;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v70 + 2680;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v70 + 2681;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v70 + 2682;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v70 + 2683;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v70 + 2684;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v70 + 2685;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v70 + 2686;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v70 + 2687;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v69 = v69 + 144;
        } while (v68 != v69);
        a4 = (void *)a1->f0xb00_64;
    }
    a1->f0xa64_32 = 0;
    a1->f0x424_32 = 0;
    v87 = *(uint32_u *)a4;
    v88 = a4 + 16;
    v89 = v87 << 4;
    if (v89 == 0) {
        v90 = 0;
    } else {
        v90 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 1424 + (v90 & 0xf)))) break;
            v91 = v90 + 1;
            if (v89 == v91) {
                v90 = v89;
                break;
            }
            v90 = v91;
        }
    }
    v92 = (uint64_t)(v87 & 0xfffffff) * 1424;
    v93 = (uint64_t)(v90 >> 4) * 1424;
    v94 = v93 + (v90 & 0xf) * 88;
    if (v94 == v92) {
        return v93;
    }
    v95 = v92 + 16;
    v96 = (void *)a1 + 2672;
    *(uint32_u *)local_68 = v89;
    v97 = v94 + 16;
    do {
        v98 = v88 + v97;
        v99 = *(uint32_u *)(v98 + 8);
        v100 = a1->f0x424_32;
        v101 = *(uint32_u *)v98;
        a1->f0x424_32 = v100 + v99;
        v102 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
        v104 = (v103 >> 16) ^ v103;
        v105 = v104 >> 7;
        v106 = (uint8_t)v104 & 0x7f;
        v107 = a1->f0xa60_32;
        if (v107 == 0) {
            __trap("bp");
        }
        v108 = v107 - 1;
        v109 = v105;
        for (;;) {
            v110 = v109 & v108;
            v111 = v96 + (uint64_t)v110 * 144;
            v112 = *(uint128_t *)v111;
            v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v113 != 0) {
                v114 = (uint16_t)v113;
                for (;;) {
                    v115 = ctz32(v114);
                    if (*(uint32_u *)(v111 + ((uint64_t)v115 << 3) + 16) == v101) {
                        v116 = v107 << 4;
                        v117 = v115 | (v110 << 4);
                        if (v117 == v116) goto break_b72;
                        v118 = v116 - 1;
                        v119 = v117;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)((uint32_t)v119 >> 4) * 144 + ((uint32_t)v119 & 0xf)))) goto break_b72;
                            if (v118 == (uint32_t)v119) goto break_b72;
                            v119 = (uint32_t)(v119 + 1);
                        }
                    }
                    v120 = (v114 - 1) & v114;
                    if (v120 == 0) break;
                    v114 = v120;
                }
            }
            v121 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
            if (v121 == 0) goto continue_1454c0dd1;
            v122 = a1->f0xa64_32;
            if (v122 == v107 * 1392 / 100) {
                __trap("bp");
            }
            v123 = ctz32(v121);
            v124 = v107 << 4;
            *(uint8_t *)(v111 + v123) = v106;
            v125 = (v110 << 4) | v123;
            a1->f0xa64_32 = v122 + 1;
            if (v125 == v124) {
                v126 = v124;
            } else {
                v127 = v125;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v127 >> 4) * 144 + (v127 & 0xf)))) {
                        v126 = v127;
                        goto L_b71;
                    }
                    v128 = v127 + 1;
                    v127 = v128;
                } while (v124 != v127);
                v126 = v124;
            }
        L_b71:
            v129 = (uint64_t)(v126 >> 4) * 144 + (uint64_t)v96 + ((uint64_t)(v126 & 0xf) << 3);
            *(uint32_u *)(v129 + 16) = v101;
            *(uint16_u *)(v129 + 20) = (uint8_t)v100 | (v99 << 8);
            break;
        continue_1454c0dd1:
            v109 = v110 + 1;
        }
    break_b72:
        v130 = *(uint32_u *)local_68;
        if (v90 == v130) {
            v93 = v130;
            goto continue_b77;
        }
        v93 = v90 + 1;
        for (;;) {
            if ((uint32_t)v93 >= v130) {
                if ((uint32_t)v93 == v130) {
                    v93 = v130;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)((uint32_t)v93 >> 4) * 1424 + ((uint32_t)v93 & 0xf)))) break;
            v93 = (uint32_t)v93 + 1;
        }
    continue_b77:
        v97 = (uint64_t)((uint32_t)v93 >> 4) * 1424 + ((uint32_t)v93 & 0xf) * 88 + 16;
        v90 = v93;
    } while (v97 != v95);
    return v93;
}
