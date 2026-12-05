#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409a3510.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/141425030.h"
#include "unsorted/141d68f70.h"
#include "unsorted/141e37860.h"
#include "unsorted/14270b800.h"
#include "unsorted/142b36fe0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f662d0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1454373a0.h"
#include "unsorted/145437da0.h"
#include "unsorted/1456e2c70.h"
#include "unsorted/1456e2cb0.h"

void sub_1409a3510(void)
{
    sub_1409a3530();
    sub_1454373a0();
    sub_1454375c0(); return;
}

void sub_1409a3530(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd7900)));
    v1 = *(uint32_u *)&g_147bd7954;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd7958;
        v3 = 0;
        do {
            sub_1409a3b40(*(uint32_u *)(((char *)(v2)) + v3));
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    *(uint32_u *)&g_147bd7954 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd7900))); return;
}

int32_t sub_1409a3590(struct s_1409a3590_0 *a1, struct s_1409a3590_1 *a2)
{
    uint64_t r15;
    uint64_t rbx;
    uint32_t v1, v5, v9, v10, v14;
    uint64_t v2, v3, v12, v13, v15, v18, v19, v20, v21;
    uint8_t v4, v6, v16;
    struct s_144ef3fe0_0 *v7;
    struct s_1409a3590_32 *v8;
    void *v11;
    struct class_1462b03e0 *v17;
    struct class_1462b03e0 *v22;
    uint8_t local_f0[192];

    v1 = a2->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
        v4 = v3;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
            v4 = v3;
            v5 = 0;
            v6 = 0;
            v7 = NULL;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v2 << 2));
            if (((v9 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
                v4 = v3;
                v5 = 0;
                v6 = 0;
                v7 = NULL;
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    v3 = (v2 & 0xffffffffffffff00) | a2->f0x52_8;
                    v4 = v3;
                    v5 = 0;
                    v6 = 0;
                    v7 = NULL;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    v3 = (rbx & 0xffffffffffffff00) | a2->f0x52_8;
                    if (v11 == NULL) {
                        v4 = v3;
                        v5 = 0;
                        v6 = 0;
                        v7 = NULL;
                    } else {
                        v7 = ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v2 * v8->f0x8_32));
                        v12 = sub_144f662d0(v7);
                        v5 = (r15 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v12 == 0) {
                            v13 = sub_142b372f0(a1, a2, ((uint64_t)v10 & 0xffffffffffffff00) | 1);
                            a2->f0x51_8 = v13;
                            v4 = a2->f0x52_8;
                            v6 = (uint8_t)v13 == 0;
                        } else {
                            v4 = v3;
                            v6 = 0;
                        }
                    }
                }
            }
        }
    }
    v14 = (v3 & 0xffffffffffffff00) | ((((uint8_t)v3 ^ v4) >> 2) & 1);
    if ((v4 & 1) == 0) {
        sub_145437da0(a1->f0x10_64, 0);
        return v14;
    }
    v15 = v5;
    v16 = v4 & 2;
    if ((((uint8_t)v5 ^ 1) | (v16 >> 1)) != 0) {
        if ((uint8_t)v5 == 0) {
            a2->f0x40_32 = 0x1ffff;
            v14 = (v3 & 0xffffffffffffff00) | 1;
            a2->f0x52_8 = v4 & 0xfc;
            sub_142b371d0(0, a2->f0x48_64, ((uint64_t)(a1)), (v15 & 0xffffffffffffff00) | 1, 0, 1);
            if (a2->f0x50_8 == 0) {
                return (v3 & 0xffffffffffffff00) | 2;
            }
            if ((a1->f0x0_64 | a1->f0x8_64) == 0) {
                sub_145437da0(a1->f0x10_64, 0);
                return v14;
            }
            ((struct class_146259810 *)((struct class_146259810 *)local_f0))->ctor(0, a1->f0x10_64, 1);
            v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v17->vt->vf1(v17, local_f0, 0);
            v18 = (uint64_t)local_f0;
            class_146209880__dtor((struct class_146209880 *)v18);
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        if ((v6 | (v16 == 0)) != 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v14 = (v3 & 0xffffffffffffff00) | 1;
        a2->f0x52_8 = v4 & 0xfd;
        sub_142b371d0(((uint64_t)(v7)), a2->f0x48_64, ((uint64_t)(a1)), (v15 & 0xffffffffffffff00) | 1, 0, 0);
        if (a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v19 = (uint64_t)local_f0;
        v20 = a1->f0x10_64;
        v21 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        if (v6 == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        a2->f0x52_8 = v4 | 2;
        sub_142b371d0(((uint64_t)(v7)), a2->f0x48_64, ((uint64_t)(a1)), 0, 1, 0);
        v14 = (v3 & 0xffffffffffffff00) | 1;
        if (a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0) {
            sub_145437da0(a1->f0x10_64, 0);
            return v14;
        }
        v19 = (uint64_t)local_f0;
        v20 = a1->f0x10_64;
        v21 = 0;
    }
    ((struct class_146259810 *)((struct class_146259810 *)v19))->ctor(v7, v20, v21);
    v22 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v22->vt->vf1(v22, v19, 0);
    class_146209880__dtor((struct class_146209880 *)v19);
    sub_145437da0(a1->f0x10_64, 0);
    return v14;
}

void sub_1409a3810(uint64_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18;
    void *v2, *v8;
    uint128_t v5, v9;
    uint64_t v17;

    v1 = *(uint32_u *)&g_147bd7990;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd7998;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bd7998;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v2)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + v12 * 48 + 16) == a1) {
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v14 = v1 << 4;
                        if (v13 == v14) {
                            v4 = v13;
                            v3 = v13;
                            goto L_b6;
                        }
                        v4 = v13;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) {
                                v3 = v14;
                                goto L_b6;
                            }
                            v15 = v4 + 1;
                            if (v14 == v15) {
                                v3 = v14;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v15;
                        }
                    }
                    v16 = (v11 - 1) & v11;
                    if (v16 == 0) break;
                    v11 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v17 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v17 == (uint64_t)(v1 & 0xfffffff) * 784) {
        return;
    }
    sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v2)) + (v17 + 16) + 40))));
    if (v4 == v3) {
        sub_1456e2cb0(v3); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) {
            sub_1456e2cb0(v4); return;
        }
        v18 = v4 + 1;
        v4 = v18;
    } while (v3 != v4);
    sub_1456e2cb0(v3); return;
}

