#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406f88e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140162d80.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140c39010.h"
#include "unsorted/141307e40.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144de6230.h"
#include "unsorted/144ebe690.h"
#include "unsorted/14506cc20.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452fb970.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/145388e60.h"
#include "unsorted/1453df200.h"
#include "unsorted/1454128c0.h"
#include "unsorted/145501700.h"

void class_1461d7b50::vf2()
{
    struct s_1406f88e0_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3;
    struct s_1406f88e0_33 *v4;
    void *v9, *v10;
    struct s_1406f88e0_34 *v11;
    uint128_t v12;
    struct s_1406f88e0_35 *v13;
    struct s_145501700_0 *v14;
    struct s_1406f88e0_36 *v15;
    struct s_141307e40_0 *v16;

    v1 = (struct s_1406f88e0_32 *)this->f0x40_64;
    if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af) == 0) {
        return;
    }
    if (this->f0xf0_8 == 0) {
        sub_1406f9010(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
        this->f0xf0_8 = 1;
    }
    sub_145388e60(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v2 = this->f0x90_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v6 = (v5 >> 17) & 0x3ff;
            if (v6 == v2 >> 22) {
                v7 = v4->f0x30_32;
                v8 = v5 & v7;
                if (v8 == v7) {
                    v9 = (void *)v4->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + (uint32_t)v3 * v4->f0x8_32;
                        v11 = (struct s_1406f88e0_34 *)VCALL(v10, 44)(v10, v9, v8, v6);
                        if (v11 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_14506cc20)(v11->f0xa2_16, 0x66778478,   &v12);
                            sub_1406f8ab0(((struct class_1465fb480 *)(this->f0x40_64)), 0xef9373b0, v12);
                        }
                        if (this->f0xf1_8 != 0) {
                            return;
                        }
                        if ((uint8_t)sub_1454128c0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 0x4866e845) == 0) {
                            this->f0xf1_8 = 1;
                            return;
                        }
                        v13 = (struct s_1406f88e0_35 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                        if (sub_1453df200(v13->f0x30_8) != 0) {
                            v14 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
                            if (v14 != NULL) {
                                sub_145501700(v14, v13, 0.0, 1);
                            }
                        }
                        this->f0xf2_8 = 1;
                        this->f0xf1_8 = 1;
                        return;
                    }
                }
            }
        }
    }
    if (this->f0xf1_8 != 1) {
        return;
    }
    if (this->f0xf2_8 != 1) {
        this->f0xf1_8 = 0;
        return;
    }
    v15 = (struct s_1406f88e0_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v15->f0x30_8) != 0) {
        v16 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v16 != NULL) {
            sub_141307e40(v16, v15);
        }
    }
    this->f0xf2_8 = 0;
    this->f0xf1_8 = 0;
    return;
}

void sub_1406f8ab0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1 != NULL) {
        sub_1406f8ac0(a1, a2, a3); return;
    }
    return;
}

void sub_1406f8ac0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3)
{
    int16_t v1;

    if ((uint8_t)sub_144ebef60(((struct s_140004850_16 *)(a1)), a2) == 0) {
        v1 = a1->f0xa2_16;
        if (v1 >= 0) {
            sub_1406f8b30(((struct s_144ebef90_0 *)(g_149eddf08 + (int64_t)v1 * 144)), a2, a3); return;
        }
    }
    return;
}

void sub_1406f8b30(struct s_144ebef90_0 *a1, uint32_t a2, uint128_t a3)
{
    if ((uint8_t)sub_144ebef10(a1, a2, a3) == 0) {
        sub_1452ce320(a1, a2, a3); return;
    }
    return;
}

