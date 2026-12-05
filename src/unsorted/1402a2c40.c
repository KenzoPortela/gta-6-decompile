#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140040580.h"
#include "unsorted/140188d30.h"
#include "unsorted/141515900.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/14516dbd0.h"
#include "unsorted/14516ded0.h"
#include "unsorted/1456ad7b0.h"

void sub_1402a2c40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14927f930;
    *(uint32_u *)&g_14927fafc = 0;
    *(uint32_u *)&g_146c133d8 = 0xffffffff;
    if (v1 == 0) {
        return;
    }
    sub_1402a2c90();
    sub_14516dbd0(*(uint64_u *)&g_14927f930);
    sub_1402a3040(*(uint32_u *)&g_14927fafc); return;
}

void sub_1402a2c90(void)
{
    uint32_t v1, v2, v4, v7, v9, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v29, v30,
        v31, v34, v35, v36, v37, v42, v43, v45, v47, v52, v54;
    uint64_t v3, v5, v6, v10, v17, v26, v27, v32, v33, v38, v39, v40, v44, v48, v49, v50, v53;
    bool v8;
    uint128_t v14, v18, v28, v41;
    void *v46, *v51;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!((uint32_t)sub_144f86280() < 4), 0)) {
        v1 = 0x7fffffff;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 76);
    }
    v2 = *(uint32_u *)&g_14927fb4c;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)g_149280b50;
    v4 = v2;
    v5 = v3;
    do {
        v6 = *(uint64_u *)&g_14927fb50;
        memmove(&g_14927fb50, &g_14927fb58, ((uint64_t)v4 << 3) - 8);
        v7 = v4 - 1;
        *(uint32_u *)&g_14927fb4c = v7;
        v8 = (uint32_t)v6 == 0x7fffffff;
        v9 = v8 ? (uint32_t)v6 : (uint16_t)(v6 >> 32) | ((uint32_t)v6 << 16);
        if ((uint32_t)v3 == 0) {
            v10 = 0;
        } else {
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (uint32_t)(v3 - 1);
                v17 = (uint64_t)v16 * 80 + (uint64_t)g_149280b60;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 2) + 16) != v9) goto continue_1402a2f2a;
                        v22 = (v16 << 4) | v21;
                        if (__builtin_expect(!!(v22 == -1), 1)) {
                            v10 = (uint32_t)v3;
                            goto L_b19;
                        }
                        v23 = v22 >> 4;
                        v24 = v23;
                        v25 = v21 & 0xf;
                        for (;;) {
                            v26 = v23;
                            v27 = v26 * 80 + (uint64_t)g_149280b60;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            v30 = v29 == 0 ? 16 : ctz32(v29);
                            if (v23 != v24) {
                                if (v30 == 0) break;
                                v31 = v5 - 1;
                                local_4c = v31;
                                local_48 = v30;
                                v32 = 0;
                                for (;;) {
                                    v33 = v27 + (v32 << 2) + 16;
                                    v34 = *(uint32_u *)v33;
                                    v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                                    v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                                    v37 = ((v36 >> 7) ^ (v36 >> 23)) & v31;
                                    if ((v24 < v37 ? (uint32_t)v5 : 0) + (v24 - v37) <= (v23 < v37 ? (uint32_t)v5 : 0) + (v23 - v37)) break;
                                    v32 = v32 + 1;
                                    if (__builtin_expect(!!(v30 == v32), 0)) {
                                        v38 = v30;
                                        goto L_b17;
                                    }
                                }
                                v39 = v25;
                                v40 = (uint64_t)v24 * 80 + (uint64_t)g_149280b50;
                                *(uint8_t *)(v39 + v40 + 16) = *(uint8_t *)(v27 + v32);
                                *(uint32_u *)(v40 + (v39 << 2) + 32) = *(uint32_u *)v33;
                                v41 = *(uint128_t *)v27;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v38 = v42 != 0 ? ctz32(v42) : 16;
                            } else {
                                v38 = v30;
                                v32 = v25;
                            }
                            v43 = v38 - 1;
                            if (v43 != (uint32_t)v32) {
                                v44 = (uint32_t)v32;
                                *(uint8_t *)(v27 + v44) = *(uint8_t *)(v27 + v43);
                                *(uint32_u *)(v27 + (v44 << 2) + 16) = *(uint32_u *)(v27 + ((uint64_t)v43 << 2) + 16);
                                v24 = v26;
                                v25 = v43;
                            } else {
                                v24 = v26;
                                v25 = v32;
                            }
                        L_b17:
                            if ((uint32_t)v38 != 16) break;
                            v23 = (v23 + 1) & (uint32_t)(v5 - 1);
                        }
                        *(uint8_t *)(g_149280b50 + (uint64_t)v24 * 80 + v25 + 16) = 128;
                        *(uint32_u *)&g_149280b54 = *(uint32_u *)&g_149280b54 - 1;
                        v10 = (uint32_t)v5;
                        goto L_b19;
                    continue_1402a2f2a:
                        v45 = (v20 - 1) & v20;
                        v20 = v45;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v10 = (uint32_t)v3;
        }
    L_b19:
        if (__builtin_expect(!!((uint8_t)sub_14516ded0((uint32_t)v6, (uint16_t)(uint32_t)(v6 >> 32)) != 0), 1)) {
            v4 = v7;
            goto continue_b30;
        }
        v46 = *(ptr_u *)&g_14927fb00;
        v47 = *(uint32_u *)&g_14927fafc;
        if (v47 != 0) {
            v48 = (uint64_t)v47 << 3;
            if (__builtin_expect(!!(v8), 0)) {
                v49 = 0;
                for (;;) {
                    if (*(uint32_u *)(v46 + v49) == 0x7fffffff) {
                        v4 = v7;
                        goto continue_b30;
                    }
                    v49 = v49 + 8;
                    if (v48 == v49) break;
                }
            } else {
                v50 = 0;
                do {
                    v51 = v46 + v50;
                    v52 = *(uint32_u *)v51;
                    if (((v52 != (uint32_t)v6) | (v52 == 0x7fffffff)) == 0 && *(uint32_u *)(v51 + 4) == (uint32_t)(v6 >> 32)) {
                        v4 = v7;
                        goto continue_b30;
                    }
                    v50 = v50 + 8;
                } while (v48 != v50);
            }
        }
        if (v47 == *(uint32_u *)&g_14927faf8) {
            sub_1456ad7b0((v47 < 2 ? 1 : v47 >> 1) + v47);
            v53 = *(uint32_u *)&g_14927fafc;
            v46 = *(ptr_u *)&g_14927fb00;
        } else {
            v53 = v47;
        }
        v54 = (uint32_t)v53 + 1;
        *(uint32_u *)&g_14927fafc = v54;
        *(uint64_u *)(v46 + (v53 << 3)) = v6;
        if (v54 >= v1) {
            return;
        }
        v10 = *(uint32_u *)g_149280b50;
        v4 = *(uint32_u *)&g_14927fb4c;
        v5 = v10;
    continue_b30:
        v3 = (uint32_t)v10;
    } while (v4 != 0);
    return;
}

