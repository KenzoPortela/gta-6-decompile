#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/14016bda0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/1414a5e70.h"
#include "unsorted/141502d10.h"
#include "unsorted/141903260.h"
#include "unsorted/141abfc80.h"
#include "unsorted/1420dabc0.h"
#include "unsorted/1439c8950.h"
#include "unsorted/143a13c80.h"
#include "unsorted/1443d0230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451816e0.h"
#include "unsorted/145200550.h"
#include "unsorted/145ef54c0.h"

void sub_140346ea0(struct s_140346ea0_0 *a1)
{
    uint16_t v1;

    sub_1414a5e90(a1);
    v1 = a1->f0x4d0_16;
    if (v1 != 0xffff) {
        sub_1403478a0(a1->f0x4cc_32, v1);
    }
    sub_145200550(a1);
    if (a1->f0x8_64 != 0) {
        sub_140347110(((struct s_140347110_0 *)(a1)));
    }
    sub_140347140(a1); return;
}

uint64_t sub_140346ef0(struct s_140346ef0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v12, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v4, *v5, *v7, *v10, *v14, *v15;
    struct s_140346ef0_32 *v6, *v8;
    struct s_140346ef0_33 *v9;
    struct s_140346ef0_34 *v11;
    uint64_t v13, v17;
    struct s_1404a7ed0_0 *v16;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = a1->f0x100_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x100_32;
            v3 = v1 == v2;
            a1->f0x100_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 > 3) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256)))));
            }
            v4 = ((char *)((void *)a1)) + ((uint64_t)a2 << 6);
            v5 = ((char *)(v4)) + 284;
            v6 = (struct s_140346ef0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            if (v6 != NULL) {
                v7 = (void *)v6->f0x18_64;
                if (v7 == NULL || *(uint8_t *)v7 != 33) {
                    v8 = (struct s_140346ef0_32 *)sub_145181870(v6, 33, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    if (v8 != NULL) {
                        sub_1443d0230(((struct s_14060c790_0 *)(v8)));
                    }
                } else {
                    sub_1443d0230(((struct s_14060c790_0 *)(v6)));
                }
                v9 = (struct s_140346ef0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 2000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
            }
            v10 = ((char *)(v4)) + 296;
            v11 = ((struct s_14016be00_32 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                v12 = v11->f0x58_32;
                v11->f0x58_32 = v12 - 1;
                if (v12 == 1) {
                    v13 = v11->f0x0_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    sub_141903260(v11);
                    v11->f0x34_32 = 0;
                    v14 = (void *)v11->f0x38_64;
                    if ((uint64_t)v11 + 64 != (uint64_t)v14 && v14 != NULL) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                    sub_144d9c130(((uint64_t)(v11)));
                }
                *(uint64_u *)v10 = 0;
            }
            *(uint32_u *)(((char *)(v4)) + 280) = 0x1ffff;
            v15 = ((char *)(v4)) + 312;
            v16 = ((struct s_140221bf0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1404a7ed0(v16);
            }
            *(uint64_u *)v15 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256)))));
        }
        v17 = v1;
        v18 = a1->f0x100_32;
        v19 = v1 == v18;
        a1->f0x100_32 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v21 = a1->f0x110_64;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = a1->f0x110_64;
            } else {
                v23 = a1->f0x110_64;
                v24 = v21 == v23;
                a1->f0x110_64 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v1 = v17;
                    goto continue_b1;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = a1->f0x110_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 272, 1, &local_48) != 0) {
                    v1 = v17;
                    goto continue_b1;
                }
            }
            v27 = a1->f0x110_64;
            v28 = v26 == v27;
            a1->f0x110_64 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
        v1 = v17;
    }
}

void sub_140347110(struct s_140347110_0 *a1)
{
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
    sub_144fefc30(((char *)((void *)a1)) + 1352);
    a1->f0x528_32 = 0;
    return;
}

