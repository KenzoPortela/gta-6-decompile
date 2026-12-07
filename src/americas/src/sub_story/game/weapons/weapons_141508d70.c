#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d70.h"

uint64_t sub_141508d70(void *a1, uint32_t a2)
{
    return sub_141508d80(a1, a2);
}

uint64_t sub_141508d80(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v34, v40, v41,
        v43, v44, v47, v48, v50, v51, v53, v54, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v78, v80, v82;
    bool v3, v79, v84, v88;
    uint64_t v6, v7, v23, v24, v25, v30, v31, v32, v33, v35, v36, v42, v45, v46, v64, v77;
    void *v9, *v13, *v16, *v26, *v37, *v38, *v52, *v55, *v58;
    uint128_t v10, v14, v27, v39, v56;
    uint8_t v49;
    int64_t v81, v83, v85, v86, v87;
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_14a9522e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9522e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 == -1) {
                v4 = *(uint32_u *)&g_14a952320;
                if (v4 == 0) {
                    return sub_140465670(&g_14a9522e0);
                }
                v5 = v4 - 1;
                v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
                v8 = (v7 >> 33) ^ v7;
                v9 = *(ptr_u *)&g_14a952328;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = v9 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v16 + (v18 << 4)) == a1) {
                                v19 = (v12 << 4) | v18;
                                if (v19 == -1) {
                                    return sub_140465670(&g_14a9522e0);
                                }
                                v20 = v19 >> 4;
                                v21 = v20;
                                v22 = v18 & 0xf;
                                v23 = v4;
                                for (;;) {
                                    v24 = v20;
                                    v25 = v24 * 272;
                                    v26 = v9 + v25;
                                    v27 = *(uint128_t *)v26;
                                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                    v29 = v28 == 0 ? 16 : ctz32(v28);
                                    if (v20 != v21) {
                                        if (v29 == 0) break;
                                        *(ptr_u *)&local_78[8] = v26 + 16;
                                        *(uint32_u *)&local_78[20] = v23 - 1;
                                        *(uint64_u *)&local_78[24] = v29;
                                        v30 = 0;
                                        while ((v31 = *(uint64_u *)*(uint64_u *)&local_78[8], v32 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd, v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53, v34 = (((uint32_t)(v33 >> 33) ^ (uint32_t)v33) >> 7) & *(uint32_u *)&local_78[20], v21 - v34 + (v21 < v34 ? (uint32_t)v23 : 0) > v20 - v34 + (v20 < v34 ? (uint32_t)v23 : 0))) {
                                            *(uint64_u *)&local_78[8] = *(uint64_u *)&local_78[8] + 16;
                                            v30 = v30 + 1;
                                            if (*(uint64_u *)&local_78[24] == v30) {
                                                v35 = v29;
                                                goto L_b56;
                                            }
                                        }
                                        v36 = v22;
                                        v37 = v9 + (uint64_t)v21 * 272;
                                        v38 = *(ptr_u *)&local_78[8];
                                        *(uint8_t *)(v37 + v36) = *(uint8_t *)(v26 + v30);
                                        *(uint128_u *)(v37 + (v36 << 4) + 16) = *(uint128_u *)v38;
                                        v9 = *(ptr_u *)&g_14a952328;
                                        v26 = v9 + v25;
                                        v39 = *(uint128_t *)v26;
                                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                        v35 = v40 == 0 ? 16 : ctz32(v40);
                                    } else {
                                        v35 = v29;
                                        v30 = v22;
                                    }
                                    v41 = v35 - 1;
                                    if (v41 == (uint32_t)v30) {
                                        v21 = v24;
                                        v22 = v30;
                                    } else {
                                        v42 = (uint32_t)v30;
                                        *(uint8_t *)(v26 + v42) = *(uint8_t *)(v26 + v41);
                                        *(uint128_u *)(v26 + (v42 << 4) + 16) = *(uint128_u *)(v26 + ((uint64_t)v41 << 4) + 16);
                                        v9 = *(ptr_u *)&g_14a952328;
                                        v21 = v24;
                                        v22 = v41;
                                    }
                                L_b56:
                                    if ((uint32_t)v35 != 16) break;
                                    v43 = *(uint32_u *)&g_14a952320;
                                    v20 = (v20 + 1) & (v43 - 1);
                                    v23 = v43;
                                }
                                *(uint8_t *)(v9 + (uint64_t)v21 * 272 + v22) = 128;
                                *(uint32_u *)&g_14a952324 = *(uint32_u *)&g_14a952324 - 1;
                                return sub_140465670(&g_14a9522e0);
                            }
                            v44 = (v17 - 1) & v17;
                            if (v44 == 0) break;
                            v17 = v44;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            } else {
                v45 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
                v47 = (v46 >> 33) ^ v46;
                v48 = v47 >> 7;
                v49 = (uint8_t)v47 & 0x7f;
                for (;;) {
                    v50 = *(uint32_u *)&g_14a952320;
                    if (v50 == 0) {
                        v51 = 0;
                    } else {
                        v52 = *(ptr_u *)&g_14a952328;
                        v53 = v50 - 1;
                        v54 = v48 & v53;
                        for (;;) {
                            v55 = v52 + (uint64_t)v54 * 272;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v57 != 0) {
                                v58 = v55 + 16;
                                v59 = (uint16_t)v57;
                                for (;;) {
                                    v60 = ctz32(v59);
                                    if (*(uint64_u *)(v58 + (v60 << 4)) == a1) {
                                        v61 = v50 << 4;
                                        v62 = v60 | (v54 << 4);
                                        if (v62 == v61) {
                                            v63 = v61;
                                            v64 = v63 >> 4;
                                            v65 = v63 & 0xf;
                                            *(uint32_u *)(v52 + v64 * 272 + (v65 << 4) + 24) = a2;
                                            return sub_140465670(&g_14a9522e0);
                                        }
                                        v66 = v62;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v66 >> 4) * 272 + (v66 & 0xf)))) {
                                                v63 = v66;
                                                v64 = v63 >> 4;
                                                v65 = v63 & 0xf;
                                                *(uint32_u *)(v52 + v64 * 272 + (v65 << 4) + 24) = a2;
                                                return sub_140465670(&g_14a9522e0);
                                            }
                                            v67 = v66 + 1;
                                            v66 = v67;
                                        } while (v61 != v66);
                                        v63 = v61;
                                        v64 = v63 >> 4;
                                        v65 = v63 & 0xf;
                                        *(uint32_u *)(v52 + v64 * 272 + (v65 << 4) + 24) = a2;
                                        return sub_140465670(&g_14a9522e0);
                                    }
                                    v68 = (v59 - 1) & v59;
                                    if (v68 == 0) break;
                                    v59 = v68;
                                }
                            }
                            v69 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v69 != 0) break;
                            v54 = (v54 + 1) & v53;
                        }
                        v70 = *(uint32_u *)&g_14a952324;
                        if (v70 != v50 * 1392 / 100) {
                            v71 = ctz32(v69);
                            *(uint8_t *)(v55 + v71) = v49;
                            *(uint32_u *)&g_14a952324 = *(uint32_u *)&g_14a952324 + 1;
                            v72 = (v54 << 4) | v71;
                            v52 = *(ptr_u *)&g_14a952328;
                            v73 = *(uint32_u *)&g_14a952320 << 4;
                            if (v72 == v73) {
                                v74 = v72;
                            } else {
                                v74 = v72;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) break;
                                    v75 = v74 + 1;
                                    if (v73 == v75) {
                                        v74 = v73;
                                        break;
                                    }
                                    v74 = v75;
                                }
                            }
                            v76 = v74 & 0xf;
                            v64 = v74 >> 4;
                            *(uint64_u *)(v52 + v64 * 272 + (v76 << 4) + 16) = a1;
                            v65 = v76;
                            break;
                        }
                        v51 = v70;
                    }
                    sub_141ff7d70(v51 << 1);
                }
                *(uint32_u *)(v52 + v64 * 272 + (v65 << 4) + 24) = a2;
            }
            return sub_140465670(&g_14a9522e0);
        }
        v77 = v1;
        v78 = atomic_cas32((uint64_t)&g_14a9522e0, v1, v1 + 0x10000);
        v79 = v1 == v78;
        if (v1 != v78) {
            v1 = v79 ? v77 : (uint64_t)v78;
            continue;
        }
        v80 = ((uint32_t)*(uint64_u *)&g_14a9522f0 >> 7) & 0xffffff;
        if (v80 != 0) {
            v81 = *(uint64_u *)&g_14a9522f0;
            v82 = v80;
            for (;;) {
                if (v81 < 4294967296) {
                    pause();
                    v81 = *(uint64_u *)&g_14a9522f0;
                } else {
                    v83 = atomic_cas64((uint64_t)&g_14a9522f0, (uint64_t)v81, (uint64_t)(v81 + -4294967296));
                    v84 = v81 == v83;
                    v85 = v84 ? v81 : v83;
                    if (v81 == v85) goto L_b17;
                    v81 = v85;
                }
                if (v82 == 1) break;
                v82 = v82 - 1;
            }
        }
        v86 = *(uint64_u *)&g_14a9522f0;
        do {
            *(uint64_u *)local_78 = v86;
            for (; v86 <= 4294967295; v86 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_14a9522f0, 1, local_78) != 0) goto L_b17;
            }
            v87 = atomic_cas64((uint64_t)&g_14a9522f0, (uint64_t)v86, (uint64_t)(v86 + -4294967296));
            v88 = v86 == v87;
            v86 = v88 ? v86 : v87;
        } while (*(uint64_u *)local_78 != (uint64_t)v86);
    L_b17:
        v1 = v77;
    }
}
