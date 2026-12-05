#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb3770.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140117760.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140432f60.h"
#include "unsorted/14046a430.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/140b0b460.h"
#include "unsorted/1420a2730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f360.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1450c0ef0.h"
#include "unsorted/14521d420.h"
#include "unsorted/145effc30.h"

void sub_140bb3770(struct s_140bb3770_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_140bb3770_32 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ffb390(v3, 0, 0x655615b7) == 0) {
        sub_140bb3980(v3, 0x655615b7, 1, 1, 0, a1->f0x78_64);
    }
    if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) == 0) {
        sub_140bb3ff0(v3);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ffb390(v3, 0, 0x85f0b99c) != 0), 0)) {
        if (a2 == 0) {
            sub_140b0b460(v3, 0, 0x85f0b99c);
        }
    } else if (a2 != 0) {
        sub_140bb3980(v3, 0x85f0b99c, 1, 1, 0, 0);
    }
    if ((uint8_t)sub_144ffb390(v3, 0, 0xd1b42067) != 0) {
        sub_140bb38c0(v3->f0x20_32, ((void *)(v3->f0x28_64)));
        sub_144ffb590(v3->f0x20_32, ((void *)(v3->f0x28_64)), 0); return;
    }
    sub_140bb3980(v3, 0xd1b42067, 1, 0, 0, a1->f0x78_64);
    return;
}

void sub_140bb38c0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    bool v2;
    void *v5;
    uint128_t v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
    }
    v3 = 0x1cdb206;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x7070707070707070, 0x7070707070707070)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(((char *)(v5)) + 16 + (uint64_t)v9 * 40) == 0xd1b42067) {
                    v1 = v9 | (v4 << 4);
                    v2 = v1 == -1;
                    sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    v2 = v1 == -1;
    sub_140bb3fc0(((struct s_140bb3ea0_0 *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8)), 0); return;
}