void sub_140347140(struct s_140347140_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v35, v36, v37, v40, v41, v42, v43, v48, v49, v51, v52, v53, v54, v55, v57, v58, v59,
        v60, v61, v64, v65, v68, v69, v70, v71, v73, v76, v77, v78, v79, v80, v81, v85, v86;
    void *v8, *v14, *v21, *v33, *v46, *v56, *v66, *v74, *v82, *v84;
    uint128_t v10, v11, v15, v22, v34, v47, v62, v63, v67, v75, v94;
    uint64_t v30, v31, v32, v38, v39, v44, v45, v50, v72, v83, v90;
    v256_t v87, v88, v89, v91, v92, v93, v95;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x4c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4f0_32;
    if (v2 != -1) {
        v3 = *(uint32_u *)&g_149165b70;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165b78;
            v9 = v7 >> 7;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9;
            for (;;) {
                v13 = v12 & v4;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v11));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v2) goto continue_1403471ff;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b34;
                        if (*(uint32_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) != v1) goto break_b34;
                        for (;;) {
                            v20 = v9 & v4;
                            v21 = ((char *)(v8)) + (uint64_t)v20 * 144;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v11));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v2) goto continue_14034727c;
                                    v26 = (v20 << 4) | v25;
                                    if (v26 == -1) goto break_b34;
                                    v27 = v26 >> 4;
                                    v28 = v27;
                                    v29 = v25 & 0xf;
                                    v30 = v3;
                                    for (;;) {
                                        v31 = v27;
                                        v32 = v31 * 144;
                                        v33 = ((char *)(v8)) + v32;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        v36 = v35 == 0 ? 16 : ctz32(v35);
                                        if (v27 != v28) {
                                            if (v36 == 0) break;
                                            v37 = v30 - 1;
                                            local_70 = v36;
                                            local_74 = v37;
                                            v38 = 0;
                                            for (;;) {
                                                v39 = (uint64_t)v33 + (v38 << 3) + 16;
                                                v40 = *(uint32_u *)v39;
                                                v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                                                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                                                v43 = ((v42 >> 7) ^ (v42 >> 23)) & v37;
                                                if ((v28 < v43 ? (uint32_t)v30 : 0) + (v28 - v43) <= (v27 < v43 ? (uint32_t)v30 : 0) + (v27 - v43)) break;
                                                v38 = v38 + 1;
                                                if (v36 == v38) {
                                                    v44 = v36;
                                                    goto L_b25;
                                                }
                                            }
                                            v45 = v29;
                                            v46 = ((char *)(v8)) + (uint64_t)v28 * 144;
                                            *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v33)) + v38);
                                            *(uint64_u *)(((char *)(v46)) + (v45 << 3) + 16) = *(uint64_u *)v39;
                                            v8 = *(ptr_u *)&g_149165b78;
                                            v33 = ((char *)(v8)) + v32;
                                            v47 = *(uint128_t *)v33;
                                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                            v44 = v48 == 0 ? 16 : ctz32(v48);
                                        } else {
                                            v44 = v36;
                                            v38 = v29;
                                        }
                                        v49 = v44 - 1;
                                        if (v49 != (uint32_t)v38) {
                                            v50 = (uint32_t)v38;
                                            *(uint8_t *)(((char *)(v33)) + v50) = *(uint8_t *)(((char *)(v33)) + v49);
                                            *(uint64_u *)(((char *)(v33)) + (v50 << 3) + 16) = *(uint64_u *)(((char *)(v33)) + ((uint64_t)v49 << 3) + 16);
                                            v8 = *(ptr_u *)&g_149165b78;
                                            v28 = v31;
                                            v29 = v49;
                                        } else {
                                            v28 = v31;
                                            v29 = v38;
                                        }
                                    L_b25:
                                        if ((uint32_t)v44 != 16) break;
                                        v51 = *(uint32_u *)&g_149165b70;
                                        v27 = (v27 + 1) & (v51 - 1);
                                        v30 = v51;
                                    }
                                    *(uint8_t *)(((char *)(v8)) + (uint64_t)v28 * 144 + v29) = 128;
                                    *(uint32_u *)&g_149165b74 = *(uint32_u *)&g_149165b74 - 1;
                                    goto break_b34;
                                continue_14034727c:
                                    v52 = (v24 - 1) & v24;
                                    v24 = v52;
                                } while (v24 != 0);
                            }
                            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) goto break_b34;
                            v9 = v20 + 1;
                        }
                    continue_1403471ff:
                        v53 = (v17 - 1) & v17;
                        v17 = v53;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b34:
    a1->f0x517_8 = 0;
    v54 = *(uint32_u *)&g_149165b80;
    if (v54 != 0) {
        v55 = a1->f0x4cc_32;
        v56 = *(ptr_u *)&g_149165b88;
        v57 = v54 - 1;
        v58 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
        v60 = (v59 >> 16) ^ v59;
        v61 = v60 >> 7;
        v62 = (uint8_t)v60 & 0x7f;
        v63 = v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v64 = v61;
        for (;;) {
            v65 = v64 & v57;
            v66 = ((char *)(v56)) + (uint64_t)v65 * 912;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_eq8x16(v67, v63));
            if (v68 != 0) {
                v69 = (uint16_t)v68;
                for (;;) {
                    v70 = ctz32(v69);
                    if (*(uint32_u *)(((char *)(v66)) + 16 + (uint64_t)v70 * 56) == v55) {
                        v71 = (v65 << 4) | v70;
                        if (v71 == -1) goto break_b55;
                        v72 = (uint64_t)(v70 & 0xf) * 56 + ((uint64_t)(v71 >> 4) * 912 + (uint64_t)v56);
                        if (*(uint32_u *)(v72 + 68) != a1->f0x4c8_32 || *(uint32_u *)(v72 + 64) == 2) goto break_b55;
                        for (;;) {
                            v73 = v61 & v57;
                            v74 = ((char *)(v56)) + (uint64_t)v73 * 912;
                            v75 = *(uint128_t *)v74;
                            v76 = movemask8x16(v_eq8x16(v75, v63));
                            if (v76 != 0) {
                                v77 = (uint16_t)v76;
                                for (;;) {
                                    v78 = ctz32(v77);
                                    if (*(uint32_u *)(((char *)(v74)) + 16 + (uint64_t)v78 * 56) == v55) {
                                        v79 = v78 | (v73 << 4);
                                        if (v79 == -1) goto break_b55;
                                        sub_145ef54c0(v79);
                                        goto break_b55;
                                    }
                                    v80 = (v77 - 1) & v77;
                                    if (v80 == 0) break;
                                    v77 = v80;
                                }
                            }
                            if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) goto break_b55;
                            v61 = v73 + 1;
                        }
                    }
                    v81 = (v69 - 1) & v69;
                    if (v81 == 0) break;
                    v69 = v81;
                }
            }
            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) break;
            v64 = v65 + 1;
        }
    }
