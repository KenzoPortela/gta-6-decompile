#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145a64960.h"

void sub_1428cc430(struct s_1428cc430_0 *a1, struct s_1428cc430_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v55;
    uint64_t v6, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52, v54, v56;
    uint8_t v7;
    uint128_t v10, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 1808;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != v6) goto continue_1428cc4d9;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 1808 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b33;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b33:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1428cc4d9:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 1808;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 1808;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 1808 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b23;
                    v44 = (void *)a1->f0x8_64;
                    v45 = v41 + v42 * 112;
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 1808;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + v52 * 112;
                    *(uint64_u *)(v53 + 16) = *(uint64_u *)v45;
                    v54 = *(uint64_u *)(v45 + 96);
                    if (v54 != 0) {
                        ((fn_t)v54)(((uint64_t)v53 + 39) & 0xfffffffffffffff0, ((uint64_t)v45 + 23) & 0xfffffffffffffff0, v47, v51);
                    }
                    *(uint64_u *)(v53 + 104) = *(uint64_u *)(v45 + 88);
                    *(uint64_u *)(v53 + 112) = v54;
                    v55 = v45 + 104;
                    *(uint64_u *)(v53 + 120) = *(uint64_u *)v55;
                    *(uint8_t *)v43 = 128;
                    v56 = *(uint64_u *)v55;
                    if (v56 != 0) {
                        ((fn_t)v56)(((uint64_t)v45 + 23) & 0xfffffffffffffff0);
                    }
                continue_b23:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 1808;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1428cc790(struct s_1428cc790_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v29,
        v30, v31, v34, v46, v47, v54;
    void *v2, *v9, *v12, *v27, *v38, *v41, *v42, *v49, *v50, *v51;
    uint128_t v6, v10, v28, v45;
    uint64_t v22, v25, v26, v33, v35, v37, v39, v40, v43, v44, v48, v52, v53, v55, v56, v57, v58, v59;
    struct s_1428cc790_32 *v32;
    uint8_t v36;
    uint64_t local_50;
    uint32_t local_44;

    sub_140004b40(a1);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x38_64;
        v5 = v1 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != a2) goto continue_1428cc80a;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_1428cc80a:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    if ((v4 & 0xf) * 112 + (uint64_t)(v4 >> 4) * 1808 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v19 = v3 >> 4;
        v20 = v19;
        v21 = v3 & 0xf;
        v22 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_1428cc88d;
            v23 = v4;
            local_50 = (uint64_t)a1;
            v19 = v23 >> 4;
            v20 = v19;
            v21 = v23 & 0xf;
            v22 = v1;
            goto L_b22;
        continue_1428cc88d:
            v24 = v4 + 1;
            v4 = v24;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v19 = v3 >> 4;
        v20 = v19;
        v21 = v3 & 0xf;
        v22 = v1;
    }
    for (;;) {
    L_b22:
        v25 = v19;
        v26 = v25 * 1808;
        v27 = v2 + v26;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        v30 = v29 == 0 ? 16 : ctz32(v29);
        if (v19 != v20) {
            if (v30 == 0) break;
            v31 = v22 - 1;
            v32 = v27 + 16;
            v33 = 0;
            while ((v34 = (v32->f0x0_32 >> 7) & v31, v20 - v34 + (v20 < v34 ? (uint32_t)v22 : 0) > (v19 < v34 ? (uint32_t)v22 : 0) + (v19 - v34))) {
                v33 = v33 + 1;
                if (v30 == v33) {
                    v35 = v30;
                    v21 = v21;
                    goto L_b43;
                }
                v32 = (void *)v32 + 112;
            }
            v36 = *(uint8_t *)(v27 + v33);
            v37 = v21;
            v38 = v2 + (uint64_t)v20 * 1808;
            *(uint8_t *)(v38 + v37) = v36;
            v39 = v32->f0x0_64;
            v40 = v37 * 112 + (uint64_t)v38;
            v41 = (void *)(v40 + 16);
            *(uint64_u *)v41 = v39;
            if (v32 != v41) {
                v42 = (void *)(v40 + 120);
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    ((fn_t)v43)((v40 + 39) & 0xfffffffffffffff0, v39, v36, v30);
                }
                v44 = v32->f0x60_64;
                if (v44 != 0) {
                    ((fn_t)v44)((v40 + 39) & 0xfffffffffffffff0, ((uint64_t)v32 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v40 + 104) = v32->f0x58_64;
                *(uint64_u *)(v40 + 112) = v44;
                *(uint64_u *)v42 = v32->f0x68_64;
            }
            v2 = (void *)a1->f0x38_64;
            v27 = v2 + v26;
            v45 = *(uint128_t *)v27;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v35 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v35 = v30;
            v33 = v21;
        }
        v47 = v35 - 1;
        if (v47 != (uint32_t)v33) {
            local_44 = v47;
            v48 = (uint32_t)v33;
            *(uint8_t *)(v27 + v48) = *(uint8_t *)(v27 + v47);
            v49 = v27 + v48 * 112;
            v50 = v27 + (uint64_t)v47 * 112;
            *(uint64_u *)(v49 + 16) = *(uint64_u *)(v50 + 16);
            v51 = v49 + 120;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                ((fn_t)v52)(((uint64_t)v49 + 39) & 0xfffffffffffffff0, v48);
            }
            v53 = *(uint64_u *)(v50 + 112);
            if (v53 != 0) {
                ((fn_t)v53)(((uint64_t)v49 + 39) & 0xfffffffffffffff0, ((uint64_t)v50 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v49 + 104) = *(uint64_u *)(v50 + 104);
            *(uint64_u *)(v49 + 112) = v53;
            *(uint64_u *)v51 = *(uint64_u *)(v50 + 120);
            v2 = (void *)a1->f0x38_64;
            v20 = v25;
            v21 = v47;
        } else {
            v20 = v25;
            v21 = v33;
        }
    L_b43:
        if ((uint32_t)v35 != 16) break;
        v54 = a1->f0x30_32;
        v19 = (v19 + 1) & (v54 - 1);
        v22 = v54;
    }
    v55 = (uint64_t)v20 * 1808 + (uint64_t)v2;
    v56 = v21;
    v57 = v56 * 112;
    *(uint8_t *)(v56 + v55) = 128;
    v58 = v57 + v55;
    v59 = *(uint64_u *)(v58 + 120);
    if (v59 != 0) {
        ((fn_t)v59)((v58 + 39) & 0xfffffffffffffff0, v57);
    }
    a1->f0x34_32 = a1->f0x34_32 - 1;
    sub_144d9dab0(a1); return;
}

void sub_1428ccb40(struct s_1428ccb40_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v23, v27, v28, v31, v33,
        v34, v37, v39, v40, v41, v42, v43, v44, v45, v51, v52, v53, v54, v57, v58, v61, v63, v64, v65,
        v66, v67, v68, v73, v74, v75, v78, v79, v80, v90, v91, v95, v96, v103, v109;
    void *v2, *v11, *v14, *v22, *v25, *v30, *v35, *v38, *v46, *v55, *v59, *v62, *v71, *v83, *v84, *v85,
        *v86, *v87, *v89, *v92, *v98, *v99, *v100, *v102, *v106, *v107;
    uint128_t v8, v12, v32, v36, v56, v60, v72, v94;
    uint64_t v21, v24, v26, v29, v47, v48, v49, v50, v69, v70, v77, v81, v82, v88, v93, v97, v101, v104,
        v105, v108;
    struct s_1428ccb40_32 *v76;
    uint64_t local_78;
    uint8_t local_70[17];

    sub_140004b40(a1);
    v1 = a1->f0x40_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = (uint32_t)a2 * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = (void *)a1->f0x48_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint16_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_1428ccbe2;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b10;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b10;
                        }
                        v3 = v19;
                    }
                continue_1428ccbe2:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v21 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_144d9dab0(a1); return;
    }
    v22 = v2 + (v21 + 16);
    v23 = *(uint32_u *)(v22 + 12);
    if (v23 == 0) {
        v24 = v1;
    } else {
        v25 = *(ptr_u *)(v22 + 16);
        v26 = ((uint64_t)v23 << 4) + (uint64_t)v25;
        do {
            v27 = a1->f0x30_32;
            if (v27 == 0) {
                v28 = v27 << 4;
            } else {
                v29 = *(uint64_u *)v25;
                v30 = (void *)a1->f0x38_64;
                v31 = v27 - 1;
                v32 = (uint8_t)v29 & 0x7f;
                v33 = (uint32_t)v29 >> 7;
                for (;;) {
                    v34 = v33 & v31;
                    v35 = v30 + (uint64_t)v34 * 1808;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = v35 + 16;
                        v39 = (uint16_t)v37;
                        do {
                            v40 = ctz32(v39);
                            if (*(uint64_u *)(v38 + (uint64_t)v40 * 112) != v29) goto continue_1428cccc5;
                            v41 = v40 | (v34 << 4);
                            if (v41 == -1) {
                                v28 = v27 << 4;
                                goto L_b27;
                            }
                            v42 = v27 << 4;
                            if (v41 == v42) {
                                v28 = v41;
                                goto L_b27;
                            }
                            v28 = v41;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v28 >> 4) * 1808 + (v28 & 0xf)))) goto L_b27;
                                v43 = v28 + 1;
                                if (v42 == v43) {
                                    v28 = v42;
                                    goto L_b27;
                                }
                                v28 = v43;
                            }
                        continue_1428cccc5:
                            v44 = (v39 - 1) & v39;
                            v39 = v44;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
                v28 = v27 << 4;
            }
        L_b27:
            if ((v28 & 0xf) * 112 + (uint64_t)(v28 >> 4) * 1808 == (uint64_t)(v27 & 0xfffffff) * 1808) goto continue_b31;
            sub_1428cc430((void *)a1 + 48, local_70, v25);
            v45 = *(uint32_u *)&local_70[12];
            v46 = *(ptr_u *)local_70;
            v47 = v45 & 0xf;
            v48 = v45 >> 4;
            if (*(uint8_t *)&local_70[16] == 1) {
                v49 = v47 * 112 + (v48 * 1808 + (uint64_t)v46);
                *(uint64_u *)(v49 + 16) = *(uint64_u *)v25;
                *(uint128_u *)(v49 + 104) = 0;
                *(uint64_u *)(v49 + 120) = 0;
            }
            v50 = v47 * 112 + ((uint64_t)v46 + v48 * 1808);
            ((fn_t)*(uint64_u *)(v50 + 104))((v50 + 39) & 0xfffffffffffffff0, v25);
        continue_b31:
            v25 = v25 + 16;
        } while ((uint64_t)v25 != v26);
        v24 = a1->f0x40_32;
    }
    if ((uint32_t)v24 == 0) {
        sub_144d9dab0(a1); return;
    }
    v51 = (uint32_t)a2 * 0x85ebca6b;
    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
    v53 = v24 - 1;
    v54 = (v52 >> 16) ^ v52;
    v55 = (void *)a1->f0x48_64;
    v56 = (uint8_t)v54 & 0x7f;
    v57 = v54 >> 7;
    for (;;) {
        v58 = v57 & v53;
        v59 = v55 + (uint64_t)v58 * 400;
        v60 = *(uint128_t *)v59;
        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v61 != 0) {
            v62 = v59 + 16;
            v63 = (uint16_t)v61;
            do {
                v64 = ctz32(v63);
                if (*(uint16_u *)(v62 + (uint64_t)v64 * 24) != a2) goto continue_1428cce40;
                v65 = (v58 << 4) | v64;
                if (v65 == -1) {
                    sub_144d9dab0(a1); return;
                }
                v66 = v65 >> 4;
                v67 = v66;
                v68 = v64 & 0xf;
                for (;;) {
                    v69 = v66;
                    v70 = v69 * 400;
                    v71 = v55 + v70;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                    v74 = v73 == 0 ? 16 : ctz32(v73);
                    if (v66 != v67) {
                        if (v74 == 0) break;
                        local_78 = v70;
                        v75 = v24 - 1;
                        v76 = v71 + 16;
                        v77 = 0;
                        while ((v78 = (uint32_t)v76->f0x0_16 * 0x85ebca6b, v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35, v80 = ((v79 >> 7) ^ (v79 >> 23)) & v75, v67 - v80 + (v67 < v80 ? (uint32_t)v24 : 0) > (v66 < v80 ? (uint32_t)v24 : 0) + (v66 - v80))) {
                            v77 = v77 + 1;
                            if (v74 == v77) {
                                v81 = v74;
                                goto L_b68;
                            }
                            v76 = (void *)v76 + 24;
                        }
                        v82 = v68;
                        v83 = v55 + (uint64_t)v67 * 400;
                        *(uint8_t *)(v83 + v82) = *(uint8_t *)(v71 + v77);
                        v84 = v83 + v82 * 24;
                        v85 = v84 + 16;
                        *(uint16_u *)v85 = v76->f0x0_16;
                        if (v76 != v85) {
                            v86 = v84 + 28;
                            *(uint32_u *)v86 = 0;
                            v87 = v84 + 32;
                            v88 = *(uint64_u *)v87;
                            if (v88 != 0) {
                                sub_144d9c130(v88);
                            }
                            *(uint64_u *)v87 = 0;
                            v89 = v84 + 24;
                            *(uint32_u *)v89 = 0;
                            v90 = v76->f0xc_32;
                            v91 = v76->f0x8_32;
                            if (((v91 != 0) | (v90 == 0)) != 1) {
                                v92 = (void *)sub_144d9c140(8, (uint64_t)v90 << 4);
                                *(ptr_u *)v87 = v92;
                                if (v92 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v89 = v90;
                                memcpy(v92, v76->f0x10_64, (uint64_t)v76->f0xc_32 << 4);
                                v93 = *(uint64_u *)v87;
                                *(uint64_u *)v89 = v76->f0x8_64;
                                v76->f0x8_64 = 0;
                                if (v93 != 0) {
                                    sub_144d9c130(v93);
                                }
                            } else {
                                *(uint32_u *)v89 = v91;
                                *(uint32_u *)v86 = v90;
                                v76->f0xc_32 = 0;
                            }
                            *(uint64_u *)v87 = 0;
                            *(uint64_u *)v87 = v76->f0x10_64;
                            v76->f0x10_64 = 0;
                            v76->f0x8_32 = 0;
                        }
                        v55 = (void *)a1->f0x48_64;
                        v71 = v55 + local_78;
                        v94 = *(uint128_t *)v71;
                        v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                        v81 = v95 == 0 ? 16 : ctz32(v95);
                    } else {
                        v81 = v74;
                        v77 = v68;
                    }
                    v96 = v81 - 1;
                    if (v96 != (uint32_t)v77) {
                        v97 = (uint32_t)v77;
                        *(uint8_t *)(v71 + v97) = *(uint8_t *)(v71 + v96);
                        v98 = v71 + (uint64_t)v96 * 24;
                        v99 = v71 + v97 * 24;
                        *(uint16_u *)(v99 + 16) = *(uint16_u *)(v98 + 16);
                        *(uint32_u *)(v99 + 28) = 0;
                        v100 = v99 + 32;
                        v101 = *(uint64_u *)v100;
                        if (v101 != 0) {
                            sub_144d9c130(v101);
                        }
                        v102 = v99 + 24;
                        *(uint64_u *)v100 = 0;
                        *(uint32_u *)v102 = 0;
                        sub_145a649c0(v102, v98 + 24);
                        v55 = (void *)a1->f0x48_64;
                        v67 = v69;
                        v68 = v96;
                    } else {
                        v67 = v69;
                        v68 = v77;
                    }
                L_b68:
                    if ((uint32_t)v81 != 16) break;
                    v103 = a1->f0x40_32;
                    v66 = (v66 + 1) & (v103 - 1);
                    v24 = v103;
                }
                v104 = (uint64_t)v67 * 400 + (uint64_t)v55;
                v105 = v68;
                *(uint8_t *)(v105 + v104) = 128;
                v106 = (void *)(v104 + v105 * 24);
                *(uint32_u *)(v106 + 28) = 0;
                v107 = v106 + 32;
                v108 = *(uint64_u *)v107;
                if (v108 != 0) {
                    sub_144d9c130(v108);
                }
                *(uint32_u *)(v106 + 24) = 0;
                *(uint64_u *)v107 = 0;
                a1->f0x44_32 = a1->f0x44_32 - 1;
                sub_144d9dab0(a1); return;
            continue_1428cce40:
                v109 = (v63 - 1) & v63;
                v63 = v109;
            } while (v63 != 0);
        }
        if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
        v57 = v58 + 1;
    }
    sub_144d9dab0(a1); return;
}