void sub_140bb3980(struct s_140bb3980_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    int8_t v1, v6, v45, v48;
    struct s_144e3f3b0_1 *v2, *v71;
    uint32_t v3, v4, v5, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v52, v53, v54, v55, v56, v61, v74, v75;
    void *v8, *v13, *v34, *v47, *v50, *v57, *v59, *v63, *v64, *v65, *v68;
    uint128_t v14, v60;
    uint64_t v23, v24, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v51, v58, v62, v67,
        v69, v72;
    uint16_t v66;
    struct s_140bb3980_32 *v70;
    struct s_140bb3980_34 *v73;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a5;
    v2 = (struct s_144e3f3b0_1 *)a6;
    v3 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v7 = a1->f0x20_32;
        v8 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v5 >> 7;
            for (;;) {
                v12 = v11 & (v7 - 1);
                v13 = ((char *)(v8)) + (uint64_t)v12 * 656;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        local_75 = a4;
                        v17 = ctz32(v16);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v13)) + (uint64_t)v17 * 40 + 16) == (uint32_t)a2), 0)) {
                            v18 = v7 << 4;
                            v19 = v17 | (v12 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v21 >> 4) * 656 + (v21 & 0xf)))), 0)) {
                                        v20 = v21;
                                        goto L_b43;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b43:
                            v23 = v20 >> 4;
                            v24 = v20 & 0xf;
                            goto break_b15;
                        }
                        a4 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)a4;
                        v25 = (v16 - 1) & v16;
                        if (v25 == 0) break;
                        v16 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v26 != 0) break;
                v11 = v12 + 1;
            }
            v27 = a1->f0x24_32;
            if (v27 != v7 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(((char *)(v13)) + v28) = v6;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v29 = (v12 << 4) | v28;
                v8 = (void *)a1->f0x28_64;
                v30 = a1->f0x20_32 << 4;
                if (v29 == v30) {
                    v31 = v29;
                } else {
                    v31 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v31 >> 4) * 656 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (__builtin_expect(!!(v30 == v32), 0)) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                v23 = v31 >> 4;
                v24 = v31 & 0xf;
                v33 = v23 * 656 + (uint64_t)v8 + v24 * 40;
                v34 = (void *)(v33 + 24);
                *(uint32_u *)(v33 + 16) = a2;
                sub_140bb3e80(((struct s_140117760_1 *)(v34)));
                *(uint8_t *)(v33 + 48) = v1;
                sub_140bb3ea0(((struct s_140bb3ea0_0 *)(v34)), a3, (uint8_t)a4 != 0 ? a3 : 0);
                break;
            }
            v9 = v27;
            v10 = v7;
        }
        v35 = v9 << 1;
        local_74 = a2;
        local_75 = a4;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 656;
        v43 = sub_144d9c140(16, v42);
        a1->f0x28_64 = v43;
        a1->f0x20_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
            v44 = v44 + 656;
        } while (v42 != v44);
        a2 = (uint32_t)a2;
        v45 = a4;
        if (v10 != 0) {
            v46 = (uint64_t)v10 * 656 + (uint64_t)v8;
            local_70 = v46;
            v47 = v8;
            v48 = v45;
            for (;;) {
                v49 = 0;
                do {
                    v50 = ((char *)(v47)) + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b47;
                    v51 = (uint64_t)v47 + 16 + v49 * 40;
                    v52 = *(uint32_u *)v51;
                    v53 = a1->f0x20_32 - 1;
                    v54 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                    v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                    v56 = (v55 >> 16) ^ v55;
                    v57 = (void *)a1->f0x28_64;
                    v58 = (v56 >> 7) & v53;
                    for (;;) {
                        v59 = ((char *)(v57)) + v58 * 656;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v53;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v56 & 0x7f;
                    v63 = ((char *)(v59)) + v62 * 40;
                    *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)v51;
                    v64 = (void *)(v51 + 8);
                    *(uint64_u *)(((char *)(v63)) + 24) = *(uint64_u *)v64;
                    v65 = (void *)(v51 + 16);
                    *(uint32_u *)(((char *)(v63)) + 32) = *(uint32_u *)v65;
                    *(uint64_u *)v64 = 0;
                    *(uint32_u *)v65 = 0;
                    *(uint64_u *)(((char *)(v63)) + 40) = *(uint64_u *)(v51 + 24);
                    *(uint8_t *)(((char *)(v63)) + 48) = *(uint8_t *)(v51 + 32);
                    *(uint8_t *)v50 = 128;
                    v66 = *(uint16_u *)(v51 + 18);
                    if (v66 == 0) {
                        v48 = v53;
                    } else {
                        sub_1420a2730(((void *)(*(uint64_u *)v64)), v66);
                        v48 = __clobbered_r9;
                    }
                continue_b47:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v48 = a4;
                v47 = ((char *)(v47)) + 656;
                if ((uint64_t)v47 == v46) {
                    a4 = v48;
                    break;
                }
            }
        } else {
            a4 = v45;
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
            a4 = v45;
        }
    }
break_b15:
    v67 = v23 * 656 + (uint64_t)v8 + v24 * 40;
    v68 = (void *)(v67 + 32);
    if (*(uint16_u *)v68 == 0) {
        return;
    }
    v69 = 0;
    do {
        v70 = (struct s_140bb3980_32 *)sub_144f97130(64);
        if (v70 != NULL) {
            sub_144e3f570(v70);
        }
        if (v2 != NULL) {
            v71 = v2;
        } else {
            v71 = ((struct s_140075a70_38 *)(*(ptr_u *)(a1->f0x8_64 + 136)));
        }
        sub_14521d420(v70, v71, 0, 0, 1);
        v70->f0x10_64 = *(uint64_u *)(a1->f0x8_64 + 168);
        v72 = *(uint64_u *)(v67 + 24) + (v69 << 3);
        if (*(uint64_u *)v72 != (uint64_t)v70) {
            v70->f0x30_32 = v70->f0x30_32 + 1;
            v73 = ((struct s_140034e90_1 *)(*(ptr_u *)v72));
            if (v73 != NULL) {
                v74 = v73->f0x30_32;
                v73->f0x30_32 = v74 - 1;
                if (v74 == 1) {
                    sub_144e3f350(v73);
                    sub_144d9c130(((uint64_t)(v73)));
                }
            }
            *(ptr_u *)v72 = v70;
        }
        v75 = v70->f0x30_32;
        v70->f0x30_32 = v75 - 1;
        if (v75 == 1) {
            sub_144e3f350(v70);
            sub_144d9c130(((uint64_t)(v70)));
        }
        v69 = v69 + 1;
    } while (v69 < *(uint16_u *)v68);
    return;
}