break_b55:
    if (a1->f0x5f9_8 == 1) {
        sub_141abfc80(a1->f0x4c8_32, 0);
    }
    sub_144e3af50(((char *)((void *)a1)) + 668);
    v82 = ((char *)((void *)a1)) + 680;
    a1->f0x2a0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_16 = 0xffff;
    a1->f0x571_16 = 0;
    a1->f0x511_8 = 0;
    a1->f0x574_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1240) = 0;
    a1->f0x4e8_64 = 0;
    a1->f0x514_8 = 1;
    a1->f0x519_8 = 0;
    a1->f0x5f9_16 = 1;
    a1->f0x690_32 = 0xffffffff;
    v83 = 28;
    do {
        v84 = ((char *)((void *)a1)) + v83;
        v85 = *(uint32_u *)(((char *)(v84)) - 4);
        if (v85 != -1) {
            sub_140346ef0(((struct class_146521cc0 *)(v82)), v85);
        }
        *(uint64_u *)(((char *)(v84)) - 12) = 0xe38fcf160001ffff;
        *(uint64_u *)(((char *)(v84)) - 4) = 0x7f7fffffffffffff;
        v83 = v83 + 20;
    } while (v83 != 668);
    a1->f0x4f4_64 = 0;
    a1->f0x4fc_32 = 0;
    a1->f0x524_64 = 0x3fffff;
    a1->f0x530_64 = 0;
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
    sub_144fefc30(((char *)((void *)a1)) + 1352);
    ((struct class_146521cc0 *)((struct class_146521cc0 *)v82))->vf3();
    a1->f0x513_8 = 0;
    a1->f0x50d_8 = 0;
    a1->f0x50f_8 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1400)));
    a1->f0x5a0_64 = 0xffffffffffffffff;
    a1->f0x5c8_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1408)));
    a1->f0x5a8_64 = 0xffffffffffffffff;
    a1->f0x5d0_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1416)));
    a1->f0x5b0_64 = 0xffffffffffffffff;
    a1->f0x5d8_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1424)));
    a1->f0x5b8_64 = 0xffffffffffffffff;
    a1->f0x5e0_64 = 0;
    a1->f0x512_8 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1432)));
    a1->f0x5c0_8 = 0;
    a1->f0x5f0_16 = 0;
    a1->f0x5f2_8 = 0;
    a1->f0x5f4_32 = 0;
    a1->f0x5f8_8 = 1;
    a1->f0x694_8 = 0;
    a1->f0x4f0_32 = 0xffffffff;
    if (a1->f0x688_8 != 0) {
        sub_141502d10(0, ((struct s_141502d10_1 *)(((char *)((void *)a1)) + 1624)));
        a1->f0x688_8 = 0;
    }
    a1->f0x5fb_8 = 0;
    v86 = a1->f0x604_32;
    if (v86 != 0) {
        v87 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v88 = zext256_64((uint64_t)v86 - 1);
        v89 = xor256(v_shuffle64x4(v88, v88, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v90 = 0;
        do {
            v91 = v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0);
            v92 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v89)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v89)));
            v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v_eq32x8(v87, v87));
            v94 = ((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93));
            v95 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v94, v94, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   ((char *)((void *)a1)) + 1544,   v90,   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   trunc128_256(v95),   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   extract128_256(v95, 128));
            v90 = v90 + 8;
        } while ((((uint64_t)v86 + 7) & 0xfffffffffffffff8) != v90);
    }
    a1->f0x5fc_8 = 0;
    a1->f0x5e8_64 = 0;
    a1->f0x4_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x515_16 = 0;
    if (a1->f0x50e_8 == 1) {
        sub_1439cc270(v1, 0);
    }
    sub_1439cc300(v1);
    a1->f0x50e_8 = 0;
    return;
}

