#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141739c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"

void *sub_141739c80(uint32_t a1, uint32_t a2)
{
    struct s_141739c80_32 *v1;
    uint64_t v2, v7, v11;
    void *v3, *v6;
    struct s_140048ea0_0 *v4;
    struct s_141739c80_33 *v5;
    int8_t v8, v10;
    struct s_141739c80_34 *v9;
    bool v12;
    uint32_t v13;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[12];

    sub_140004b40(&g_14759a600);
    local_28 = ((uint64_t)a1 << 32) | a2;
    v1 = (struct s_141739c80_32 *)sub_141739df0(&local_28);
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = (void *)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb));
    } else {
        if ((uint8_t)sub_1451a7920(a1, a2, local_20) == 0) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v4 = (struct s_140048ea0_0 *)sub_144ddb100(3);
        v5 = (struct s_141739c80_33 *)sub_144e68b90(v4, *(uint32_u *)&local_20[8], *(uint32_u *)local_20, 2, 0);
        if (v5 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v6 = (void *)sub_1409d8230(v4, v5->f0x1_32);
        if (v6 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a600);
            return v3;
        }
        v7 = strlen(v6);
        sub_1401bd1f0(local_38, v6, (uint32_t)v7);
        v8 = *(uint8_t *)&local_38[15];
        if ((v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)*(uint16_u *)&local_38[8]) != 0) {
            sub_14173a190(&local_28, local_38);
            v9 = (struct s_141739c80_34 *)sub_141739df0(&local_28);
            if (v9 != NULL) {
                v10 = v9->f0xf_8;
                v11 = v9->f0x0_64;
                v12 = v10 < 0;
                v3 = (void *)(v12 ? (uint64_t)v9 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb));
                v13 = v12 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)v9->f0x8_16;
                sub_1403c9020(local_38);
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v3 = NULL;
                }
                sub_144d9dab0(&g_14759a600);
                return v3;
            }
        }
        sub_1403c9020(local_38);
        v3 = NULL;
    }
    sub_144d9dab0(&g_14759a600);
    return v3;
}

void *sub_141739df0(void *a1)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v28, v29,
        v30, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53,
        v54;
    uint64_t v3, v5, v6, v11, v14, v21, v25, v27, v31, v41;
    uint128_t v8, v12;
    void *v32, *v40, *v49, *v55;

    v1 = *(uint32_u *)g_14759a620;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1 << 4;
    } else {
        v3 = *(uint64_u *)a1;
        v4 = v1 - 1;
        v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = (uint64_t)v10 * 400;
            v12 = *(uint128_t *)(g_14759a630 + v11);
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + (uint64_t)&g_14759a640;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_141739ea2;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v2 = v1 << 4;
                        goto L_b15;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v2 = v17;
                        goto L_b15;
                    }
                    v2 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) + 16))) goto L_b15;
                        v19 = v2 + 1;
                        if (v18 == v19) {
                            v2 = v18;
                            goto L_b15;
                        }
                        v2 = v19;
                    }
                continue_141739ea2:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v1 << 4;
    }
