#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fa3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/network/network_140865e40.h"
#include "americas/src/sub_story/game/network/network_140865eb0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1453fa3b0(void)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;

    v1 = *(uint32_u *)&g_14ab6c778;
    v2 = *(ptr_u *)&g_14ab6c780;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        sub_1453fa4b0(*(uint64_u *)(v2 + v9 + 8));
        if (v4 == v3) {
            v10 = v3;
            goto continue_b10;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b10:
        v9 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v9 != v8);
    return;
}

void sub_1453fa4b0(struct s_1453fa4b0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v12, v14, v17, v18, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v33,
        v36, v37, v42, v43, v44, v45, v46, v47, v49, v52, v53, v54, v56, v57, v58, v60, v61, v62, v63,
        v64, v66, v67, v68, v70, v86, v87, v88, v89, v90, v95, v98, v100, v101, v102, v105, v106, v107,
        v108, v109, v110, v111, v117, v118, v119, v122, v123, v124, v125, v126, v131, v132, v134, v135,
        v136, v137;
    struct s_1453fa4b0_32 *v2;
    uint64_t v3, v8, v9, v10, v11, v34, v39, v59, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v83, v85, v92, v96, v103, v113, v114, v120, v121, v127, v128, v133, v138;
    void *v4, *v15, *v16, *v23, *v27, *v38, *v41, *v50, *v55, *v65, *v81, *v82, *v84, *v91, *v93, *v97,
        *v99, *v112, *v115, *v129;
    struct s_1453fa4b0_33 *v13;
    uint128_t v24, v28, v51, v94, v116, v130;
    struct s_1453fa4b0_35 *v35;
    struct s_140865e40_1 *v40;
    uint8_t v48;
    struct s_1453fa4b0_34 *v104;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[16];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453fa4b0_32 *)a1->f0x20_64;
    v3 = (uint64_t)v1 * 48 + (uint64_t)v2;
    do {
        v4 = (void *)v2->f0x28_64;
        v5 = v2->f0x20_32 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)v5 * 9;
        v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v9 != v8) {
            v10 = v8 + 16;
            v11 = v9 + 16;
            do {
                *(uint8_t *)(v4 + v11 + 4) = 0;
                if (v6 == v5) {
                    v12 = v5;
                    goto continue_b16;
                }
                v12 = v6 + 1;
                for (;;) {
                    if (v12 >= v5) {
                        if (v12 == v5) {
                            v12 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            continue_b16:
                v11 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
                v6 = v12;
            } while (v11 != v10);
        }
        sub_140865e00(local_68, v2->f0x18_32);
        v13 = *(ptr_u *)&local_68[8];
        if (v13 != NULL) {
            v14 = v13->f0x4_32;
            if (v14 != 0) {
                v15 = (void *)v13->f0x8_64;
                v16 = v15 + ((uint64_t)v14 << 2);
                do {
                    v17 = *(uint32_u *)v15;
                    v18 = v2->f0x20_32;
                    if (v18 != 0) {
                        v19 = v18 - 1;
                        v20 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                        v22 = (v21 >> 16) ^ v21;
                        v23 = (void *)v2->f0x28_64;
                        v24 = (uint8_t)v22 & 0x7f;
                        v25 = v22 >> 7;
                        for (;;) {
                            v26 = v25 & v19;
                            v27 = v23 + (uint64_t)v26 * 144;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = (uint16_t)v29;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v17) goto continue_1453fa91b;
                                    v32 = (v26 << 4) | v31;
                                    if (v32 == -1) goto break_b65;
                                    *(uint8_t *)(v23 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) = 1;
                                    goto continue_b27;
                                continue_1453fa91b:
                                    v33 = (v30 - 1) & v30;
                                    v30 = v33;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                            v25 = v26 + 1;
                        }
                    }
                break_b65:
                    v34 = (uint64_t)v17 & 0x1ffff;
                    if (v34 == 0x1ffff) goto continue_b27;
                    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v35 == NULL) goto continue_b27;
                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    if (((v36 >> 17) & 0x3ff) != v17 >> 22) goto continue_b27;
                    v37 = v35->f0x30_32;
                    if ((v36 & v37) != v37) goto continue_b27;
                    v38 = (void *)v35->f0x0_64;
                    if (v38 == NULL) goto continue_b27;
                    v39 = v18;
                    v40 = v38 + (uint32_t)v34 * v35->f0x8_32;
                    for (;;) {
                        v41 = (void *)v2->f0x28_64;
                        *(ptr_u *)local_a8 = v41;
                        if ((uint32_t)v39 == 0) {
                            v42 = 0;
                        } else {
                            v43 = *(uint32_u *)v15;
                            v44 = v39 - 1;
                            v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                            v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                            v47 = (v46 >> 16) ^ v46;
                            v48 = (uint8_t)v47 & 0x7f;
                            v49 = (v47 >> 7) & v44;
                            for (;;) {
                                v50 = v41 + (uint64_t)v49 * 144;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v52 != 0) {
                                    v53 = (uint16_t)v52;
                                    for (;;) {
                                        v54 = ctz32(v53);
                                        if (*(uint32_u *)(v50 + ((uint64_t)v54 << 3) + 16) == v43) {
                                            v55 = *(ptr_u *)local_a8;
                                            v56 = (uint32_t)v39 << 4;
                                            v57 = v54 | (v49 << 4);
                                            if (v57 == v56) goto break_1453faaec;
                                            v58 = v56 - 1;
                                            v59 = v57;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)((uint32_t)v59 >> 4) * 144 + ((uint32_t)v59 & 0xf)))) goto break_1453faaec;
                                                if (v58 == (uint32_t)v59) goto break_1453faaec;
                                                v59 = (uint32_t)(v59 + 1);
                                            }
                                        }
                                        v60 = (v53 - 1) & v53;
                                        if (v60 == 0) break;
                                        v53 = v60;
                                    }
                                }
                                v61 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                if (v61 != 0) break;
                                v49 = (v49 + 1) & v44;
                                v41 = *(ptr_u *)local_a8;
                            }
                            v62 = v2->f0x24_32;
                            if (v62 != (uint32_t)v39 * 1392 / 100) {
                                v63 = ctz32(v61);
                                *(uint8_t *)(v50 + v63) = v48;
                                v2->f0x24_32 = v2->f0x24_32 + 1;
                                v64 = (v49 << 4) | v63;
                                v65 = (void *)v2->f0x28_64;
                                v66 = v2->f0x20_32 << 4;
                                if (v64 == v66) {
                                    v67 = v64;
                                } else {
                                    v67 = v64;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v67 >> 4) * 144 + (v67 & 0xf)))) break;
                                        v68 = v67 + 1;
                                        if (v66 == v68) {
                                            v67 = v66;
                                            break;
                                        }
                                        v67 = v68;
                                    }
                                }
                                v69 = (uint64_t)v65 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3);
                                *(uint32_u *)(v69 + 16) = *(uint32_u *)v15;
                                *(uint8_t *)(v69 + 20) = 1;
                                break;
                            }
                            v42 = v62;
                        }
                        v70 = v42 << 1;
                        *(ptr_u *)local_b0 = v40;
                        *(uint64_u *)local_98 = (uint32_t)v39;
                        v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
                        v72 = (v71 >> 1) | v71;
                        v73 = (v72 >> 2) | v72;
                        v74 = (v73 >> 4) | v73;
                        v75 = (v74 >> 8) | v74;
                        v76 = ((v75 >> 16) | v75) + 1;
                        v77 = (v76 & 0xfffffffffffffff0) * 9;
                        *(uint64_u *)local_a0 = v77;
                        v78 = sub_144d9c140(16, v77);
                        v79 = *(uint64_u *)local_a0;
                        v2->f0x28_64 = v78;
                        v2->f0x20_32 = (uint32_t)(v76 >> 4);
                        v80 = 0;
                        do {
                            *(uint64_u *)(v78 + v80) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v78 + v80) + 8) = 0x8080808080808080;
                            v80 = v80 + 144;
                        } while (v79 != v80);
                        v81 = *(ptr_u *)local_a8;
                        if ((uint32_t)v39 != 0) {
                            *(ptr_u *)local_a0 = v81 + *(uint64_u *)local_98 * 144;
                            v82 = v81;
                            for (;;) {
                                v83 = 0;
                                do {
                                    v84 = v82 + v83;
                                    if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b116;
                                    v85 = (uint64_t)v82 + (v83 << 3) + 16;
                                    v86 = *(uint32_u *)v85;
                                    v87 = v2->f0x20_32 - 1;
                                    v88 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
                                    v89 = ((v88 >> 13) ^ v88) * 0xc2b2ae35;
                                    v90 = (v89 >> 16) ^ v89;
                                    v91 = (void *)v2->f0x28_64;
                                    v92 = (v90 >> 7) & v87;
                                    for (;;) {
                                        v93 = v91 + v92 * 144;
                                        v94 = *(uint128_t *)v93;
                                        v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                        if (v95 != 0) break;
                                        v92 = ((uint32_t)v92 + 1) & v87;
                                    }
                                    v96 = ctz32(v95);
                                    *(uint8_t *)(v93 + v96) = (uint8_t)v90 & 0x7f;
                                    *(uint64_u *)(v93 + (v96 << 3) + 16) = *(uint64_u *)v85;
                                    *(uint8_t *)v84 = 128;
                                continue_b116:
                                    v83 = v83 + 1;
                                } while (v83 != 16);
                                v82 = v82 + 144;
                                if ((uint64_t)v82 == *(uint64_u *)local_a0) {
                                    v40 = *(ptr_u *)local_b0;
                                    break;
                                }
                            }
                        } else {
                            v40 = *(ptr_u *)local_b0;
                        }
                        if (v81 != NULL) {
                            sub_144d9c130(v81);
                            v40 = *(ptr_u *)local_b0;
                        }
                        v39 = v2->f0x20_32;
                    }
                break_1453faaec:
                    v97 = (void *)v2 + 16;
                    sub_140865e40(local_88, v40, (void *)v2 + 28, v2);
                    sub_140866260(a1, v97, local_88);
                continue_b27:
                    v15 = v15 + 4;
                } while (v15 != v16);
            }
        }
        if (*(uint8_t *)local_68 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        v98 = v2->f0x20_32;
        v99 = (void *)v2->f0x28_64;
        v100 = v98 << 4;
        if (v100 == 0) {
            v101 = 0;
        } else {
            v101 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 144 + (v101 & 0xf)))) break;
                v102 = v101 + 1;
                if (v100 == v102) {
                    v101 = v100;
                    break;
                }
                v101 = v102;
            }
        }
        v103 = (uint64_t)(v101 >> 4) * 144 + ((uint64_t)(v101 & 0xf) << 3);
        if (v103 == (uint64_t)v100 * 9) goto continue_b46;
        v104 = v99 + (v103 + 16);
        v105 = v100;
        v106 = v98;
        do {
            if (v104->f0x4_8 != 1) {
                v107 = v104->f0x0_32;
                *(uint128_t *)local_88 = *(uint128_u *)v2;
                *(uint32_u *)&local_88[16] = v107;
                *(uint32_u *)&local_88[20] = v2->f0x1c_32;
                sub_140865eb0(a1, (void *)v2 + 16, local_88);
                if (v101 != v105) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 144 + (v101 & 0xf)))) break;
                        v108 = v101 + 1;
                        if (v105 == v108) {
                            v101 = v105;
                            break;
                        }
                        v101 = v108;
                    }
                }
                v109 = v101 >> 4;
                v110 = v109;
                v111 = v101 & 0xf;
                for (;;) {
                    v112 = (void *)v2->f0x28_64;
                    v113 = v109;
                    v114 = v113 * 144;
                    v115 = v112 + v114;
                    v116 = *(uint128_t *)v115;
                    v117 = movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0));
                    v118 = v117 == 0 ? 16 : ctz32(v117);
                    if (v109 != v110) {
                        if (v118 == 0) break;
                        v119 = v2->f0x20_32;
                        *(uint64_u *)local_a8 = v119;
                        *(uint32_u *)local_98 = v119 - 1;
                        local_90 = v118;
                        v120 = 0;
                        for (;;) {
                            v121 = (uint64_t)v115 + (v120 << 3) + 16;
                            v122 = *(uint32_u *)v121;
                            v123 = ((v122 >> 16) ^ v122) * 0x85ebca6b;
                            v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                            v125 = ((v124 >> 7) ^ (v124 >> 23)) & *(uint32_u *)local_98;
                            *(uint32_u *)local_a0 = v125;
                            *(uint64_u *)local_b0 = v110 - v125;
                            *(uint32_u *)local_b0 = (v110 < v125 ? *(uint32_u *)local_a8 : 0) + (uint32_t)*(uint64_u *)local_b0;
                            v126 = *(uint32_u *)local_a0;
                            if (*(uint32_u *)local_b0 <= (v109 < v126 ? *(uint32_u *)local_a8 : 0) + (v109 - v126)) break;
                            v120 = v120 + 1;
                            if (local_90 == v120) {
                                v127 = v118;
                                goto L_b55;
                            }
                        }
                        v128 = v111;
                        v129 = v112 + (uint64_t)v110 * 144;
                        *(uint8_t *)(v129 + v128) = *(uint8_t *)(v115 + v120);
                        *(uint64_u *)(v129 + (v128 << 3) + 16) = *(uint64_u *)v121;
                        v115 = (void *)(v2->f0x28_64 + v114);
                        v130 = *(uint128_t *)v115;
                        v131 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                        v127 = v131 == 0 ? 16 : ctz32(v131);
                    } else {
                        v127 = v118;
                        v120 = v111;
                    }
                    v132 = v127 - 1;
                    if (v132 != (uint32_t)v120) {
                        v133 = (uint32_t)v120;
                        *(uint8_t *)(v115 + v133) = *(uint8_t *)(v115 + v132);
                        *(uint64_u *)(v115 + (v133 << 3) + 16) = *(uint64_u *)(v115 + ((uint64_t)v132 << 3) + 16);
                        v110 = v113;
                        v111 = v132;
                    } else {
                        v110 = v113;
                        v111 = v120;
                    }
                L_b55:
                    if ((uint32_t)v127 != 16) {
                        v112 = (void *)v2->f0x28_64;
                        break;
                    }
                    v109 = (v109 + 1) & (v2->f0x20_32 - 1);
                }
                *(uint8_t *)(v112 + (uint64_t)v110 * 144 + v111) = 128;
                v2->f0x24_32 = v2->f0x24_32 - 1;
                v134 = v2->f0x20_32;
                v99 = (void *)v2->f0x28_64;
                v135 = v134 << 4;
                if (v101 == v135) {
                    v106 = v134;
                    v105 = v101;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 144 + (v101 & 0xf)))) {
                            v106 = v134;
                            v105 = v135;
                            break;
                        }
                        v136 = v101 + 1;
                        if (v135 == v136) {
                            v105 = v135;
                            v106 = v134;
                            v101 = v105;
                            break;
                        }
                        v101 = v136;
                    }
                }
            } else if (v101 == v105) {
                v105 = v101;
            } else {
                for (;;) {
                    v137 = v101 + 1;
                    if (v137 >= v105) {
                        if (v137 == v105) break;
                        v101 = v137;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v137 >> 4) * 144 + (v137 & 0xf)))) {
                            v101 = v137;
                            goto continue_b45;
                        }
                        v101 = v137;
                    }
                }
                v101 = v105;
            }
        continue_b45:
            v138 = (uint64_t)(v101 >> 4) * 144 + ((uint64_t)(v101 & 0xf) << 3);
            v104 = v99 + v138 + 16;
        } while (v138 != (uint64_t)(v106 << 4) * 9);
    continue_b46:
        v2 = (void *)v2 + 48;
    } while ((uint64_t)v2 != v3);
    return;
}
