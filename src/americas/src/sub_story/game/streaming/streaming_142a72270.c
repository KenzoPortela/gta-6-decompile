#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/audio/audio_141c69980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf3f0.h"

void sub_142a72270(struct s_142a72270_0 *a1, void *a2)
{
    uint32_t v1, v4, v33, v34, v35, v36, v38, v39, v41, v42, v43, v46, v48, v49, v50, v51, v52, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v68, v69, v71, v73, v74, v75, v76, v77, v80, v82, v83, v84,
        v85, v86, v88, v89, v90, v91, v92, v94, v95, v96, v98, v114, v115, v119, v124;
    struct s_142a72270_32 *v2;
    struct s_142a72270_33 *v3;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v27, *v28, *v29, *v40, *v44, *v47, *v66, *v67, *v72, *v78, *v81, *v93, *v108, *v109, *v111,
        *v112, *v113, *v117, *v121, *v122;
    uint64_t v6, v7, v24, v25, v30, v53, v63, v64, v65, v87, v97, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v110, v116, v120, v123;
    struct s_142a72270_34 *v26;
    struct s_142a72270_35 *v31;
    struct s_142a72270_36 *v32;
    uint8_t v37, v70;
    uint128_t v45, v79, v118;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = *(uint32_u *)(a2 - 8);
    v2 = (struct s_142a72270_32 *)a1->f0x0_64;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    local_d4 = v1;
    sub_14055fef0(local_88);
    *(uint64_u *)&local_88[16] = 0;
    local_b0 = (uint64_t)a1;
    *(uint64_u *)&local_88[24] = 0xffff00000000;
    v3 = (struct s_142a72270_33 *)a1->f0x8_64;
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = (uint64_t)v4 * 208;
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 208;
        } while (v6 != v7);
    }
    v24 = local_d4;
    v3->f0x4_32 = 0;
    v25 = 0;
    for (;;) {
        v26 = (struct s_142a72270_34 *)sub_1413cac80(v2->f0xd0_64, v2->f0xd8_16, v24);
        if (v26 != NULL) {
            if (((uint8_t)v25 & 1) == 0) {
                v27 = (void *)v26->f0x10_64;
                *(ptr_u *)local_d0 = v26;
                for (;;) {
                    if ((uint64_t)v27 == ((uint64_t)v26->f0xc_32 << 3) + v26->f0x10_64) break;
                    v28 = *(ptr_u *)v27;
                    if ((((uint8_t (*)(FD_ANYARGS))VCALL(v28, 20))(v28)   & 8) == 0) goto continue_b62;
                    v29 = *(ptr_u *)v28;
                    local_c8 = (uint64_t)v28;
                    v30 = VTCALL(v29, 4)(v28);
                    v31 = (struct s_142a72270_35 *)local_b0;
                    *(uint32_u *)local_c0 = v30;
                    v32 = (struct s_142a72270_36 *)v31->f0x8_64;
                    v33 = (((uint32_t)v30 >> 16) ^ (uint32_t)v30) * 0x85ebca6b;
                    *(ptr_u *)local_b8 = v32;
                    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                    v35 = (v34 >> 16) ^ v34;
                    v36 = v35 >> 7;
                    v37 = (uint8_t)v35 & 0x7f;
                    for (;;) {
                        v38 = v32->f0x0_32;
                        if (v38 == 0) {
                            v39 = 0;
                        } else {
                            v40 = (void *)v32->f0x8_64;
                            v41 = v38 - 1;
                            v42 = v41 & v36;
                            v43 = v41;
                            for (;;) {
                                v44 = v40 + (uint64_t)v42 * 208;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v47 = v44 + 16;
                                    v48 = (uint16_t)v46;
                                    do {
                                        v43 = v43;
                                        v49 = ctz32(v48);
                                        v25 = (uint32_t)v25;
                                        if (*(uint32_u *)(v47 + (uint64_t)v49 * 12) != *(uint32_u *)local_c0) goto continue_142a724f1;
                                        v50 = v38 << 4;
                                        v51 = v49 | (v42 << 4);
                                        if (v51 == v50) {
                                            v52 = v50;
                                            v53 = v25;
                                            v26 = *(ptr_u *)local_d0;
                                            goto break_b60;
                                        }
                                        v26 = *(ptr_u *)local_d0;
                                        v54 = v51;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v54 >> 4) * 208 + (v54 & 0xf)))) {
                                                v52 = v54;
                                                v53 = v25;
                                                v25 = 0;
                                                goto break_b60;
                                            }
                                            v55 = v54 + 1;
                                            v54 = v55;
                                        } while (v50 != v54);
                                        v52 = v50;
                                        v53 = v25;
                                        v25 = 0;
                                        goto break_b60;
                                    continue_142a724f1:
                                        v56 = (v48 - 1) & v48;
                                        v48 = v56;
                                    } while (v48 != 0);
                                }
                                v57 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                if (v57 != 0) break;
                                v42 = (v42 + 1) & v43;
                            }
                            v32 = *(ptr_u *)local_b8;
                            v58 = v32->f0x4_32;
                            if (v58 != v38 * 1392 / 100) {
                                v59 = ctz32(v57);
                                *(uint8_t *)(v44 + v59) = v37;
                                v32->f0x4_32 = v32->f0x4_32 + 1;
                                v60 = (v42 << 4) | v59;
                                v40 = (void *)v32->f0x8_64;
                                v61 = v32->f0x0_32 << 4;
                                if (v60 == v61) {
                                    v52 = v60;
                                    v26 = *(ptr_u *)local_d0;
                                } else {
                                    v26 = *(ptr_u *)local_d0;
                                    v52 = v60;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf)))) break;
                                        v62 = v52 + 1;
                                        if (v61 == v62) {
                                            v52 = v61;
                                            break;
                                        }
                                        v52 = v62;
                                    }
                                }
                                v63 = v52 & 0xf;
                                v64 = (uint64_t)(v52 >> 4) * 208 + (uint64_t)v40 + v63 * 12;
                                *(uint32_u *)(v64 + 16) = *(uint32_u *)local_c0;
                                *(uint32_u *)(v64 + 20) = 0;
                                *(uint8_t *)(v64 + 24) = 24;
                                v53 = v25;
                                v25 = v63 * 3;
                                break;
                            }
                            v39 = v58;
                        }
                        sub_145cdf3f0(v32, v39 << 1);
                    }
                break_b60:
                    v65 = (uint64_t)(v52 >> 4) * 208 + (uint64_t)v40 + (uint64_t)(v52 & 0xf) * 12;
                    v66 = (void *)(v65 + 20);
                    if (*(uint32_u *)v66 != 0) {
                        v25 = v53;
                    } else {
                        v67 = (void *)local_c8;
                        v68 = ((uint32_t (*)(FD_ANYARGS))VCALL(v67, 9))(v67, local_a8, v65 + 24, v25);
                        *(uint32_u *)v66 = v68;
                        v25 = (v53 & 0xffffffffffffff00) | (uint8_t)(v68 == 1);
                    }
                continue_b62:
                    if (((uint8_t)v25 & 1) != 0) goto L_b74;
                    v27 = v27 + 8;
                }
                if (((uint8_t)v25 & 1) == 0) goto continue_142a7268b;
            }
        }
    L_b74:
        if (*(uint32_u *)&local_88[24] == 0) {
            sub_140c1b950(local_88);
            return;
        }
        v69 = local_d4;
        v70 = (uint8_t)v69 & 0x7f;
        *(uint32_u *)local_b8 = v69 >> 7;
        *(uint32_u *)local_d0 = ((uint64_t)v69 & 0xffffffffffffff00) | v70;
        for (;;) {
            v71 = v2->f0x220_32;
            v72 = (void *)v2->f0x228_64;
            if (v71 == 0) {
                v73 = 0;
                v74 = 0;
            } else {
                v75 = v71 - 1;
                v76 = *(uint32_u *)local_b8;
                for (;;) {
                    v77 = v76 & v75;
                    v78 = v72 + (uint64_t)v77 * 1168;
                    v79 = *(uint128_t *)v78;
                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16((uint128_t)v70, (uint128_t)v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v80 != 0) {
                        v81 = v78 + 16;
                        v82 = (uint16_t)v80;
                        do {
                            v83 = ctz32(v82);
                            if (*(uint32_u *)(v81 + (uint64_t)v83 * 72) != local_d4) goto continue_142a7273a;
                            v84 = v71 << 4;
                            v85 = v83 | (v77 << 4);
                            if (v85 == v84) {
                                sub_140c1b950(local_88);
                                return;
                            }
                            v86 = v84 - 1;
                            v87 = v85;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)((uint32_t)v87 >> 4) * 1168 + ((uint32_t)v87 & 0xf)))) {
                                    sub_140c1b950(local_88);
                                    return;
                                }
                                if (v86 != (uint32_t)v87) {
                                    v87 = (uint32_t)(v87 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_140c1b950(local_88);
                            return;
                        continue_142a7273a:
                            v88 = (v82 - 1) & v82;
                            v82 = v88;
                        } while (v82 != 0);
                    }
                    v89 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                    if (v89 != 0) break;
                    v76 = v77 + 1;
                }
                v90 = v2->f0x224_32;
                if (v90 != v71 * 1392 / 100) {
                    v91 = ctz32(v89);
                    v92 = (v77 << 4) | v91;
                    *(uint8_t *)(v78 + v91) = *(uint32_u *)local_d0;
                    v2->f0x224_32 = v2->f0x224_32 + 1;
                    v93 = (void *)v2->f0x228_64;
                    v94 = v2->f0x220_32 << 4;
                    if (v92 == v94) {
                        v95 = v92;
                    } else {
                        v95 = v92;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v93 + (uint64_t)(v95 >> 4) * 1168 + (v95 & 0xf)))) break;
                            v96 = v95 + 1;
                            if (v94 == v96) {
                                v95 = v94;
                                break;
                            }
                            v95 = v96;
                        }
                    }
                    v97 = (uint64_t)v93 + (uint64_t)(v95 >> 4) * 1168 + (uint64_t)(v95 & 0xf) * 72;
                    *(uint32_u *)(v97 + 16) = local_d4;
                    *(v256_u *)(v97 + 24) = *(v256_u *)local_a8;
                    sub_140c1b890(v97 + 56, local_88);
                    *(uint128_u *)(v97 + 72) = *(uint128_u *)&local_88[16];
                    break;
                }
                v73 = v90;
                v74 = v71;
            }
            v98 = v73 << 1;
            local_c8 = (uint64_t)v72;
            v99 = mulhi_u64((uint64_t)(v98 < 17 ? 16 : v98) * 100 + 86, 0x2f149902f149903) - 1;
            v100 = (v99 >> 1) | v99;
            v101 = (v100 >> 2) | v100;
            v102 = (v101 >> 4) | v101;
            v103 = (v102 >> 8) | v102;
            v104 = ((v103 >> 16) | v103) + 1;
            v105 = (v104 >> 4) * 1168;
            v106 = sub_144d9c140(16, v105);
            v2->f0x228_64 = v106;
            v2->f0x220_32 = (uint32_t)(v104 >> 4);
            v107 = 0;
            do {
                *(uint64_u *)(v106 + v107) = 0x8080808080808080;
                *(uint64_u *)((void *)(v106 + v107) + 8) = 0x8080808080808080;
                v107 = v107 + 1168;
            } while (v105 != v107);
            if (v74 != 0) {
                v108 = (void *)local_c8;
                *(ptr_u *)local_c0 = v108 + (uint64_t)v74 * 1168;
                do {
                    v109 = v108 + 16;
                    v110 = 0;
                    do {
                        v111 = v108 + v110;
                        if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b95;
                        v112 = (void *)v2->f0x228_64;
                        v113 = v109 + v110 * 72;
                        v114 = *(uint32_u *)v113;
                        v115 = v2->f0x220_32 - 1;
                        v116 = (v114 >> 7) & v115;
                        for (;;) {
                            v117 = v112 + v116 * 1168;
                            v118 = *(uint128_t *)v117;
                            v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                            if (v119 != 0) break;
                            v116 = ((uint32_t)v116 + 1) & v115;
                        }
                        v120 = ctz32(v119);
                        v121 = v113 + 40;
                        *(uint8_t *)(v117 + v120) = (uint8_t)v114 & 0x7f;
                        v122 = v117 + v120 * 72;
                        *(uint32_u *)(v122 + 16) = *(uint32_u *)v113;
                        *(v256_u *)(v122 + 24) = *(v256_u *)(v113 + 8);
                        sub_141c69980(v122 + 56, v121);
                        *(uint128_u *)(v122 + 72) = *(uint128_u *)(v113 + 56);
                        *(uint8_t *)v111 = 128;
                        sub_140c1b950(v121);
                    continue_b95:
                        v110 = v110 + 1;
                    } while (v110 != 16);
                    v108 = v108 + 1168;
                } while ((uint64_t)v108 != *(uint64_u *)local_c0);
            }
            v123 = local_c8;
            if (v123 != 0) {
                sub_144d9c130(v123);
            }
        }
        sub_140c1b950(local_88);
        return;
    continue_142a7268b:
        v124 = v26->f0x0_32;
        if (v124 == 0) goto L_b74;
        v24 = v124;
    }
}