int32_t sub_1409a3990(uint32_t a1)
{
    void *v1, *v9, *v13;
    uint32_t v2, v3, v4, v5, v6, v11, v12, v15, v20, v21;
    uint64_t v7, v8, v14, v16, v17, v18, v22;
    uint128_t v10, v19;

    v1 = *(ptr_u *)&g_147bd7938;
    v2 = *(uint32_u *)&g_147bd7930;
    v3 = a1 >> 4;
    v4 = v2 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v7 * 2320;
        v9 = ((char *)(v1)) + v8;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v3 != v5) {
            if (v12 == 0) break;
            v13 = ((char *)(v1)) + 32 + v8;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v4, v5 - v15 + (v5 < v15 ? v2 : 0) > (v3 < v15 ? v2 : 0) + (v3 - v15))) {
                v14 = v14 + 1;
                if (v12 == v14) {
                    v16 = v12;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 144;
            }
            v17 = v6;
            v18 = (uint64_t)v5 * 2320 + (uint64_t)v1;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(((char *)(v9)) + v14);
            memcpy(((void *)(v17 * 144 + v18 + 16)), ((char *)(v9)) + 16 + v14 * 144, 144);
            v19 = *(uint128_t *)v9;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 != 0 ? ctz32(v20) : 16;
        } else {
            v16 = v12;
            v14 = v6;
        }
        v21 = v16 - 1;
        if (v21 == (uint32_t)v14) {
            v5 = v7;
            v6 = v14;
        } else {
            v22 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v9)) + v22) = *(uint8_t *)(((char *)(v9)) + v21);
            memcpy(((char *)(v9)) + v22 * 144 + 16, ((char *)(v9)) + (uint64_t)v21 * 144 + 16, 144);
            v5 = v7;
            v6 = v21;
        }
    L_b5:
        if ((uint32_t)v16 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(((char *)(v1)) + (uint64_t)v5 * 2320 + v6) = 128;
    *(uint32_u *)&g_147bd7934 = *(uint32_u *)&g_147bd7934 - 1;
    return v6;
}