void sub_1402a3040(uint32_t a1)
{
    struct s_1402a3040_32 *v1;
    struct s_1402a3040_33 *v2, *v6;
    struct s_1402a3040_34 *v3;
    uint32_t v4, v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30, v31, v34,
        v35, v36, v37, v42, v43, v45, v47, v48, v50;
    void *v14, *v18, *v28, *v32;
    uint128_t v15, v19, v29, v41;
    uint64_t v27, v33, v38, v39, v40, v44, v49, v51, v52;
    struct s_1402a3040_35 *v46;
    bool v53;

    v1 = *(ptr_u *)&g_149276e58;
    if (__builtin_expect(!!(v1->f0xc_32 - v1->f0x10_32 >= a1), 1)) {
        return;
    }
    sub_140004b40(&g_149276e60);
    v2 = *(ptr_u *)&g_149276e98;
    if (v2 == NULL) {
        sub_144d9dab0(&g_149276e60); return;
    }
    v3 = *(ptr_u *)&g_149276e58;
    v4 = a1 - v3->f0xc_32 + v3->f0x10_32;
    if (v4 < 1) {
        sub_144d9dab0(&g_149276e60); return;
    }
    v5 = v4;
    do {
        v6 = (struct s_1402a3040_33 *)v2->f0xc8_64;
        if ((int32_t)v2->f0xd8_32 > 0) goto continue_b27;
        v7 = v2->f0x0_32;
        v8 = *(uint32_u *)&g_149276e80;
        v9 = v7 == 0x7fffffff ? v7 : v2->f0x4_16 | (v7 << 16);
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v10 = v8 - 1;
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = *(ptr_u *)&g_149276e88;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = v14 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + 16 + (v22 << 4)) != v9) goto continue_1402a3399;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) goto break_b23;
                        v24 = v23 >> 4;
                        v25 = v24;
                        v26 = v22 & 0xf;
                        for (;;) {
                            v27 = v24;
                            v28 = v14 + v27 * 272;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            v31 = v30 == 0 ? 16 : ctz32(v30);
                            if (v24 != v25) {
                                if (v31 == 0) break;
                                v32 = v28 + 16;
                                v33 = 0;
                                while ((v34 = *(uint32_u *)v32, v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b, v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35, v37 = ((v36 >> 7) ^ (v36 >> 23)) & v10, v25 - v37 + (v25 < v37 ? v8 : 0) > (v24 < v37 ? v8 : 0) + (v24 - v37))) {
                                    v33 = v33 + 1;
                                    if (v31 == v33) {
                                        v38 = v31;
                                        goto L_b17;
                                    }
                                    v32 = v32 + 16;
                                }
                                v39 = v26;
                                v40 = (uint64_t)v25 * 272 + (uint64_t)v14;
                                *(uint8_t *)(v39 + v40) = *(uint8_t *)(v28 + v33);
                                *(uint128_u *)((v39 << 4) + v40 + 16) = *(uint128_u *)v32;
                                v41 = *(uint128_t *)v28;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v38 = v42 == 0 ? 16 : ctz32(v42);
                            } else {
                                v38 = v31;
                                v33 = v26;
                            }
                            v43 = v38 - 1;
                            if (v43 == (uint32_t)v33) {
                                v25 = v27;
                                v26 = v33;
                            } else {
                                v44 = (uint32_t)v33;
                                *(uint8_t *)(v28 + v44) = *(uint8_t *)(v28 + v43);
                                *(uint128_u *)(v28 + (v44 << 4) + 16) = *(uint128_u *)(v28 + ((uint64_t)v43 << 4) + 16);
                                v25 = v27;
                                v26 = v43;
                            }
                        L_b17:
                            if ((uint32_t)v38 != 16) break;
                            v24 = (v24 + 1) & v10;
                        }
                        *(uint8_t *)(v14 + (uint64_t)v25 * 272 + v26) = 128;
                        *(uint32_u *)&g_149276e84 = *(uint32_u *)&g_149276e84 - 1;
                        goto break_b23;
                    continue_1402a3399:
                        v45 = (v21 - 1) & v21;
                        v21 = v45;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b23:
        sub_1402a3450(v2);
        sub_141515be0(v2);
        v46 = *(ptr_u *)&g_149276e58;
        v47 = ((uint64_t)v2 - v46->f0x0_64) / v46->f0x8_32;
        v48 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
        v49 = v46->f0x20_64;
        v50 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
        v46->f0x10_32 = v46->f0x10_32 - 1;
        v51 = v50 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v46->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | (v50 & 0xfffe0000);
            v52 = v46->f0x20_64;
            v53 = v49 == v52;
            v46->f0x20_64 = v53 ? ((v49 & 0xffffffff00000000) | v51) + 0x100000000 : v52;
            if (__builtin_expect(!!(v49 != v52), 0)) {
                v49 = v53 ? v49 : v52;
            } else {
                break;
            }
        }
        if (v46->f0x18_64 != 0) {
            sub_140189080(v46, v2);
        }
        v5 = v5 - 1;
    continue_b27:
        v2 = v6;
    } while (v2 != NULL && v5 > 0);
    sub_144d9dab0(&g_149276e60); return;
}

void sub_1402a3450(struct s_1402a3450_0 *a1)
{
    struct s_1402a3450_33 *v1, *v3;
    struct s_1402a3450_32 *v2;

    if (*(uint64_u *)&g_149276e90 == (uint64_t)a1) {
        v1 = (struct s_1402a3450_33 *)a1->f0xd0_64;
        *(ptr_u *)&g_149276e90 = v1;
        v1->f0xc8_64 = 0;
        return;
    }
    v2 = (struct s_1402a3450_32 *)a1->f0xc8_64;
    if (*(uint64_u *)&g_149276e98 == (uint64_t)a1) {
        *(ptr_u *)&g_149276e98 = v2;
        v2->f0xd0_64 = 0;
        return;
    }
    v3 = (struct s_1402a3450_33 *)a1->f0xd0_64;
    if (v2 != NULL) {
        v2->f0xd0_64 = (uint64_t)v3;
    }
    if (v3 != NULL) {
        v3->f0xc8_64 = (uint64_t)v2;
    }
    return;
}