L_b15:
    v21 = (v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400;
    if (v21 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v22 = *(uint32_u *)&g_14759d834;
        v23 = *(uint32_u *)&g_14759d830;
        if (v22 == 0) {
            v24 = 0;
            v25 = v23;
        } else {
            v26 = *(uint32_u *)g_14759d838;
            v27 = *(uint64_u *)a1;
            v28 = v26;
            v29 = v22;
            for (;;) {
                v30 = v28 - (v28 < v23 ? 0 : v23);
                v31 = (uint64_t)v30 << 3;
                v32 = (void *)g_14759d840 + v31;
                if (*(uint64_u *)v32 != v27) goto continue_141739f88;
                if (__builtin_expect(!!(v26 == v30), 0)) {
                    v33 = v26 + 1;
                    *(uint32_u *)g_14759d838 = v33 - (v33 >= v23 ? v23 : 0);
                    v34 = v22;
                    v25 = v23;
                    v35 = v34 - 1;
                    *(uint32_u *)&g_14759d834 = v35;
                    v36 = v35;
                    break;
                }
                v37 = *(uint32_u *)&g_14759d83c;
                v38 = v37 != v30 ? v26 - v28 + v22 : 0;
                if (__builtin_expect(!!(v37 >= v30), 0)) {
                    v39 = v38;
                    v25 = v23;
                } else {
                    v40 = (void *)&g_14759d848 + v31;
                    memmove(v32, v40, g_14759a620 + ((uint64_t)v23 << 3) - (uint64_t)v40 + 0x3220);
                    v25 = *(uint32_u *)&g_14759d830;
                    v41 = v25 << 3;
                    v42 = (uint32_t)((v41 - v31) >> 3);
                    if (v38 == v42) {
                        v43 = v25 + *(uint32_u *)&g_14759d83c - 1;
                        *(uint32_u *)&g_14759d83c = v43 - (v43 >= (uint32_t)v25 ? (uint32_t)v25 : 0);
                        v44 = *(uint32_u *)&g_14759d834;
                        v45 = v44 - 1;
                        *(uint32_u *)&g_14759d834 = v45;
                        v36 = v45;
                        break;
                    }
                    *(uint64_u *)(g_14759d838 + v41) = *(uint64_u *)g_14759d840;
                    v39 = v38 + ~v42;
                    v32 = (void *)g_14759d840;
                }
                if (v39 == 0) {
                    v46 = v25 + *(uint32_u *)&g_14759d83c - 1;
                    *(uint32_u *)&g_14759d83c = v46 - (v46 >= (uint32_t)v25 ? (uint32_t)v25 : 0);
                    v47 = *(uint32_u *)&g_14759d834;
                    v48 = v47 - 1;
                    *(uint32_u *)&g_14759d834 = v48;
                    v36 = v48;
                    break;
                }
                v49 = v32 + 8;
                memmove(v32, v49, g_14759a620 + ((uint64_t)*(uint32_u *)&g_14759d83c << 3) - (uint64_t)v49 + 0x3220);
                v25 = *(uint32_u *)&g_14759d830;
                v50 = v25 + *(uint32_u *)&g_14759d83c - 1;
                *(uint32_u *)&g_14759d83c = v50 - (v50 >= (uint32_t)v25 ? (uint32_t)v25 : 0);
                v51 = *(uint32_u *)&g_14759d834;
                v52 = v51 - 1;
                *(uint32_u *)&g_14759d834 = v52;
                v36 = v52;
                break;
            continue_141739f88:
                if (v29 == 1) {
                    v36 = v22;
                    v25 = v23;
                    break;
                }
                v28 = v28 + 1;
                v29 = v29 - 1;
            }
            v24 = v36;
        }
        if (v24 == (uint32_t)v25) {
            __trap("bp");
        }
        v53 = v25 + *(uint32_u *)g_14759d838 - 1;
        v54 = v53 - (v53 >= (uint32_t)v25 ? (uint32_t)v25 : 0);
        *(uint32_u *)g_14759d838 = v54;
        *(uint64_u *)(g_14759d840 + ((uint64_t)v54 << 3)) = *(uint64_u *)a1;
        *(uint32_u *)&g_14759d834 = v24 + 1;
        v55 = (void *)&g_14759a648 + v21;
    } else {
        v55 = NULL;
    }
    return v55;
}

void sub_14173a190(void *a1, struct s_14173a190_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v23, v26, v27, v30, v32, v34,
        v35, v38, v40, v41, v42, v43, v44, v45, v52, v53, v54, v60, v68, v69, v75, v78, v79, v80, v81,
        v85, v87, v88, v92, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v111, v112, v113, v114;
    bool v2;
    uint64_t v5, v6, v7, v12, v15, v22, v24, v25, v28, v29, v31, v36, v39, v46, v47, v48, v50, v56, v57,
        v58, v59, v61, v62, v63, v70, v76, v77, v82, v83, v84, v89, v90, v93, v99, v109;
    uint128_t v9, v13, v33, v37, v51, v67, v91;
    void *v49, *v55, *v64, *v65, *v66, *v71, *v72, *v73, *v74, *v110;
    uint8_t v86;

    v1 = *(uint32_u *)g_14759a620;
    v2 = v1 == 0;
    if (v2) {
        v3 = v1 << 4;
    } else {
        v5 = *(uint64_u *)a1;
        v4 = v1 - 1;
        v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = (uint64_t)v11 * 400;
            v13 = *(uint128_t *)(g_14759a630 + v12);
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + (uint64_t)&g_14759a640;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v5) goto continue_14173a258;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v3 = v1 << 4;
                        goto L_b15;
                    }
                    v19 = v1 << 4;
                    if (v18 == v19) {
                        v3 = v18;
                        goto L_b15;
                    }
                    v3 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) + 16))) goto L_b15;
                        v20 = v3 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            goto L_b15;
                        }
                        v3 = v20;
                    }
                continue_14173a258:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v1 << 4;
    }
