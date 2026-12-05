#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080aa90.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14523f8e0.h"

void sub_14080aa90(struct s_14080aa90_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v8;
    struct s_14080aa90_33 *v2, *v12;
    uint64_t v4, v9, v11;
    struct s_14080aa90_34 *v6;
    uint32_t v7;
    struct s_14080aa90_35 *v10;
    uint32_t local_a2c;
    uint8_t local_a28[2536];

    if (sub_14523f8e0(a1->f0x10_64) == 0) {
        return;
    }
    v1 = (void *)sub_14523f8e0(a1->f0x10_64);
    VCALL(v1, 17)(v1);
    v2 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 24);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x46c0fa09)   == 0) {
        return;
    }
    v3 = (void *)v2->f0x0_64;
    local_a2c = a2;
    v4 = VTCALL(v3, 0)(v2, 0x46c0fa09);
    v5 = (void *)(a1->f0x10_64 + 32);
    for (;;) {
        v6 = *(ptr_u *)v5;
        v7 = v6->f0xc_32;
        if (v7 == 0) goto continue_b11;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v9);
            if (v10 == NULL) goto continue_b10;
            if ((uint8_t)VCALL(v10, 0)(v10, 0x24e7293a)   == 0) goto continue_b10;
            v11 = v10->f0x20_64;
            v12 = (uint8_t)v4 != 0 ? v2 : NULL;
            if (v11 == 0) {
                sub_1403b7610(local_a28, v10);
                sub_14080abe0(a1, local_a2c, v12, v10->f0x20_64);
                sub_1403b75c0(*(uint64_u *)&local_a28[2528]);
                return;
            }
            sub_14080abe0(a1, local_a2c, v12, v11); return;
        continue_b10:
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    continue_b11:
        v5 = (void *)v6 + 40;
    }
}

uint64_t sub_14080abd0(struct s_14080abd0_0 *a1)
{
    return a1->f0xc8_64 + 40;
}