struct s_140bb3e80_0 *sub_140bb3e80(struct s_140bb3e80_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

void sub_140bb3ea0(struct s_140bb3ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v10;
    void *v2, *v6, *v7, *v9;
    uint64_t v3, v4, v5, v8, v11;
    struct s_140bb3ea0_32 *v12;
    uint32_t v13;

    v1 = a1->f0x8_16;
    if (v1 == a2) {
        sub_140bb3fc0(a1, a3); return;
    }
    if (a1->f0xa_16 >= a2) {
        a1->f0x8_16 = a2;
        sub_140bb3fc0(a1, a3); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)(int32_t)a2 << 3;
    v4 = sub_144d9c140(8, v3);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v2)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
            if ((uint64_t)v1 << 3 == v5) break;
        }
    }
    v8 = (uint32_t)v1 << 3;
    do {
        v9 = (void *)(v4 + v8);
        if (v9 != NULL) {
            *(uint64_u *)v9 = 0;
        }
        v8 = v8 + 8;
    } while (v3 != v8);
    v10 = a1->f0xa_16;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + v11)));
            if (v12 == NULL) goto continue_b12;
            v13 = v12->f0x30_32;
            v12->f0x30_32 = v13 - 1;
            if (v13 == 1) {
                sub_144e3f350(v12);
                sub_144d9c130(((uint64_t)(v12)));
            }
        continue_b12:
            v11 = v11 + 8;
        } while ((uint32_t)v10 << 3 != v11);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    a1->f0x8_16 = a2;
    sub_140bb3fc0(a1, a3); return;
}

void sub_140bb3fc0(struct s_140bb3fc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x10_32 = 0;
    v1 = (uint32_t)sub_144e50630(a1->f0x8_16);
    a1->f0x14_32 = a2 < v1 ? a2 : v1;
    return;
}