L_b15:
    v22 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (__builtin_expect(!!(v22 != (uint64_t)(v1 & 0xfffffff) * 400), 0)) {
        sub_14047eb00((void *)&g_14759a648 + v22, a2); return;
    }
    v23 = *(uint32_u *)&g_14759d834;
    if (__builtin_expect(!!(v23 == *(uint32_u *)&g_14759d830), 0)) {
        v24 = *(uint32_u *)&g_14759d83c;
        if (__builtin_expect(!!(v2), 0)) {
            v25 = v23;
            v26 = v23;
        } else {
            v27 = v23 + v24 - 1;
            v28 = *(uint64_u *)(g_14759d840 + ((uint64_t)(v27 - (v27 >= v23 ? v23 : 0)) << 3));
            v29 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd;
            v30 = v1 - 1;
            v31 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
            v32 = (v31 >> 33) ^ v31;
            v33 = (uint8_t)v32 & 0x7f;
            v34 = v32 >> 7;
            for (;;) {
                v35 = v34 & v30;
                v36 = (uint64_t)v35 * 400;
                v37 = *(uint128_t *)(g_14759a630 + v36);
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = v36 + (uint64_t)&g_14759a640;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint64_u *)(v39 + (uint64_t)v41 * 24) != v28) goto continue_14173a3b8;
                        v42 = (v35 << 4) | v41;
                        if (__builtin_expect(!!(v42 == -1), 0)) {
                            v25 = v23;
                            v26 = v23;
                            goto L_b27;
                        }
                        v43 = v42 >> 4;
                        v44 = v43;
                        v45 = v41 & 0xf;
                        v46 = v1;
                        for (;;) {
                            v47 = v43;
                            v48 = v47 * 400;
                            v49 = (void *)&g_14759a640 + v48;
                            v50 = v48 + (uint64_t)g_14759a630;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            v53 = v52 == 0 ? 16 : ctz32(v52);
                            if (__builtin_expect(!!(v43 != v44), 1)) {
                                if (v53 == 0) break;
                                v54 = v46 - 1;
                                v55 = v49;
                                v56 = 0;
                                for (;;) {
                                    v57 = *(uint64_u *)v55;
                                    v58 = ((v57 >> 33) ^ v57) * 0xff51afd7ed558ccd;
                                    v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
                                    v60 = (((uint32_t)(v59 >> 33) ^ (uint32_t)v59) >> 7) & v54;
                                    if (v44 - v60 + (v44 < v60 ? (uint32_t)v46 : 0) <= (v43 < v60 ? (uint32_t)v46 : 0) + (v43 - v60)) break;
                                    v56 = v56 + 1;
                                    if (v53 == v56) {
                                        v61 = v53;
                                        goto L_b56;
                                    }
                                    v55 = v55 + 24;
                                }
                                v63 = (uint64_t)v44 * 400 + (uint64_t)g_14759a620;
                                v62 = v45;
                                *(uint8_t *)(v62 + v63 + 16) = *(uint8_t *)(v50 + v56);
                                v64 = (void *)(v63 + v62 * 24);
                                v65 = v64 + 40;
                                *(uint64_u *)(v64 + 32) = *(uint64_u *)v55;
                                sub_1403c9020(v65);
                                v66 = v55 + 8;
                                *(uint128_u *)v66 = 0;
                                *(uint128_u *)v65 = *(uint128_u *)v66;
                                v67 = *(uint128_t *)v50;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                v61 = v68 == 0 ? 16 : ctz32(v68);
                            } else {
                                v61 = v53;
                                v56 = v45;
                            }
                            v69 = v61 - 1;
                            if (v69 != (uint32_t)v56) {
                                v70 = (uint32_t)v56;
                                v71 = v49 + v70 * 24;
                                v72 = v71 + 8;
                                *(uint8_t *)(v50 + v70) = *(uint8_t *)(v50 + v69);
                                v73 = v49 + (uint64_t)v69 * 24;
                                *(uint64_u *)v71 = *(uint64_u *)v73;
                                sub_1403c9020(v72);
                                v74 = v73 + 8;
                                *(uint128_u *)v74 = 0;
                                *(uint128_u *)v72 = *(uint128_u *)v74;
                                v44 = v47;
                                v45 = v69;
                            } else {
                                v44 = v47;
                                v45 = v56;
                            }
                        L_b56:
                            if ((uint32_t)v61 != 16) break;
                            v75 = *(uint32_u *)g_14759a620;
                            v43 = (v43 + 1) & (v75 - 1);
                            v46 = v75;
                        }
                        v77 = v45;
                        v76 = (uint64_t)v44 * 400 + (uint64_t)g_14759a620;
                        *(uint8_t *)(v77 + v76 + 16) = 128;
                        sub_1403c9020(v76 + v77 * 24 + 40);
                        *(uint32_u *)&g_14759a624 = *(uint32_u *)&g_14759a624 - 1;
                        v25 = *(uint32_u *)&g_14759d830;
                        v24 = *(uint32_u *)&g_14759d83c;
                        v26 = *(uint32_u *)&g_14759d834;
                        goto L_b27;
                    continue_14173a3b8:
                        v78 = (v40 - 1) & v40;
                        v40 = v78;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
            v25 = v23;
            v26 = v23;
        }
    L_b27:
        v79 = v25 + v24 - 1;
        *(uint32_u *)&g_14759d83c = v79 - (v79 >= (uint32_t)v25 ? (uint32_t)v25 : 0);
        *(uint32_u *)&g_14759d834 = v26 - 1;
    }
    v80 = *(uint32_u *)g_14759a620;
    if (v80 == 0) {
        __trap("bp");
    }
    v81 = v80 - 1;
    v82 = *(uint64_u *)a1;
    v83 = ((v82 >> 33) ^ v82) * 0xff51afd7ed558ccd;
    v84 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
    v85 = (v84 >> 33) ^ v84;
    v86 = (uint8_t)v85 & 0x7f;
    v87 = v85 >> 7;
    for (;;) {
        v88 = v87 & v81;
        v89 = (uint64_t)v88 * 400;
        v90 = v89 + (uint64_t)g_14759a630;
        v91 = *(uint128_t *)v90;
        v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v92 != 0) {
            v93 = v89 + (uint64_t)&g_14759a640;
            v94 = (uint16_t)v92;
            do {
                v95 = ctz32(v94);
                if (*(uint64_u *)(v93 + (uint64_t)v95 * 24) != v82) goto continue_14173a4cb;
                v96 = v80 << 4;
                v97 = v95 | (v88 << 4);
                if (v97 == v96) {
                    return;
                }
                v98 = v96 - 1;
                v99 = v97;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)((uint32_t)v99 >> 4) * 400 + ((uint32_t)v99 & 0xf) + 16))) {
                        return;
                    }
                    if (v98 != (uint32_t)v99) {
                        v99 = (uint32_t)(v99 + 1);
                    } else {
                        break;
                    }
                }
                return;
            continue_14173a4cb:
                v100 = (v94 - 1) & v94;
                v94 = v100;
            } while (v94 != 0);
        }
        v101 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
        if (v101 == 0) goto continue_14173a4e0;
        v102 = *(uint32_u *)&g_14759a624;
        if (v102 == v80 * 1392 / 100) {
            __trap("bp");
        }
        v103 = ctz32(v101);
        v104 = v80 << 4;
        v105 = (v88 << 4) | v103;
        *(uint8_t *)(v90 + v103) = v86;
        *(uint32_u *)&g_14759a624 = v102 + 1;
        if (v105 != v104) {
            v106 = v105;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14759a620 + (uint64_t)(v106 >> 4) * 400 + (v106 & 0xf) + 16))) {
                    v107 = v106;
                    goto L_b66;
                }
                v108 = v106 + 1;
                v106 = v108;
            } while (v104 != v106);
            v107 = v104;
        } else {
            v107 = v104;
        }
    L_b66:
        v109 = (uint64_t)(v107 >> 4) * 400 + (uint64_t)g_14759a620 + (uint64_t)(v107 & 0xf) * 24;
        v110 = (void *)(v109 + 40);
        *(uint64_u *)(v109 + 32) = *(uint64_u *)a1;
        if ((int8_t)a2->f0xf_8 < 0) {
            *(uint128_u *)v110 = *(uint128_u *)a2;
        } else {
            sub_1401bd1f0(v110, a2->f0x0_64, a2->f0x8_16);
        }
        v111 = *(uint32_u *)&g_14759d834;
        v112 = *(uint32_u *)&g_14759d830;
        if (v111 == v112) {
            __trap("bp");
        }
        v113 = v112 + (uint64_t)*(uint32_u *)&g_14759d838 - 1;
        v114 = v113 - (v113 >= v112 ? v112 : 0);
        *(uint32_u *)&g_14759d838 = v114;
        *(uint64_u *)(g_14759d840 + ((uint64_t)v114 << 3)) = *(uint64_u *)a1;
        *(uint32_u *)&g_14759d834 = v111 + 1;
        break;
    continue_14173a4e0:
        v87 = v88 + 1;
    }
    return;
}
