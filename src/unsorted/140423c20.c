#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140423c20.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/140423a80.h"
#include "unsorted/1425d7320.h"
#include "unsorted/142608700.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

uint64_t sub_140423c20(uint64_t a1, struct s_140423c20_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v8, v28, v56;
    uint64_t v2, v7, v11, v12, v23, v25, v26, v29, v30, v47, v48, v51, v52, v59, v61, v62;
    uint16_t v3;
    int32_t v4, v6;
    uint32_t v5, v10, v13, v15, v16, v19, v20, v21, v22, v31, v32, v33, v34, v35, v38, v39, v42, v43,
        v44, v45, v46, v49, v50, v53, v54, v57, v58, v60;
    int16_t v9;
    uint128_t v14, v18, v37, v41;
    void *v17, *v27, *v36, *v40;
    bool v24;
    int8_t v55;
    uint32_t local_44;
    uint8_t local_40[16];

    if (a2->f0x6c_8 != 0) {
        a1 = a2->f0x0_64;
    }
    v1 = a2->f0x6d_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0x40) == 0) {
        return v2;
    }
    a2->f0x40_64 = 0;
    a2->f0x50_64 = 0;
    if ((v1 & 0xa) != 2) {
        if ((v1 & 7) != 0) {
            return v2;
        }
        if (a2->f0x72_16 == 0xffff) {
            return v2;
        }
        v3 = a2->f0x6a_16;
        if (v3 != 0xffff) {
            v4 = *(uint32_u *)&g_14765f9d4;
            if (v4 <= 399) {
                v5 = *(uint32_u *)&g_14765f9cc;
                v6 = v5 != 399 ? v5 + 1 : 0;
                *(uint16_u *)(g_14765f6ac + ((int64_t)v6 << 1)) = v3;
                *(uint32_u *)&g_14765f9cc = v6;
                *(uint32_u *)&g_14765f9d4 = v4 + 1;
            }
        }
        a2->f0x72_16 = 0xffff;
        a2->f0x74_32 = 0;
        a2->f0x0_64 = 0;
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        a2->f0x6f_8 = a2->f0x6f_8 & 0x7f;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a2->f0x6a_32 = 0xffff;
        a2->f0x58_32 = 0x80000000;
        a2->f0x71_8 = 0;
        a2->f0x8_32 = 0;
        a2->f0x6e_8 = a2->f0x6e_8 & 0xc8;
        a2->f0x10_64 = 0;
        a2->f0x20_64 = 0;
        sub_144e3af50((void *)a2 + 28);
        v7 = sub_144fefc30((void *)a2 + 24);
        a2->f0x72_16 = 0xffff;
        a2->f0x74_32 = 0;
        a2->f0x6e_8 = a2->f0x6e_8 & 0x3f;
        a2->f0x78_16 = 0xffff;
        v8 = (a2->f0x6f_8 & 0x80) + 1;
        a2->f0x6f_8 = v8;
        a2->f0x60_64 = 0;
        v2 = (v7 & 0xffffffffffffff00) | v8;
    } else {
        v9 = a2->f0x72_16;
        if (v9 == -1) {
            v10 = *(uint32_u *)&g_147661238;
            if (v10 == 0) {
                return v9;
            }
            v11 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v2 = *(uint64_u *)&g_147661240;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v13 = (v12 >> 33) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v10 - 1);
                v17 = (void *)(v2 + (uint64_t)v16 * 272);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (v21 << 4)) == a1) {
                            v22 = (v16 << 4) | v21;
                            v2 = v2 + (uint64_t)(v22 >> 4) * 272;
                            v23 = ((v21 & 0xf) << 4) + v2;
                            v24 = v22 == -1;
                            v25 = (v24 ? 0 : v23 + 16) + 8;
                            v26 = v22 != -1 ? v25 : 0;
                            if (v24) {
                                return v2;
                            }
                            v27 = (void *)(v23 + 29);
                            v28 = *(uint8_t *)v27;
                            if ((v28 & 2) == 0) {
                                v2 = (v2 & 0xffffffffffffff00) | v28;
                            } else {
                                v29 = sub_1425d76d0(*(uint32_u *)v25);
                                a2->f0x40_64 = v29;
                                v30 = sub_14260c980(*(uint32_u *)v25);
                                a2->f0x50_64 = v30;
                                if (v29 != 0) {
                                    a2->f0x6f_8 = a2->f0x6f_8 & 0xc0;
                                }
                                v2 = (v30 & 0xffffffffffffff00) | *(uint8_t *)v27;
                            }
                            if ((uint8_t)v2 < 4) {
                                return v2;
                            }
                            v31 = *(uint32_u *)v25;
                            if (v31 == -1) {
                                return v31;
                            }
                            v32 = *(uint32_u *)&g_147661208;
                            if (v32 != 0) {
                                v33 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                                v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                                v35 = (v34 >> 16) ^ v34;
                                v36 = *(ptr_u *)&g_147661210;
                                v37 = (uint8_t)v35 & 0x7f;
                                v38 = v35 >> 7;
                                for (;;) {
                                    v39 = v38 & (v32 - 1);
                                    v40 = v36 + (uint64_t)v39 * 2192;
                                    v41 = *(uint128_t *)v40;
                                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v42 != 0) {
                                        v43 = (uint16_t)v42;
                                        do {
                                            v44 = ctz32(v43);
                                            if (*(uint32_u *)(v40 + 16 + ((v44 << 7) + ((uint64_t)v44 << 3))) != v31) goto continue_140423f69;
                                            if ((v44 | (v39 << 4)) == -1) goto break_b41;
                                            local_44 = v31;
                                            sub_14260f1a0(local_40, &local_44);
                                            v45 = *(uint32_u *)&local_40[12];
                                            v46 = v45 & 0xf;
                                            v47 = (v46 << 7) + ((uint64_t)v46 << 3) + ((uint64_t)(v45 >> 4) * 2192 + *(uint64_u *)local_40);
                                            if ((*(uint8_t *)(v47 + 133) & 0xc) != 0) {
                                                v48 = 0;
                                            } else {
                                                v48 = *(uint64_u *)(v47 + 88);
                                            }
                                            if (v48 == 0 && *(int8_t *)(v47 + 135) <= -1) {
                                                v48 = sub_1401cdab0(*(uint8_t *)(v47 + 136));
                                            }
                                            a2->f0x40_64 = v48;
                                            local_44 = *(uint32_u *)v26;
                                            sub_14260f1a0(local_40, &local_44);
                                            v49 = *(uint32_u *)&local_40[12];
                                            v50 = v49 & 0xf;
                                            v51 = (v50 << 7) + ((uint64_t)v50 << 3) + ((uint64_t)(v49 >> 4) * 2192 + *(uint64_u *)local_40);
                                            if ((*(uint8_t *)(v51 + 133) & 0xc) == 0) {
                                                v52 = *(uint64_u *)(v51 + 104);
                                            } else {
                                                v52 = 0;
                                            }
                                            a2->f0x50_64 = v52;
                                            local_44 = *(uint32_u *)v26;
                                            sub_14260f1a0(local_40, &local_44);
                                            v53 = *(uint32_u *)&local_40[12];
                                            v54 = v53 & 0xf;
                                            v2 = (v54 << 7) + ((uint64_t)v54 << 3);
                                            if (*(uint64_u *)(v2 + ((uint64_t)(v53 >> 4) * 2192 + *(uint64_u *)local_40) + 88) == 0) {
                                                return v2;
                                            }
                                            v55 = a2->f0x6f_8;
                                            if (v55 > -1) {
                                                return (v2 & 0xffffffffffffff00) | (uint8_t)v55;
                                            }
                                            v56 = v55 & 0x7f;
                                            a2->f0x6f_8 = v56;
                                            a2->f0x70_8 = 255;
                                            return (v2 & 0xffffffffffffff00) | v56;
                                        continue_140423f69:
                                            v57 = (v43 - 1) & v43;
                                            v43 = v57;
                                        } while (v43 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                                    v38 = v39 + 1;
                                }
                            }
                        break_b41:
                            a2->f0x40_64 = 0;
                            a2->f0x50_64 = 0;
                            return 0;
                        }
                        v58 = (v20 - 1) & v20;
                        if (v58 == 0) break;
                        v20 = v58;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        } else {
            v59 = (uint64_t)(uint32_t)v9 << 7;
            v60 = *(uint32_u *)(g_1476627ec + v59);
            v61 = sub_1425d76d0(v60);
            a2->f0x40_64 = v61;
            v2 = sub_14260c980(v60);
            a2->f0x50_64 = v2;
            if (v61 != 0) {
                a2->f0x6f_8 = a2->f0x6f_8 & 0xc0;
                v62 = v59 + (uint64_t)g_1476627e7;
                *(uint8_t *)v62 = *(uint8_t *)v62 & 0xc0;
            }
        }
    }
    return v2;
}
