#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e0ad0.h"
#include "americas/src/sub_story/game/task/ai_1438a11d0.h"
#include "americas/src/sub_story/game/network/network_1455c19c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406e0ad0(void *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v17, v18, v19, v22, v26, v33, v38, v39, v41, v48, v49, v50,
        v53, v60, v63, v65, v66, v67, v75, v78, v83;
    void *v2, *v36, *v40, *v42, *v44, *v58, *v74;
    uint64_t v6, v7, v8, v10, v11, v15, v16, v20, v21, v23, v24, v25, v27, v28, v29, v30, v31, v32, v34,
        v35, v37, v43, v45, v46, v47, v51, v54, v55, v56, v57, v61, v62, v64, v68, v69, v70, v71, v72,
        v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101;
    bool v14, v76;
    uint128_t v52;
    v256_t v59;
    struct s_1406e0ad0_33 *v73;
    struct s_1406e0ad0_34 *v77;
    uint8_t local_2558[96];
    uint8_t local_24f8[56];
    uint8_t local_24b8[32];
    uint8_t local_2498[15];
    uint8_t local_2489[9289];

    __chkstk();
    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    *(ptr_u *)&local_2558[64] = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 0x3510 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v1 & 0xfffffff;
    *(uint64_u *)&local_24f8[48] = 11;
    v7 = v6 * 0x3510;
    v8 = (uint64_t)(v4 >> 4) * 0x3510 + (v4 & 0xf) * 848;
    if (v8 == v7) {
        v9 = 0;
    } else {
        v10 = v7 + 16;
        v11 = v8 + 16;
        v12 = v4;
        v13 = 0;
        do {
            v14 = v12 == v3;
            for (;;) {
                if (v14) {
                    v15 = v6;
                    v16 = 0;
                    v12 = v3;
                    break;
                }
                for (;;) {
                    v17 = v12 + 1;
                    if (v17 >= v3) {
                        v14 = v17 == v3;
                        v12 = v17;
                        break;
                    }
                    v15 = v17 >> 4;
                    v16 = v17 & 0xf;
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + v15 * 0x3510 + v16))) {
                        v12 = v17;
                        goto break_b11;
                    }
                    v12 = v17;
                }
            }
        break_b11:
            v18 = v13 + 1;
            v13 = v18;
        } while (v15 * 0x3510 + v16 * 848 + 16 != v10);
        if (v18 > 11) {
            *(uint32_u *)&local_24f8[48] = v18;
        }
        *(uint32_u *)&local_2558[44] = v18;
        if (v11 != v10) {
            *(uint32_u *)&local_2558[76] = v3;
            *(ptr_u *)&local_2558[88] = v2;
            *(uint64_u *)&local_2558[80] = v10;
            v19 = v3;
            v20 = (uint64_t)local_2498;
            v21 = (uint64_t)local_24b8;
            do {
                if (v4 != v19) {
                    for (;;) {
                        v22 = v4 + 1;
                        if (v22 >= v19) {
                            if (v22 == v19) break;
                            v4 = v22;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 0x3510 + (v22 & 0xf)))) {
                                v4 = v22;
                                goto L_b22;
                            }
                            v4 = v22;
                        }
                    }
                    v4 = v19;
                }
            L_b22:
                v23 = v11 + (uint64_t)v2;
                *(uint64_u *)&local_2558[48] = v20;
                *(uint32_u *)v21 = *(uint32_u *)v23;
                v24 = v21 + 16;
                *(uint32_u *)v24 = 2;
                v25 = v21 + 32;
                *(uint64_u *)v25 = 0x8080808080808080;
                *(uint64_u *)((void *)v25 + 8) = 0x8080808080808080;
                *(uint64_u *)(v21 + 432) = 0x8080808080808080;
                *(uint64_u *)((void *)(v21 + 432) + 8) = 0x8080808080808080;
                v26 = *(uint32_u *)(v23 + 20);
                if (v26 > 27) {
                    v27 = mulhi_u64((uint64_t)v26 * 100 + 86, 0x2f149902f149903) - 1;
                    v28 = (v27 >> 1) | v27;
                    v29 = (v28 >> 2) | v28;
                    v30 = (v29 >> 4) | v29;
                    v31 = (v30 >> 8) | v30;
                    v32 = (v31 >> 16) | v31;
                    v33 = (uint32_t)((((v32 >> 32) | v32) + 1) >> 4);
                    if (v33 < 3) {
                        v34 = 2;
                    } else {
                        *(uint32_u *)v24 = v33;
                        v34 = v33;
                    }
                    v35 = v34 * 400;
                    v36 = *(ptr_u *)&local_2558[48];
                    v37 = 0;
                    do {
                        *(uint64_u *)(v36 + v37) = 0x8080808080808080;
                        *(uint64_u *)(v36 + v37 + 8) = 0x8080808080808080;
                        v37 = v37 + 400;
                    } while (v35 != v37);
                }
                if (v26 == 0) {
                    *(uint64_u *)&local_2558[56] = 0;
                } else {
                    v38 = *(uint32_u *)v24;
                    *(uint64_u *)&local_2558[56] = v26;
                    v39 = v38 - 1;
                    v40 = (void *)(v23 + 32);
                    v41 = v26;
                    do {
                        v42 = v40 + 16;
                        v43 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v40 + v43))) goto continue_b27;
                            v44 = v42 + v43 * 24;
                            v45 = *(uint64_u *)v44;
                            v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                            v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                            v48 = (v47 >> 33) ^ v47;
                            v49 = v48 >> 7;
                            do {
                                v50 = v49 & v39;
                                v51 = v25 + (uint64_t)v50 * 400;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                v49 = v50 + 1;
                            } while (v53 == 0);
                            v54 = ctz32(v53);
                            *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                            v55 = v51 + v54 * 24;
                            *(uint64_u *)(v55 + 32) = *(uint64_u *)(v44 + 16);
                            *(uint128_u *)(v55 + 16) = *(uint128_u *)v44;
                            v41 = v41 - 1;
                        continue_b27:
                            v43 = v43 + 1;
                        } while (v43 != 16);
                        v40 = v40 + 400;
                    } while (v41 != 0);
                }
                v56 = *(uint64_u *)&local_2558[48];
                v19 = *(uint32_u *)&local_2558[76];
                v2 = *(ptr_u *)&local_2558[88];
                *(uint32_u *)(v21 + 20) = *(uint64_u *)&local_2558[56];
                *(uint64_u *)(v21 + 832) = *(uint64_u *)(v23 + 832);
                v11 = (uint64_t)(v4 >> 4) * 0x3510 + (v4 & 0xf) * 848 + 16;
                v20 = v56 + 848;
                v21 = v21 + 848;
            } while (v11 != *(uint64_u *)&local_2558[80]);
        }
        v9 = *(uint32_u *)&local_2558[44];
    }
    v57 = v9;
    *(uint32_u *)&local_24f8[52] = v9;
    sub_1438a11d0(local_24b8, local_2558 + v57 * 848 + 160, v57);
    v58 = *(ptr_u *)&local_2558[64];
    v59 = *(v256_u *)(v58 + 0x352c);
    v60 = *(uint32_u *)&local_24f8[52];
    *(v256_u *)&local_24f8[16] = *(v256_u *)(v58 + 0x353c);
    *(v256_u *)local_24f8 = v59;
    if (v60 != 0) {
        *(ptr_u *)&local_2558[48] = (void *)local_2558 + (uint64_t)v60 * 848 + 160;
        v61 = (uint64_t)local_24b8;
        do {
            v62 = *(uint64_u *)(v61 + 832);
            if (v62 != 0) {
                ((fn_t)v62)();
            }
            v63 = *(uint32_u *)(v61 + 16);
            *(uint64_u *)&local_2558[56] = v61;
            v64 = v61 + 32;
            v65 = v63 << 4;
            if (v65 == 0) {
                v66 = 0;
            } else {
                v66 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v66 & 0xf) + ((uint64_t)(v66 >> 4) * 400 + v64)))) break;
                    v67 = v66 + 1;
                    if (v65 == v67) {
                        v66 = v65;
                        break;
                    }
                    v66 = v67;
                }
            }
            v68 = (uint64_t)(v63 & 0xfffffff) * 400;
            v69 = (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf) * 24;
            if (v69 == v68) goto continue_b63;
            v70 = v68 + 16;
            v71 = v69 + 16;
            do {
                v72 = v64 + v71;
                *(uint64_u *)(*(uint64_u *)&local_2558[64] + 0x3520) = *(uint64_u *)v72;
                v73 = *(ptr_u *)(v72 + 8);
                while (v73 != NULL) {
                    *(uint8_t *)&local_24f8[9] = (*(uint8_t *)&local_24f8[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (v73->f0x10_8 & 0x1f)) & 0x1f);
                    *(uint16_u *)&local_24f8[10] = v73->f0x12_16;
                    v74 = (void *)v73->f0x8_64;
                    VCALL(v74, 48)(v74, local_24f8, v73->f0x0_64);
                    v73 = (struct s_1406e0ad0_33 *)v73->f0x18_64;
                }
                if (v66 == v65) {
                    v75 = v65;
                    goto continue_b62;
                }
                v75 = v66 + 1;
                for (;;) {
                    v76 = v75 == v65;
                    if (v75 >= v65) {
                        if (v76) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v75 & 0xf) + ((uint64_t)(v75 >> 4) * 400 + v64)))) goto continue_b62;
                    v75 = v75 + 1;
                }
                v75 = v65;
            continue_b62:
                v71 = (uint64_t)(v75 >> 4) * 400 + (v75 & 0xf) * 24 + 16;
                v66 = v75;
            } while (v71 != v70);
        continue_b63:
            v61 = *(uint64_u *)&local_2558[56] + 848;
        } while (v61 != *(uint64_u *)&local_2558[48]);
    }
    v77 = *(ptr_u *)&local_2558[64];
    sub_1455c19c0(v77);
    v77->f0x3520_64 = 0;
    v78 = *(uint32_u *)&local_24f8[52];
    if (v78 == 0) {
        return;
    }
    v79 = (uint64_t)local_2558 + (uint64_t)v78 * 848 + 160;
    v80 = (uint64_t)local_24b8;
    v81 = (uint64_t)local_2489;
    do {
        v82 = v80 + 16;
        v83 = *(uint32_u *)v82;
        if (v83 == 0) goto continue_1406e117a;
        v84 = (uint64_t)v83 * 400;
        v85 = 0;
        do {
            v86 = v81 + v85;
            v87 = v86 - 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v86 - 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v86 - 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v86 - 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v86 - 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v86 - 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v86 - 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v86 - 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v86 - 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v86 - 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v86 - 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v86 - 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v86 - 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v86 - 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v86 - 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v85 = v85 + 400;
        } while (v84 != v85);
    continue_1406e117a:
        *(uint64_u *)v82 = 2;
        v80 = v80 + 848;
        v81 = v81 + 848;
    } while (v80 != v79);
    return;
}