void sub_1409a3b40(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v11, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v31, v35, v36, v37,
        v38, v39, v41, v42, v47, v52, v54, v76, v81, v82, v83;
    struct s_1409a3b40_32 *v2;
    void *v5, *v6, *v13, *v18, *v29, *v30, *v45, *v57, *v61, *v63, *v80;
    uint8_t v7, v62, v64, v65, v68, v70;
    struct s_1409a3b40_33 *v8;
    uint64_t v10, v12, v27, v28, v32, v34, v43, v44, v46, v48, v49, v50, v51, v53, v55, v56, v58, v59,
        v60, v72, v74, v77;
    uint128_t v15, v19;
    struct s_1409a3b40_34 *v33;
    struct s_1409a3b40_35 *v40;
    struct class_1462b03e0 *v66;
    v256_t v67, v73, v75, v78, v79;
    bool v69;
    struct class_1462b03e0 *v71;
    uint8_t local_158;
    uint8_t local_150;
    uint8_t local_140[40];
    uint64_t local_118;
    uint8_t local_110[17];
    uint8_t local_f8[144];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_f8 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_140)), local_f8);
    v10 = *(uint64_u *)&local_140[16];
    if (v10 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v11 = *(uint32_u *)&g_147bd7930;
    if (v11 == 0) {
        v12 = __clobbered_r9;
        v13 = *(ptr_u *)&g_147bd7938;
        v14 = v11 << 4;
    } else {
        v13 = *(ptr_u *)&g_147bd7938;
        v15 = (uint8_t)v10 & 0x7f;
        v16 = (uint32_t)v10 >> 7;
        v12 = __clobbered_r9;
        for (;;) {
            v17 = v16 & (v11 - 1);
            v18 = ((char *)(v13)) + (uint64_t)v17 * 2320;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v20 != 0) {
                v21 = (uint16_t)v20;
                do {
                    v22 = ctz32(v21);
                    v12 = v22 * 144;
                    if (*(uint64_u *)(((char *)(v18)) + 16 + v12 + 16) != v10) goto continue_1409a3cab;
                    v23 = v22 | (v17 << 4);
                    if (v23 == -1) {
                        v14 = v11 << 4;
                        goto L_b23;
                    }
                    v24 = v11 << 4;
                    if (v23 == v24) {
                        v14 = v23;
                        goto L_b23;
                    }
                    v14 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v14 >> 4) * 2320 + (v14 & 0xf)))) goto L_b23;
                        v25 = v14 + 1;
                        if (v24 == v25) {
                            v14 = v24;
                            goto L_b23;
                        }
                        v14 = v25;
                    }
                continue_1409a3cab:
                    v26 = (v21 - 1) & v21;
                    v21 = v26;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
            v16 = v17 + 1;
        }
        v14 = v11 << 4;
    }
