#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d351c0.h"
#include "unsorted/140067900.h"
#include "unsorted/140067d10.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140cdf980.h"
#include "unsorted/141450350.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"

void class_146396f80::sub_140d351c0(struct s_140d351c0_1 *a2)
{
    struct s_140d351f0_2 *v1;

    v1 = ((struct s_140d351f0_2 *)(*(ptr_u *)(a2->f0x8_64 + 56)));
    sub_140d351f0(this, *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0), v1); return;
}

void sub_140d351f0(struct class_146396f80 *a1, uint32_t a2, struct s_140d351f0_2 *a3)
{
    uint16_t v1, v19, v20;
    void *v2, *v7, *v12, *v14, *v21, *v22, *v29, *v56, *v58, *v59, *v64, *v70;
    uint64_t v3, v11, v15, v17, v23, v38, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v60, v63,
        v75, v79;
    int64_t v4;
    struct s_140d351f0_32 *v5;
    uint32_t v6, v8, v9, v10, v16, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v61, v62, v66, v67, v68, v69, v71, v72, v73, v74, v76, v77, v78;
    struct s_140b1ed80_0 *v13;
    struct s_140d351f0_33 *v18;
    uint8_t v24;
    bool v25;
    uint128_t v30, v65;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_78[8];

    if (a3 == NULL) {
        a3 = (struct s_140d351f0_2 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
        if (a3 == NULL) {
            return;
        }
    }
    v1 = a3->f0x48_16;
    if (v1 != 0) {
        v2 = (void *)a3->f0x40_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if (v4 == -1 || v4 > 1) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    v5 = (struct s_140d351f0_32 *)a3->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x10_32;
    v7 = (void *)a1->f0x18_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
    if (v11 == (uint64_t)(v6 & 0xfffffff) * 272) {
        return;
    }
    v12 = ((char *)(v7)) + (v11 + 16);
    v13 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
    v14 = v7;
    v15 = v6;
    do {
        v16 = *(uint32_u *)v12;
        local_94 = v16;
        v17 = ((uint64_t)(sub_140b1ed80(v13, v16)));
        if (v17 != 0) {
            v18 = ((struct s_140067d10_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                v19 = v5->f0x20_16;
                if (v19 != 0) {
                    local_98 = v9;
                    v20 = v18->f0x30_16;
                    *(ptr_u *)local_78 = v13;
                    local_90 = (uint64_t)v14;
                    v21 = (void *)v5->f0x18_64;
                    v22 = (void *)v18->f0x28_64;
                    v23 = 0;
                    for (;;) {
                        if ((uint8_t)sub_141450350(v22, v20, *(uint32_u *)(((char *)(v21)) + v23)) != 0) break;
                        v23 = v23 + 12;
                        if ((uint64_t)((uint32_t)v19 << 2) * 3 == v23) {
                            v9 = v9;
                            v13 = ((struct s_140b1ed80_0 *)(*(ptr_u *)local_78));
                            goto L_b60;
                        }
                    }
                    v24 = (uint8_t)v16 & 0x7f;
                    *(uint32_u *)local_78 = ((uint64_t)v16 & 0xffffffffffffff00) | v24;
                    for (;;) {
                        v25 = (uint32_t)v15 == 0;
                        if (v25) {
                            v26 = 0;
                        } else {
                            v27 = v16 >> 7;
                            for (;;) {
                                v28 = v27 & (uint32_t)(v15 - 1);
                                v29 = ((char *)(v14)) + (uint64_t)v28 * 272;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v31 != 0) {
                                    v32 = (uint16_t)v31;
                                    do {
                                        v33 = ctz32(v32);
                                        if (*(uint32_u *)(((char *)(v29)) + 16 + (v33 << 4)) != v16) goto continue_140d35411;
                                        v34 = (uint32_t)v15 << 4;
                                        v35 = v33 | (v28 << 4);
                                        if (v35 != v34) {
                                            v9 = v9;
                                            v36 = v35;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) goto continue_140d355f7;
                                                v37 = v36;
                                                v38 = v37 >> 4;
                                                v39 = v37 & 0xf;
                                                goto L_b59;
                                            continue_140d355f7:
                                                v40 = v36 + 1;
                                                v36 = v40;
                                            } while (v34 != v36);
                                            v41 = v34;
                                            v38 = v41 >> 4;
                                            v39 = v41 & 0xf;
                                        } else {
                                            v42 = v34;
                                            v9 = v9;
                                            v38 = v42 >> 4;
                                            v39 = v42 & 0xf;
                                        }
                                    L_b59:
                                        sub_142ec8730(a1, v16, *(uint64_u *)(((char *)(v14)) + v38 * 272 + (v39 << 4) + 24));
                                        v13 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
                                        goto L_b60;
                                    continue_140d35411:
                                        v43 = (v32 - 1) & v32;
                                        v32 = v43;
                                    } while (v32 != 0);
                                }
                                v44 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                if (v44 != 0) break;
                                v27 = v28 + 1;
                            }
                            v45 = a1->f0x14_32;
                            if (v45 != (uint32_t)v15 * 1392 / 100) break;
                            v26 = v45;
                        }
                        v46 = v26 << 1;
                        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
                        v48 = (v47 >> 1) | v47;
                        v49 = (v48 >> 2) | v48;
                        v50 = (v49 >> 4) | v49;
                        v51 = (v50 >> 8) | v50;
                        v52 = ((v51 >> 16) | v51) + 1;
                        v53 = (v52 >> 4) * 272;
                        v54 = sub_144d9c140(16, v53);
                        a1->f0x18_64 = v54;
                        a1->f0x10_32 = (uint32_t)(v52 >> 4);
                        v55 = 0;
                        do {
                            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
                            v55 = v55 + 272;
                        } while (v53 != v55);
                        if (!v25) {
                            v56 = v14;
                            do {
                                v57 = 0;
                                do {
                                    v58 = ((char *)(v56)) + v57;
                                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b46;
                                    v59 = (void *)a1->f0x18_64;
                                    v60 = (uint64_t)v56 + 16 + (v57 << 4);
                                    v61 = *(uint32_u *)v60;
                                    v62 = a1->f0x10_32 - 1;
                                    v63 = (v61 >> 7) & v62;
                                    for (;;) {
                                        v64 = ((char *)(v59)) + v63 * 272;
                                        v65 = *(uint128_t *)v64;
                                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                        if (v66 != 0) break;
                                        v63 = ((uint32_t)v63 + 1) & v62;
                                    }
                                    v67 = ctz32(v66);
                                    *(uint8_t *)(((char *)(v64)) + v67) = (uint8_t)v61 & 0x7f;
                                    *(uint128_u *)(((char *)(v64)) + (v67 << 4) + 16) = *(uint128_u *)v60;
                                    *(uint8_t *)v58 = 128;
                                continue_b46:
                                    v57 = v57 + 1;
                                } while (v57 != 16);
                                v56 = ((char *)(v56)) + 272;
                            } while ((uint64_t)v56 != (uint64_t)(uint32_t)v15 * 272 + (uint64_t)v14);
                        }
                        if (v14 != NULL) {
                            sub_144d9c130(((uint64_t)(v14)));
                        }
                        v14 = (void *)a1->f0x18_64;
                        v15 = a1->f0x10_32;
                        local_90 = (uint64_t)v14;
                    }
                    v68 = ctz32(v44);
                    v69 = (v28 << 4) | v68;
                    *(uint8_t *)(((char *)(v29)) + v68) = *(uint32_u *)local_78;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v70 = (void *)a1->f0x18_64;
                    v71 = a1->f0x10_32 << 4;
                    if (v69 != v71) {
                        v9 = v9;
                        v72 = v69;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) break;
                            v73 = v72 + 1;
                            if (v71 == v73) {
                                v72 = v71;
                                break;
                            }
                            v72 = v73;
                        }
                    } else {
                        v72 = v69;
                        v9 = v9;
                    }
                    v74 = v72 & 0xf;
                    v75 = v72 >> 4;
                    *(uint32_u *)(((char *)(v70)) + v75 * 272 + (v74 << 4) + 16) = v16;
                    v76 = v74;
                    sub_142ec8730(a1, v16, *(uint64_u *)(((char *)(v70)) + v75 * 272 + (v76 << 4) + 24));
                    v13 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
                }
            }
        }
    L_b60:
        if (v9 == v8) {
            v77 = v8;
            goto continue_b68;
        }
        v77 = v9 + 1;
        for (;;) {
            if (v77 >= v8) {
                if (v77 == v8) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) goto continue_b68;
            v77 = v77 + 1;
        }
        v77 = v8;
    continue_b68:
        v78 = a1->f0x10_32;
        v14 = (void *)a1->f0x18_64;
        v79 = ((v77 & 0xf) << 4) + ((uint64_t)(v77 >> 4) * 272 + (uint64_t)v7);
        v12 = (void *)(v79 + 16);
        v9 = v77;
        v15 = v78;
    } while (v79 != (uint64_t)(v78 & 0xfffffff) * 272 + (uint64_t)v14);
    return;
}