void sub_1403478a0(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v22, v24, v30, v32, v33, v36, v37, v38, v39, v40, v41,
        v42, v46, v47, v50, v56, v57, v61, v62;
    void *v2, *v8, *v15, *v19, *v21, *v27, *v31, *v34, *v44, *v48, *v54, *v59, *v60;
    uint128_t v4, v5, v9, v35, v45, v55;
    uint64_t v14, v16, v17, v18, v25, v26, v28, v29, v43, v49, v51, v52, v53, v58;
    int32_t v20, v23;
    uint32_t local_74;
    uint8_t local_70[17];

    local_74 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165b08)));
    v1 = *(uint32_u *)&g_149165b28;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
    }
    v2 = *(ptr_u *)&g_149165b30;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 592;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 36) != a1) goto continue_14034792f;
                if ((v12 | (v7 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                sub_143a15aa0(((struct s_1400155c0_1 *)(local_70)), &local_74);
                v13 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v14 = v13 >> 4;
                    v15 = *(ptr_u *)local_70;
                    v16 = v13 & 0xf;
                } else {
                    v15 = *(ptr_u *)local_70;
                    v16 = v13 & 0xf;
                    v14 = v13 >> 4;
                    v17 = v14 * 592 + (uint64_t)v15 + v16 * 36;
                    *(uint32_u *)(v17 + 16) = a1;
                    *(uint16_u *)(v17 + 20) = 0;
                    *(uint64_u *)(v17 + 40) = 0;
                    *(uint32_u *)(v17 + 48) = 0;
                }
                v18 = v14 * 592 + (uint64_t)v15 + v16 * 36;
                v19 = (void *)(v18 + 48);
                v20 = *(uint32_u *)v19;
                if (v20 <= 7) {
                    v21 = (void *)(v18 + 40);
                    v22 = *(uint32_u *)v21;
                    v23 = v22 != 7 ? v22 + 1 : 0;
                    *(uint16_u *)(v18 + 20 + ((int64_t)v23 << 1) + 4) = a2;
                    *(uint32_u *)v21 = v23;
                    *(uint32_u *)v19 = v20 + 1;
                }
                sub_143a15aa0(((struct s_1400155c0_1 *)(local_70)), &local_74);
                v24 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v25 = v24 >> 4;
                    v26 = v24 & 0xf;
                    v27 = *(ptr_u *)local_70;
                } else {
                    v27 = *(ptr_u *)local_70;
                    v26 = v24 & 0xf;
                    v25 = v24 >> 4;
                    v28 = v25 * 592 + (uint64_t)v27 + v26 * 36;
                    *(uint32_u *)(v28 + 16) = a1;
                    *(uint16_u *)(v28 + 20) = 0;
                    *(uint64_u *)(v28 + 40) = 0;
                    *(uint32_u *)(v28 + 48) = 0;
                }
                v29 = v25 * 592 + (uint64_t)v27 + v26 * 36;
                if (*(uint32_u *)(v29 + 48) != *(uint16_u *)(v29 + 20)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                v30 = *(uint32_u *)&g_149165b28;
                if (v30 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                v31 = *(ptr_u *)&g_149165b30;
                v32 = v30 - 1;
                for (;;) {
                    v33 = v3 & v32;
                    v34 = ((char *)(v31)) + (uint64_t)v33 * 592;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v5));
                    if (v36 != 0) {
                        v37 = (uint16_t)v36;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(((char *)(v34)) + 16 + (uint64_t)v38 * 36) != a1) goto continue_140347acb;
                            v39 = (v33 << 4) | v38;
                            if (v39 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                            }
                            v40 = v39 >> 4;
                            v41 = v40;
                            v42 = v38 & 0xf;
                            for (;;) {
                                v43 = v40;
                                v44 = ((char *)(v31)) + v43 * 592;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v47 = v46 == 0 ? 16 : ctz32(v46);
                                if (v40 != v41) {
                                    if (v47 == 0) break;
                                    v48 = ((char *)(v44)) + 16;
                                    v49 = 0;
                                    while ((v50 = (*(uint32_u *)v48 >> 7) & (v30 + 0x1ffffff), (v41 < v50 ? v30 : 0) + (v41 - v50) > (v40 < v50 ? v30 : 0) + (v40 - v50))) {
                                        v49 = v49 + 1;
                                        if (v47 == v49) {
                                            v51 = v47;
                                            goto L_b39;
                                        }
                                        v48 = ((char *)(v48)) + 36;
                                    }
                                    v52 = v42;
                                    v53 = (uint64_t)v41 * 592 + (uint64_t)v31;
                                    *(uint8_t *)(v52 + v53) = *(uint8_t *)(((char *)(v44)) + v49);
                                    v54 = (void *)(v53 + v52 * 36);
                                    *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)v48;
                                    *(v256_u *)(((char *)(v54)) + 20) = *(v256_u *)(((char *)(v48)) + 4);
                                    v55 = *(uint128_t *)v44;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    v51 = v56 == 0 ? 16 : ctz32(v56);
                                } else {
                                    v51 = v47;
                                    v49 = v42;
                                }
                                v57 = v51 - 1;
                                if (v57 != (uint32_t)v49) {
                                    v58 = (uint32_t)v49;
                                    *(uint8_t *)(((char *)(v44)) + v58) = *(uint8_t *)(((char *)(v44)) + v57);
                                    v59 = ((char *)(v44)) + (uint64_t)v57 * 36;
                                    v60 = ((char *)(v44)) + v58 * 36;
                                    *(uint32_u *)(((char *)(v60)) + 16) = *(uint32_u *)(((char *)(v59)) + 16);
                                    *(v256_u *)(((char *)(v60)) + 20) = *(v256_u *)(((char *)(v59)) + 20);
                                    v41 = v43;
                                    v42 = v57;
                                } else {
                                    v41 = v43;
                                    v42 = v49;
                                }
                            L_b39:
                                if ((uint32_t)v51 != 16) break;
                                v40 = (v40 + 1) & v32;
                            }
                            *(uint8_t *)(((char *)(v31)) + (uint64_t)v41 * 592 + v42) = 128;
                            *(uint32_u *)&g_149165b2c = *(uint32_u *)&g_149165b2c - 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                        continue_140347acb:
                            v61 = (v37 - 1) & v37;
                            v37 = v61;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                    }
                    v3 = v33 + 1;
                }
            continue_14034792f:
                v62 = (v11 - 1) & v11;
                v11 = v62;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
}