void sub_14080abe0(struct s_14080abe0_0 *a1, uint32_t a2, struct s_14080abe0_2 *a3, uint64_t a4)
{
    struct s_14080abe0_32 *v1, *v2, *v3;
    struct s_14080abe0_33 *v4;
    struct s_14080abe0_34 *v5;
    uint32_t v6, v25, v27, v31, v33, v34, v36, v38, v41, v42, v43, v44, v46, v47, v48, v49, v50, v66,
        v67, v71, v72, v75, v76, v78, v79, v80, v83;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v26, *v28, *v32, *v39, *v64, *v65, *v69, *v73, *v77, *v84, *v88;
    uint64_t v8, v35, v45, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v68, v74,
        v81, v85, v86, v87;
    struct s_14080abe0_35 *v29;
    struct s_14080abe0_36 *v30;
    uint8_t v37;
    uint128_t v40, v70;
    struct s_14080abe0_37 *v82;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_14080abe0_32 *)a3->f0x8_64;
    if ((uint8_t)VCALL(v1, 5)(v1, 0x4f210523)   == 0) {
        return;
    }
    v2 = (struct s_14080abe0_32 *)a3->f0x8_64;
    v3 = (uint8_t)VCALL(v2, 5)(v2, 0x4f210523)   != 0 ? v2 : NULL;
    v4 = (struct s_14080abe0_33 *)sub_14523f8e0(a1->f0x10_64);
    v5 = (struct s_14080abe0_34 *)VCALL(a3, 58)(a3, v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v5, 0)(v5, 0x16c9a1cb)   == 0) {
        return;
    }
    v6 = v5->f0x70_32;
    local_74 = a2;
    if (v6 != 0) {
        v7 = (void *)v5->f0x78_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 272;
        } while ((uint64_t)v6 * 272 != v8);
    }
    v5->f0x74_32 = 0;
    local_60 = (uint64_t)a1;
    v25 = v3->f0x124_32;
    if (v25 != 0) {
        v26 = (void *)v3->f0x128_64;
        v27 = v4->f0x48_32;
        v28 = v26;
        for (;;) {
            v29 = *(ptr_u *)v28;
            if (v29 == NULL) goto continue_b28;
            if ((uint8_t)VCALL(v29, 1)(v29, 0xefe31850)   != 0) break;
            v30 = (struct s_14080abe0_36 *)VCALL(v29, 4)(v29, a4);
            if (v30 == NULL || v30->f0x10_32 != v27) goto continue_b28;
            for (;;) {
                v31 = v5->f0x70_32;
                v32 = (void *)v5->f0x78_64;
                if (v31 == 0) {
                    v33 = 0;
                    v34 = 0;
                } else {
                    v35 = v29->f0x8_64;
                    v36 = v31 - 1;
                    v37 = (uint8_t)v35 & 0x7f;
                    v38 = ((uint32_t)v35 >> 7) & v36;
                    for (;;) {
                        v39 = v32 + (uint64_t)v38 * 272;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v41 != 0) {
                            *(uint32_u *)local_88 = (uint16_t)v41;
                            do {
                                local_80 = (uint64_t)v32;
                                v42 = ctz32(*(uint32_u *)local_88);
                                if (*(uint64_u *)(v39 + (v42 << 4) + 16) != v35) goto continue_14080b173;
                                v43 = v31 << 4;
                                v44 = v42 | (v38 << 4);
                                if (v44 == v43) goto continue_b28;
                                v45 = v44;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)((uint32_t)v45 >> 4) * 272 + ((uint32_t)v45 & 0xf)))) goto continue_b28;
                                    if (v43 - 1 == (uint32_t)v45) goto continue_b28;
                                    v45 = (uint32_t)(v45 + 1);
                                }
                            continue_14080b173:
                                v46 = *(uint32_u *)local_88;
                                v47 = (v46 - 1) & v46;
                                *(uint32_u *)local_88 = v47;
                            } while (v47 != 0);
                        }
                        v48 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                        if (v48 != 0) break;
                        v38 = (v38 + 1) & v36;
                    }
                    v49 = v5->f0x74_32;
                    if (v49 != v31 * 1392 / 100) break;
                    v33 = v49;
                    v34 = v31;
                }
                v50 = v33 << 1;
                local_80 = (uint64_t)v32;
                local_70 = (uint64_t)v5;
                *(uint64_u *)local_88 = v34;
                v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                v52 = (v51 >> 1) | v51;
                v53 = (v52 >> 2) | v52;
                v54 = (v53 >> 4) | v53;
                v55 = (v54 >> 8) | v54;
                v56 = ((v55 >> 16) | v55) + 1;
                v57 = (v56 >> 4) * 272;
                v58 = sub_144d9c140(16, v57);
                v5->f0x78_64 = v58;
                v5->f0x70_32 = (uint32_t)(v56 >> 4);
                v59 = 0;
                do {
                    *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
                    v59 = v59 + 272;
                } while (v57 != v59);
                v60 = *(uint64_u *)local_88;
                if (v60 != 0) {
                    v61 = v60 * 272 + (uint64_t)v32;
                    *(ptr_u *)local_88 = v32;
                    local_68 = v61;
                    for (;;) {
                        v62 = *(uint64_u *)local_88 + 16;
                        v63 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(*(uint64_u *)local_88 + v63))) goto continue_b95;
                            v64 = (void *)v5->f0x78_64;
                            v65 = (void *)(v62 + (v63 << 4));
                            v66 = *(uint64_u *)v65;
                            v67 = v5->f0x70_32 - 1;
                            v68 = (v66 >> 7) & v67;
                            for (;;) {
                                v69 = v64 + v68 * 272;
                                v70 = *(uint128_t *)v69;
                                v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                if (v71 != 0) break;
                                v68 = ((uint32_t)v68 + 1) & v67;
                            }
                            v72 = ctz32(v71);
                            v73 = *(ptr_u *)local_88;
                            *(uint8_t *)(v69 + v72) = (uint8_t)v66 & 0x7f;
                            *(uint128_u *)(v69 + (v72 << 4) + 16) = *(uint128_u *)v65;
                            *(uint8_t *)(v73 + v63) = 128;
                        continue_b95:
                            v63 = v63 + 1;
                        } while (v63 != 16);
                        v74 = *(uint64_u *)local_88 + 272;
                        *(uint64_u *)local_88 = v74;
                        if (v74 == v61) break;
                    }
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                }
            }
            v75 = ctz32(v48);
            *(uint8_t *)(v39 + v75) = v37;
            v5->f0x74_32 = v5->f0x74_32 + 1;
            v76 = (v38 << 4) | v75;
            v77 = (void *)v5->f0x78_64;
            v78 = v5->f0x70_32 << 4;
            if (v76 == v78) {
                v79 = v76;
            } else {
                v79 = v76;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) break;
                    v80 = v79 + 1;
                    if (v78 == v80) {
                        v79 = v78;
                        break;
                    }
                    v79 = v80;
                }
            }
            v81 = ((v79 & 0xf) << 4) + ((uint64_t)v77 + (uint64_t)(v79 >> 4) * 272);
            *(uint64_u *)(v81 + 16) = v29->f0x8_64;
            *(uint8_t *)(v81 + 24) = 0;
        continue_b28:
            v28 = v28 + 8;
            if ((uint64_t)v28 == (uint64_t)v26 + ((uint64_t)v25 << 3)) break;
        }
    }
    v82 = (struct s_14080abe0_37 *)a1->f0x8_64;
    v5->f0x68_32 = a2;
    v5->f0x6c_16 = 0;
    if ((uint64_t)&v5->f0x80_32 == (uint64_t)v82 + 96) {
        return;
    }
    v5->f0x84_32 = 0;
    v83 = v82->f0x64_32;
    if (v83 == 0) {
        return;
    }
    v84 = (void *)v82->f0x68_64;
    v85 = (uint64_t)v83 << 3;
    if (v5->f0x80_32 < v83) {
        v86 = v5->f0x88_64;
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
        v5->f0x88_64 = 0;
        v5->f0x80_32 = 0;
        v87 = sub_144d9c140(8, v85);
        v5->f0x88_64 = v87;
        if (v87 == 0) {
            __trap("bp");
        }
        v5->f0x80_32 = v83;
    }
    v88 = (void *)v5->f0x88_64;
    if (v83 == 1) {
        *(uint64_u *)v88 = *(uint64_u *)v84;
    } else if (v83 != 2) {
        memcpy(v88, v84, v85);
    } else {
        *(uint128_u *)v88 = *(uint128_u *)v84;
    }
    v5->f0x84_32 = v83;
    return;
}