L_b23:
    sub_140d0d180(&local_118, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v6)) + 32))));
    v27 = (uint64_t)(v11 & 0xfffffff) * 2320;
    v28 = (v14 & 0xf) * 144 + (uint64_t)(v14 >> 4) * 2320;
    if (v28 != v27) {
        v29 = ((char *)(v13)) + v28;
        if (*(uint64_u *)(((char *)(v29)) + 16) != *(uint64_u *)local_140 || *(uint32_u *)(((char *)(v29)) + 40) != *(uint32_u *)&local_140[24]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (*(uint64_u *)(((char *)(v29)) + 24) != *(uint64_u *)&local_140[8]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (*(uint64_u *)(((char *)(v29)) + 48) != *(uint64_u *)&local_140[32]) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        v30 = ((char *)(v29)) + 128;
        v31 = *(uint32_u *)v30;
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 == 0x1ffff) {
            v33 = NULL;
            v34 = v31;
        } else {
            v27 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
            if (v27 == 0) {
                v33 = NULL;
                v34 = v31;
            } else {
                v35 = *(uint32_u *)(v27 + 48);
                v36 = *(uint32_u *)(*(uint64_u *)(v27 + 40) + (v32 << 2));
                v37 = (v36 >> 17) & 0x3ff;
                v38 = ((v31 >> 22) ^ v37) | ((v36 & v35) ^ v35);
                v33 = (struct s_1409a3b40_34 *)(v38 == 0 ? *(uint32_u *)(v27 + 8) * (uint32_t)v32 + *(uint64_u *)v27 : 0);
                v34 = v38;
                v12 = v37;
            }
        }
        if (v33 == v6) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        if (v33 != NULL) {
            v34 = sub_144f662d0(v33);
            if ((uint8_t)v34 == 0) {
                v34 = VCALL(v6, 10)(v6, v27);
                if ((uint8_t)v34 == 0) {
                    v12 = __clobbered_r9;
                } else {
                    VCALL(v6, 13)(v6, local_110,   &v34);
                    v39 = *(uint32_u *)local_110;
                    if (v39 == 0) {
                        v12 = __clobbered_r9;
                    } else {
                        v40 = (struct s_1409a3b40_35 *)sub_144ee58e0(*(uint16_u *)(((char *)(v6)) + 208));
                        if (v40 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        if ((uint32_t)sub_141425530(v40->f0xfc_32, ((void *)(v40->f0x100_64)), v39) == -1) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        VCALL(v33, 13)(v33, local_f8, v39);
                        v41 = *(uint32_u *)local_f8;
                        if (v41 != *(uint32_u *)local_110) {
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v42 = *(uint32_u *)&local_f8[12];
                            v43 = v42 & 0xf;
                            v44 = v42 >> 4;
                            if (*(uint8_t *)&local_f8[16] != 0) {
                                v45 = *(ptr_u *)local_f8;
                                v46 = v44 * 1168 + (uint64_t)v45 + v43 * 72;
                                *(uint64_u *)(v46 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v46 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v46 + 56) = 5;
                            } else {
                                v45 = *(ptr_u *)local_f8;
                            }
                            if (*(uint32_u *)(((char *)(v45)) + v44 * 1168 + v43 * 72 + 60) == 5) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                                return;
                            }
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v47 = *(uint32_u *)&local_f8[12];
                            v48 = v47 & 0xf;
                            v49 = v47 >> 4;
                            if (*(uint8_t *)&local_f8[16] == 1) {
                                v50 = v49 * 1168 + *(uint64_u *)local_f8 + v48 * 72;
                                *(uint64_u *)(v50 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v50 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v50 + 56) = 5;
                            } else {
                                v51 = v49 * 1168 + *(uint64_u *)local_f8 + v48 * 72;
                                v52 = *(uint32_u *)(v51 + 60);
                                if (v52 != 0) {
                                    v53 = 0;
                                    do {
                                        if (*(uint32_u *)(v51 + 56 + v53 + 8) == a1) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                                            return;
                                        }
                                        v53 = v53 + 4;
                                    } while ((uint64_t)v52 << 2 != v53);
                                }
                            }
                            sub_141e37860(((struct s_1400155c0_1 *)(local_f8)), ((struct s_140001830_35 *)(local_140)));
                            v54 = *(uint32_u *)&local_f8[12];
                            v55 = v54 & 0xf;
                            v56 = v54 >> 4;
                            if (*(uint8_t *)&local_f8[16] != 0) {
                                v57 = *(ptr_u *)local_f8;
                                v58 = v56 * 1168 + (uint64_t)v57 + v55 * 72;
                                *(uint64_u *)(v58 + 48) = *(uint64_u *)&local_140[32];
                                *(v256_u *)(v58 + 16) = *(v256_u *)local_140;
                                *(uint64_u *)(v58 + 56) = 5;
                                v59 = 0;
                            } else {
                                v57 = *(ptr_u *)local_f8;
                                v59 = *(uint32_u *)(((char *)(v57)) + v56 * 1168 + v55 * 72 + 60);
                            }
                            v60 = v56 * 1168 + (uint64_t)v57 + v55 * 72;
                            *(uint32_u *)(v60 + 60) = v59 + 1;
                            *(uint32_u *)(v60 + ((uint64_t)(uint32_t)v59 << 2) + 64) = a1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                            return;
                        }
                        v34 = v41;
                        v12 = __clobbered_r9;
                    }
                }
            }
        }
        v61 = ((char *)(v29)) + 146;
        v62 = *(uint8_t *)v61;
        v63 = ((char *)(v29)) + 64;
        if (((((v62 & 2) == 0) | ~v62) & 1) != 0) {
            v64 = v62;
        } else {
            v65 = 1;
            if (*(uint8_t *)(((char *)(v29)) + 144) != 0 && (*(uint64_u *)local_140 | *(uint64_u *)&local_140[8]) != 0) {
                ((struct class_146259810 *)((struct class_146259810 *)local_f8))->ctor(v33, *(uint64_u *)&local_140[16], 1);
                v66 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v66->vt->vf1(v66, local_f8, 0);
                class_146209880__dtor((struct class_146209880 *)local_f8);
                v12 = __clobbered_r9;
                v65 = (*(uint8_t *)v61 & 2) >> 1;
            }
            sub_142b371d0(((uint64_t)(v33)), local_118, ((uint64_t)(local_140)), (v12 & 0xffffffffffffff00) | 1, v65, 1);
            v64 = *(uint8_t *)v61;
        }
        v67 = *(v256_u *)(((char *)(v6)) + 64);
        *(v256_u *)(((char *)(v29)) + 96) = *(v256_u *)(((char *)(v6)) + 96);
        *(v256_u *)v63 = v67;
        *(uint32_u *)v30 = a1;
        *(uint8_t *)v61 = v64 | 1;
        *(uint64_u *)(((char *)(v29)) + 136) = local_118;
        v68 = (uint8_t)sub_142b372f0(((struct s_1409a3590_0 *)(local_140)), ((struct s_1409a3590_1 *)(v63)), 0);
        v69 = v68 == 0;
        *(uint8_t *)v61 = (*(uint8_t *)v61 & 0xfd) | (v69 << 1);
        *(uint8_t *)(((char *)(v29)) + 145) = v68;
        if (v69) {
            if (*(uint8_t *)(((char *)(v29)) + 144) == 0 || (*(uint64_u *)local_140 | *(uint64_u *)&local_140[8]) == 0) {
                v70 = 1;
            } else {
                ((struct class_146259810 *)((struct class_146259810 *)local_f8))->ctor(((struct s_1400016d0_33 *)(v6)), *(uint64_u *)&local_140[16], 0);
                v71 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v71->vt->vf1(v71, local_f8, 0);
                class_146209880__dtor((struct class_146209880 *)local_f8);
                v70 = (*(uint8_t *)v61 & 2) >> 1;
            }
        } else {
            v70 = 0;
        }
        v72 = local_118;
        local_158 = v70;
        local_150 = 1;
    } else {
        v73 = *(v256_u *)(((char *)(v6)) + 64);
        v72 = local_118;
        v74 = *(uint64_u *)&local_140[32];
        *(v256_u *)&local_f8[80] = *(v256_u *)(((char *)(v6)) + 96);
        v75 = *(v256_u *)local_140;
        *(v256_u *)&local_f8[48] = v73;
        *(uint64_u *)&local_f8[32] = v74;
        *(v256_u *)local_f8 = v75;
        *(uint32_u *)&local_f8[112] = a1;
        *(uint64_u *)&local_f8[120] = v72;
        *(uint16_u *)&local_f8[128] = 256;
        *(uint8_t *)&local_f8[130] = 1;
        sub_141d68f70(((struct s_1400155c0_1 *)(local_110)), ((struct s_140001830_35 *)(local_f8)));
        if (*(uint8_t *)&local_110[16] == 1) {
            v76 = *(uint32_u *)&local_110[12];
            v77 = (v76 & 0xf) * 144 + ((uint64_t)(v76 >> 4) * 2320 + *(uint64_u *)local_110);
            *(uint64_u *)(v77 + 48) = *(uint64_u *)&local_f8[32];
            *(v256_u *)(v77 + 16) = *(v256_u *)local_f8;
            v78 = *(v256_u *)&local_f8[80];
            v79 = *(v256_u *)&local_f8[112];
            *(v256_u *)(v77 + 64) = *(v256_u *)&local_f8[48];
            *(v256_u *)(v77 + 96) = v78;
            *(v256_u *)(v77 + 128) = v79;
        }
        v80 = *(ptr_u *)&g_147bd7938;
        v81 = *(uint32_u *)&g_147bd7930 << 4;
        if (v81 == 0) {
            v82 = 0;
        } else {
            v82 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v82 >> 4) * 2320 + (v82 & 0xf)))) break;
                v83 = v82 + 1;
                if (v81 == v83) {
                    v82 = v81;
                    break;
                }
                v82 = v83;
            }
        }
        *(ptr_u *)&g_147bd7920 = v80;
        *(uint32_u *)&g_147bd7928 = v81;
        *(uint32_u *)&g_147bd792c = v82;
        local_150 = 1;
        local_158 = 0;
    }
    sub_142b371d0(((uint64_t)(v6)), v72, ((uint64_t)(local_140)), 0, local_158, local_150);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return;
}
