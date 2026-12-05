#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e0ad0.h"
#include "unsorted/1438a11d0.h"
#include "unsorted/1455c19c0.h"
#include "unsorted/145647140.h"

void sub_1406e0ad0(void *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v17, v18, v19, v22, v26, v33, v37, v39, v45, v46, v47, v50,
        v57, v60, v62, v63, v64, v71, v73, v77;
    void *v2, *v35, *v38, *v55, *v70;
    uint64_t v6, v7, v8, v10, v11, v15, v16, v20, v21, v23, v24, v25, v27, v28, v29, v30, v31, v32, v34,
        v36, v40, v41, v42, v43, v44, v48, v51, v52, v53, v54, v58, v59, v61, v65, v66, v67, v68, v74,
        v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    bool v14;
    uint128_t v49;
    v256_t v56;
    struct s_1406e0ad0_33 *v69;
    struct s_1406e0ad0_34 *v72;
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
                    v35 = *(ptr_u *)&local_2558[48];
                    v36 = 0;
                    do {
                        *(uint64_u *)(v35 + v36) = 0x8080808080808080;
                        *(uint64_u *)(v35 + v36 + 8) = 0x8080808080808080;
                        v36 = v36 + 400;
                    } while (v34 * 400 != v36);
                }
                if (v26 == 0) {
                    *(uint64_u *)&local_2558[56] = 0;
                } else {
                    v37 = *(uint32_u *)v24;
                    *(uint64_u *)&local_2558[56] = v26;
                    v38 = (void *)(v23 + 32);
                    v39 = v26;
                    do {
                        v40 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v38 + v40))) goto continue_b27;
                            v41 = (uint64_t)v38 + 16 + v40 * 24;
                            v42 = *(uint64_u *)v41;
                            v43 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                            v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                            v45 = (v44 >> 33) ^ v44;
                            v46 = v45 >> 7;
                            do {
                                v47 = v46 & (v37 - 1);
                                v48 = v25 + (uint64_t)v47 * 400;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v46 = v47 + 1;
                            } while (v50 == 0);
                            v51 = ctz32(v50);
                            *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                            v52 = v48 + v51 * 24;
                            *(uint64_u *)(v52 + 32) = *(uint64_u *)(v41 + 16);
                            *(uint128_u *)(v52 + 16) = *(uint128_u *)v41;
                            v39 = v39 - 1;
                        continue_b27:
                            v40 = v40 + 1;
                        } while (v40 != 16);
                        v38 = v38 + 400;
                    } while (v39 != 0);
                }
                v53 = *(uint64_u *)&local_2558[48];
                v19 = *(uint32_u *)&local_2558[76];
                v2 = *(ptr_u *)&local_2558[88];
                *(uint32_u *)(v21 + 20) = *(uint64_u *)&local_2558[56];
                *(uint64_u *)(v21 + 832) = *(uint64_u *)(v23 + 832);
                v11 = (uint64_t)(v4 >> 4) * 0x3510 + (v4 & 0xf) * 848 + 16;
                v20 = v53 + 848;
                v21 = v21 + 848;
            } while (v11 != *(uint64_u *)&local_2558[80]);
        }
        v9 = *(uint32_u *)&local_2558[44];
    }
    v54 = v9;
    *(uint32_u *)&local_24f8[52] = v9;
    sub_1438a11d0(local_24b8, local_2558 + v54 * 848 + 160, v54);
    v55 = *(ptr_u *)&local_2558[64];
    v56 = *(v256_u *)(v55 + 0x352c);
    v57 = *(uint32_u *)&local_24f8[52];
    *(v256_u *)&local_24f8[16] = *(v256_u *)(v55 + 0x353c);
    *(v256_u *)local_24f8 = v56;
    if (v57 != 0) {
        *(ptr_u *)&local_2558[48] = (void *)local_2558 + (uint64_t)v57 * 848 + 160;
        v58 = (uint64_t)local_24b8;
        do {
            v59 = *(uint64_u *)(v58 + 832);
            if (v59 != 0) {
                ((fn_t)v59)();
            }
            v60 = *(uint32_u *)(v58 + 16);
            *(uint64_u *)&local_2558[56] = v58;
            v61 = v58 + 32;
            v62 = v60 << 4;
            if (v62 == 0) {
                v63 = 0;
            } else {
                v63 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v63 & 0xf) + ((uint64_t)(v63 >> 4) * 400 + v61)))) break;
                    v64 = v63 + 1;
                    if (v62 == v64) {
                        v63 = v62;
                        break;
                    }
                    v63 = v64;
                }
            }
            v65 = (uint64_t)(v60 & 0xfffffff) * 400;
            v66 = (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf) * 24;
            if (v66 == v65) goto continue_b63;
            v67 = v66 + 16;
            do {
                v68 = v61 + v67;
                *(uint64_u *)(*(uint64_u *)&local_2558[64] + 0x3520) = *(uint64_u *)v68;
                v69 = *(ptr_u *)(v68 + 8);
                while (v69 != NULL) {
                    *(uint8_t *)&local_24f8[9] = (*(uint8_t *)&local_24f8[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (v69->f0x10_8 & 0x1f)) & 0x1f);
                    *(uint16_u *)&local_24f8[10] = v69->f0x12_16;
                    v70 = (void *)v69->f0x8_64;
                    VCALL(v70, 48)(v70, local_24f8, v69->f0x0_64);
                    v69 = (struct s_1406e0ad0_33 *)v69->f0x18_64;
                }
                if (v63 == v62) {
                    v71 = v62;
                    goto continue_b62;
                }
                v71 = v63 + 1;
                for (;;) {
                    if (v71 >= v62) {
                        if (v71 == v62) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v71 & 0xf) + ((uint64_t)(v71 >> 4) * 400 + v61)))) goto continue_b62;
                    v71 = v71 + 1;
                }
                v71 = v62;
            continue_b62:
                v67 = (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf) * 24 + 16;
                v63 = v71;
            } while (v67 != v65 + 16);
        continue_b63:
            v58 = *(uint64_u *)&local_2558[56] + 848;
        } while (v58 != *(uint64_u *)&local_2558[48]);
    }
    v72 = *(ptr_u *)&local_2558[64];
    sub_1455c19c0(v72);
    v72->f0x3520_64 = 0;
    v73 = *(uint32_u *)&local_24f8[52];
    if (v73 == 0) {
        return;
    }
    v74 = (uint64_t)local_24b8;
    v75 = (uint64_t)local_2489;
    do {
        v76 = v74 + 16;
        v77 = *(uint32_u *)v76;
        if (v77 == 0) goto continue_1406e117a;
        v78 = 0;
        do {
            v79 = v75 + v78;
            v80 = v79 - 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v79 - 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v79 - 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v79 - 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v79 - 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v79 - 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v79 - 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v79 - 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v79 - 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v79 - 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v79 - 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v79 - 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v79 - 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v79 - 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v79 - 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v78 = v78 + 400;
        } while ((uint64_t)v77 * 400 != v78);
    continue_1406e117a:
        *(uint64_u *)v76 = 2;
        v74 = v74 + 848;
        v75 = v75 + 848;
    } while (v74 != (uint64_t)local_2558 + (uint64_t)v73 * 848 + 160);
    return;
}
