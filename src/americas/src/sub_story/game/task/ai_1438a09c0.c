#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a09c0.h"

uint64_t sub_1438a09c0(void *a1, uint32_t a2)
{
    uint32_t v1, v21, v22, v23, v24, v25, v27, v31, v37, v39, v50, v58, v61, v65, v67, v68, v71;
    void *v2, *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v20, *v29, *v33, *v34, *v35, *v36, *v38, *v52,
        *v53, *v55, *v56, *v63, *v70, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v89;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v28, v32, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v51, v54, v57, v59, v60, v62, v69, v72, v73;
    uint8_t v26;
    uint128_t v30, v64, v66;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 0x3510 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 0x3510;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 0x3510;
    } while (v10 != v11);
    if (v1 == 0) {
        return v10;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v14 = a1 + 79;
    do {
        v15 = v13 + 16;
        v16 = 0;
        v17 = v14;
        do {
            v18 = v13 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_1438a0aa7;
            v19 = v15 + v16 * 848;
            v20 = v19 + 32;
            v21 = *(uint32_u *)v19;
            v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = (v23 >> 16) ^ v23;
            v25 = *(uint32_u *)a1;
            v27 = (v25 - 1) & (v24 >> 7);
            v26 = (uint8_t)v24 & 0x7f;
            v28 = v25;
            do {
                v29 = v2 + (uint64_t)v27 * 0x3510;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 == 0) goto continue_b64;
                v32 = ctz32(v31);
                *(uint8_t *)(v29 + v32) = v26;
                v33 = v29 + v32 * 848;
                *(uint32_u *)(v33 + 16) = *(uint32_u *)v19;
                v34 = v33 + 32;
                *(uint64_u *)v34 = 2;
                v35 = v33 + 48;
                *(uint64_u *)v35 = 0x8080808080808080;
                *(uint64_u *)(v35 + 8) = 0x8080808080808080;
                *(uint64_u *)(v33 + 448) = 0x8080808080808080;
                *(uint64_u *)(v33 + 456) = 0x8080808080808080;
                v36 = v19 + 16;
                v37 = *(uint32_u *)v36;
                v38 = v19 + 20;
                v39 = *(uint32_u *)v38;
                if (__builtin_expect(!!(v39 == 0 || (v37 & 0xfffffff) != 2), 0)) {
                    *(uint32_u *)v34 = v37;
                    *(uint32_u *)(v33 + 36) = v39;
                    *(uint64_u *)v36 = 2;
                    *(uint64_u *)v20 = 0x8080808080808080;
                    *(uint64_u *)(v20 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v19 + 432) = 0x8080808080808080;
                    *(uint64_u *)(v19 + 440) = 0x8080808080808080;
                } else {
                    if (v39 < 14) {
                        v40 = 800;
                    } else {
                        v41 = mulhi_u64((uint64_t)v39 * 100 + 86, 0x2f149902f149903) - 1;
                        v42 = (v41 >> 1) | v41;
                        v43 = (v42 >> 2) | v42;
                        v44 = (v43 >> 4) | v43;
                        v45 = (v44 >> 8) | v44;
                        v46 = (v45 >> 16) | v45;
                        v47 = (v46 >> 32) | v46;
                        if (__builtin_expect(!!(v47 > 46), 0)) {
                            v48 = v47 + 1;
                            *(uint32_u *)v34 = (uint32_t)(v48 >> 4);
                            v40 = (v48 >> 4) * 400;
                        } else {
                            v40 = 800;
                        }
                    }
                    v49 = 0;
                    do {
                        *(uint64_u *)(v35 + v49) = 0x8080808080808080;
                        *(uint64_u *)(v35 + v49 + 8) = 0x8080808080808080;
                        v49 = v49 + 400;
                    } while (v40 != v49);
                    v50 = *(uint32_u *)v36;
                    if (v50 != 0) {
                        v51 = (uint64_t)v50 * 400 + (uint64_t)v20;
                        v52 = v20;
                        do {
                            v53 = v52 + 16;
                            v54 = 0;
                            do {
                                v55 = v52 + v54;
                                if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_1438a0c3e;
                                v56 = v53 + v54 * 24;
                                v57 = *(uint64_u *)v56;
                                v58 = *(uint32_u *)v34 - 1;
                                v59 = ((v57 >> 33) ^ v57) * 0xff51afd7ed558ccd;
                                v60 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                                v61 = (v60 >> 33) ^ v60;
                                v62 = (v61 >> 7) & v58;
                                v63 = v35 + v62 * 400;
                                v64 = *(uint128_t *)v63;
                                v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                if (v65 == 0) {
                                    for (;;) {
                                        v62 = ((uint32_t)v62 + 1) & v58;
                                        v63 = v35 + v62 * 400;
                                        v66 = *(uint128_t *)v63;
                                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v67 != 0) {
                                            v68 = v67;
                                            break;
                                        }
                                    }
                                } else {
                                    v68 = v65;
                                }
                                v69 = ctz32(v68);
                                *(uint8_t *)(v63 + v69) = (uint8_t)v61 & 0x7f;
                                v70 = v63 + v69 * 24;
                                *(uint64_u *)(v70 + 32) = *(uint64_u *)(v56 + 16);
                                *(uint128_u *)(v70 + 16) = *(uint128_u *)v56;
                                *(uint8_t *)v55 = 128;
                            continue_1438a0c3e:
                                v54 = v54 + 1;
                            } while (v54 != 16);
                            v52 = v52 + 400;
                        } while ((uint64_t)v52 != v51);
                    }
                    *(uint32_u *)(v33 + 36) = *(uint32_u *)v38;
                    *(uint32_u *)v38 = 0;
                }
                *(uint64_u *)(v33 + 848) = *(uint64_u *)(v19 + 832);
                *(uint8_t *)v18 = 128;
                v71 = *(uint32_u *)v36;
                if (v71 != 0) {
                    v72 = (uint64_t)v71 * 400;
                    v73 = 0;
                    do {
                        v74 = v17 + v73;
                        v75 = v74 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v74 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v74 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v74 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v74 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v74 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v74 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = v74 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = v74 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = v74 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = v74 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v74 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = v74 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = v74 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = v74 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v73 = v73 + 400;
                    } while (v72 != v73);
                }
                *(uint64_u *)v36 = 2;
                v28 = *(uint32_u *)a1;
            continue_b64:
                v27 = (v27 + 1) & (uint32_t)(v28 - 1);
            } while ((uint16_t)v31 == 0);
        continue_1438a0aa7:
            v16 = v16 + 1;
            v17 = v17 + 848;
        } while (v16 != 16);
        v13 = v13 + 0x3510;
        v14 = v14 + 0x3510;
    } while (v13 != v12);
    return 0x3510;
}