void sub_140bb3ff0(struct s_140bb3ff0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v30, v44, v45, v46, v47, v48, v53, v54, v65;
    void *v2, *v7, *v29, *v40, *v42, *v49, *v51, *v55, *v56, *v57, *v60;
    uint128_t v8, v52;
    uint64_t v17, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v50, v59, v61, v63;
    uint16_t v58;
    struct class_14669aff0 *v62;
    struct s_140bb3ff0_32 *v64;
    uint8_t local_78[16];

    for (;;) {
        v1 = a1->f0x30_32;
        v2 = (void *)a1->f0x38_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = 0x97aece;
            for (;;) {
                v6 = v5 & (v1 - 1);
                v7 = ((char *)(v2)) + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, u128(0x4949494949494949, 0x4949494949494949)));
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = (uint16_t)v9;
                    for (;;) {
                        v11 = ctz32(v10);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + (v11 << 5) + 16) == 0x655615b7), 0)) {
                            v12 = v1 << 4;
                            v13 = v11 | (v6 << 4);
                            if (v13 == v12) {
                                v14 = v12;
                            } else {
                                v15 = v13;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))), 0)) {
                                        v14 = v15;
                                        goto L_b35;
                                    }
                                    v16 = v15 + 1;
                                    v15 = v16;
                                } while (v12 != v15);
                                v14 = v12;
                            }
                        L_b35:
                            v17 = v14 >> 4;
                            v18 = v14 & 0xf;
                            goto break_b15;
                        }
                        v19 = (v10 - 1) & v10;
                        if (v19 == 0) break;
                        v10 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v5 = v6 + 1;
            }
            v21 = a1->f0x34_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v7)) + v22) = 73;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v23 = (v6 << 4) | v22;
                v2 = (void *)a1->f0x38_64;
                v24 = a1->f0x30_32 << 4;
                if (v23 == v24) {
                    v25 = v23;
                } else {
                    v25 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) break;
                        v26 = v25 + 1;
                        if (v24 == v26) {
                            v25 = v24;
                            break;
                        }
                        v25 = v26;
                    }
                }
                v27 = v25 & 0xf;
                v17 = v25 >> 4;
                v28 = (v27 << 5) + (v17 * 528 + (uint64_t)v2);
                v29 = (void *)(v28 + 24);
                *(uint32_u *)(v28 + 16) = 0x655615b7;
                sub_140bb3e80(((struct s_140117760_1 *)(v29)));
                sub_140bb4440(((struct s_140bb3ea0_0 *)(v29)));
                v18 = v27;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 528;
        v38 = sub_144d9c140(16, v37);
        a1->f0x38_64 = v38;
        a1->f0x30_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 528;
        } while (v37 != v39);
        if (v4 != 0) {
            *(ptr_u *)&local_78[8] = ((char *)(v2)) + (uint64_t)v4 * 528;
            v40 = v2;
            for (;;) {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b42;
                    v43 = (uint64_t)v40 + 16 + (v41 << 5);
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x30_32 - 1;
                    v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                    v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                    v48 = (v47 >> 16) ^ v47;
                    v49 = (void *)a1->f0x38_64;
                    v50 = (v48 >> 7) & v45;
                    for (;;) {
                        v51 = ((char *)(v49)) + v50 * 528;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v45;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    v55 = ((char *)(v51)) + (v54 << 5);
                    *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v43;
                    v56 = (void *)(v43 + 8);
                    *(uint64_u *)(((char *)(v55)) + 24) = *(uint64_u *)v56;
                    v57 = (void *)(v43 + 16);
                    *(uint32_u *)(((char *)(v55)) + 32) = *(uint32_u *)v57;
                    *(uint64_u *)v56 = 0;
                    *(uint32_u *)v57 = 0;
                    *(uint64_u *)(((char *)(v55)) + 40) = *(uint64_u *)(v43 + 24);
                    *(uint8_t *)v42 = 128;
                    v58 = *(uint16_u *)(v43 + 18);
                    if (v58 != 0) {
                        sub_145effc30(((void *)(*(uint64_u *)v56)), v58);
                    }
                continue_b42:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 528;
                if ((uint64_t)v40 == *(uint64_u *)&local_78[8]) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
break_b15:
    v59 = (v18 << 5) + (v17 * 528 + (uint64_t)v2);
    v60 = (void *)(v59 + 32);
    if (*(uint16_u *)v60 == 0) {
        return;
    }
    v61 = 0;
    do {
        v62 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (v62 == NULL) {
            sub_140433170(local_78);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v62))->ctor_14();
            v62->f0x10_32 = 1;
            v62->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v62)) + 24)), 1);
            v62->f0x48_16 = 256;
            sub_1400f2130(local_78, v62);
        }
        v63 = *(uint64_u *)(v59 + 24) + (v61 << 3);
        v64 = ((struct s_1400189b0_35 *)(*(ptr_u *)v63));
        *(uint64_u *)v63 = *(uint64_u *)local_78;
        if (v64 == NULL) goto continue_b20;
        v65 = v64->f0x10_32;
        v64->f0x10_32 = v65 - 1;
        if (v65 == 1) {
            VCALL(v64, 0)(v64, 1);
        }
    continue_b20:
        v61 = v61 + 1;
    } while (v61 < *(uint16_u *)v60);
    return;
}

void sub_140bb4440(struct s_140bb4440_0 *a1)
{
    uint16_t v1, v9;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v10;
    struct s_140bb4440_32 *v11;
    uint32_t v12;

    v1 = a1->f0x8_16;
    if (v1 == 1) {
        sub_140bb4540(a1); return;
    }
    if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = 1;
        sub_140bb4540(a1); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = sub_144d9c140(8, 8);
    if (v1 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                v6 = ((char *)(v2)) + v4;
                *(uint64_u *)v5 = *(uint64_u *)v6;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) break;
        }
    }
    v7 = (uint32_t)v1 << 3;
    do {
        v8 = (void *)(v3 + v7);
        if (v8 != NULL) {
            *(uint64_u *)v8 = 0;
        }
        v7 = v7 + 8;
    } while (v7 != 8);
    v9 = a1->f0xa_16;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v2)) + v10)));
            if (v11 == NULL) goto continue_b12;
            v12 = v11->f0x10_32;
            v11->f0x10_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b12:
            v10 = v10 + 8;
        } while ((uint32_t)v9 << 3 != v10);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = 1;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 1;
    sub_140bb4540(a1); return;
}

void sub_140bb4540(struct s_140bb4540_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x14_32 = (uint32_t)sub_1404e8550(a1->f0x8_16) != 0;
    return;
}