void sub_1406f8b80(struct s_1452fbe00_1 *a1, void *a2, struct s_1406f8b80_2 *a3)
{
    if (a3 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1), 1)) {
            sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(a1, a3))), a2); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_1406f8bd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v53, v54,
        v55, v56, v57, v58, v59, v60, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v81,
        v82, v83, v84;
    void *v5, *v9, *v19, *v23, *v33, *v37, *v47, *v51, *v61, *v65, *v75, *v79;
    uint128_t v6, v10, v20, v24, v34, v38, v48, v52, v62, v66, v76, v80;

    if (a1 == 0x27eb33d7) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14759a528;
    if (v1 != 0) {
        v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = *(ptr_u *)&g_14759a530;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 80;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2) + 16) == a1) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b11;
                        return 2;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b11:
    v15 = *(uint32_u *)&g_14759a538;
    if (v15 != 0) {
        v16 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
        v18 = (v17 >> 16) ^ v17;
        v19 = *(ptr_u *)&g_14759a540;
        v20 = (uint8_t)v18 & 0x7f;
        v21 = v18 >> 7;
        for (;;) {
            v22 = v21 & (v15 - 1);
            v23 = ((char *)(v19)) + (uint64_t)v22 * 80;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2) + 16) == a1) {
                        if ((v27 | (v22 << 4)) == -1) goto break_b20;
                        return 1;
                    }
                    v28 = (v26 - 1) & v26;
                    v26 = v28;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b20:
    v29 = *(uint32_u *)&g_14759a548;
    if (v29 != 0) {
        v30 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = *(ptr_u *)&g_14759a550;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v32 >> 7;
        for (;;) {
            v36 = v35 & (v29 - 1);
            v37 = ((char *)(v33)) + (uint64_t)v36 * 80;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2) + 16) == a1) {
                        if ((v41 | (v36 << 4)) == -1) goto break_b29;
                        return 3;
                    }
                    v42 = (v40 - 1) & v40;
                    v40 = v42;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b29:
    v43 = *(uint32_u *)&g_14759a558;
    if (v43 != 0) {
        v44 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
        v46 = (v45 >> 16) ^ v45;
        v47 = *(ptr_u *)&g_14759a560;
        v48 = (uint8_t)v46 & 0x7f;
        v49 = v46 >> 7;
        for (;;) {
            v50 = v49 & (v43 - 1);
            v51 = ((char *)(v47)) + (uint64_t)v50 * 80;
            v52 = *(uint128_t *)v51;
            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v53 != 0) {
                v54 = (uint16_t)v53;
                do {
                    v55 = ctz32(v54);
                    if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 2) + 16) == a1) {
                        if ((v55 | (v50 << 4)) == -1) goto break_b38;
                        return 4;
                    }
                    v56 = (v54 - 1) & v54;
                    v54 = v56;
                } while (v54 != 0);
            }
            if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
            v49 = v50 + 1;
        }
    }
break_b38:
    v57 = *(uint32_u *)&g_14759a568;
    if (v57 != 0) {
        v58 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
        v60 = (v59 >> 16) ^ v59;
        v61 = *(ptr_u *)&g_14759a570;
        v62 = (uint8_t)v60 & 0x7f;
        v63 = v60 >> 7;
        for (;;) {
            v64 = v63 & (v57 - 1);
            v65 = ((char *)(v61)) + (uint64_t)v64 * 80;
            v66 = *(uint128_t *)v65;
            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v67 != 0) {
                v68 = (uint16_t)v67;
                do {
                    v69 = ctz32(v68);
                    if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 2) + 16) == a1) {
                        if ((v69 | (v64 << 4)) == -1) goto break_b47;
                        return 5;
                    }
                    v70 = (v68 - 1) & v68;
                    v68 = v70;
                } while (v68 != 0);
            }
            if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
            v63 = v64 + 1;
        }
    }
break_b47:
    v71 = *(uint32_u *)&g_14759a578;
    if (v71 == 0) {
        return 0xffffffff;
    }
    v72 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
    v74 = (v73 >> 16) ^ v73;
    v75 = *(ptr_u *)&g_14759a580;
    v76 = (uint8_t)v74 & 0x7f;
    v77 = v74 >> 7;
    for (;;) {
        v78 = v77 & (v71 - 1);
        v79 = ((char *)(v75)) + (uint64_t)v78 * 80;
        v80 = *(uint128_t *)v79;
        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v81 != 0) {
            v82 = (uint16_t)v81;
            do {
                v83 = ctz32(v82);
                if (*(uint32_u *)(((char *)(v79)) + ((uint64_t)v83 << 2) + 16) == a1) {
                    if ((v83 | (v78 << 4)) != -1) {
                        return 6;
                    }
                    return 0xffffffff;
                }
                v84 = (v82 - 1) & v82;
                v82 = v84;
            } while (v82 != 0);
        }
        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
        v77 = v78 + 1;
    }
    return 0xffffffff;
}

void sub_1406f9010(struct s_1406f9010_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1406f9010_33 *v3;
    struct s_1406f9010_34 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x78_64;
    v2 = *(uint32_u *)(VCALL(v1, 39)(v1)   + 156);
    v3 = (struct s_1406f9010_33 *)sub_144de6230(v2);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
        v5 = (uint32_t)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x28_32 = v5 + ((*(uint32_u *)(v4->f0x28_64 + (v5 << 2)) << 5) & 0xffc00000) + 0x60000;
    }
    a1->f0x87_8 = 1;
    return;
}
