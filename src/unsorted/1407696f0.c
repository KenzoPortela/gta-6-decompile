#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407696f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1407625d0.h"
#include "unsorted/14076a160.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e23f40.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144feae90.h"
#include "unsorted/1451c62e0.h"
#include "unsorted/1452a0090.h"
#include "unsorted/145350ed0.h"
#include "unsorted/1453bb610.h"
#include "unsorted/1453bb640.h"
#include "unsorted/1453bb680.h"
#include "unsorted/1453bb6f0.h"
#include "unsorted/14555ca10.h"
#include "unsorted/14555ca30.h"
#include "unsorted/14555ca50.h"

void sub_1407696f0(uint32_t a1)
{
    struct s_1407696f0_32 *v1;
    uint32_t v2, v4, v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v27, v28, v31, v32, v33,
        v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52;
    uint64_t v3, v6, v22, v24, v51;
    struct s_1407696f0_33 *v5;
    void *v8, *v13, *v26, *v29, *v47;
    uint128_t v10, v14, v30;
    uint8_t v23;
    struct s_140769c90_0 *v37;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[12];
    uint64_t local_60;

    if (a1 == 32) {
        sub_14076a160();
        *(uint32_u *)&g_149df796c = 0;
        local_60 = (uint64_t)&g_14a024230;
        sub_145350ed0(&local_60, local_70);
        v1 = *(ptr_u *)local_70;
        v2 = *(uint32_u *)&local_70[8];
        if (((v2 != -1) | (v1 != NULL)) != 1) {
            *(uint8_t *)&g_149df7910 = 1;
            return;
        }
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_74);
            v4 = local_74;
            v5 = (struct s_1407696f0_33 *)sub_144e23f40(v4);
            sub_1453bb6f0(v5);
            if ((uint8_t)sub_1453bb610(v4) != 0) {
                v5->f0x4_8 = 51;
            }
            if (sub_1453bb640(v4) == 0) goto continue_b7;
            sub_140769af0(&local_80, v4);
            v6 = local_80;
            if (v6 == 0) goto continue_b7;
            v7 = *(uint32_u *)&g_149df7928;
            v8 = *(ptr_u *)&g_149df7930;
            if (v7 == 0) {
                v9 = v7 << 4;
            } else {
                v10 = (uint8_t)v6 & 0x7f;
                v11 = (uint32_t)v6 >> 7;
                for (;;) {
                    v12 = v11 & (v7 - 1);
                    v13 = v8 + (uint64_t)v12 * 528;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + (v17 << 5)) != v6) goto continue_140769872;
                            v18 = v17 | (v12 << 4);
                            if (v18 == -1) {
                                v9 = v7 << 4;
                                goto L_b19;
                            }
                            v19 = v7 << 4;
                            if (v18 == v19) {
                                v9 = v18;
                                goto L_b19;
                            }
                            v9 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 528 + (v9 & 0xf)))) goto L_b19;
                                v20 = v9 + 1;
                                if (v19 == v20) {
                                    v9 = v19;
                                    goto L_b19;
                                }
                                v9 = v20;
                            }
                        continue_140769872:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v9 = v7 << 4;
            }
        L_b19:
            v22 = (uint64_t)(v9 >> 4) * 528 + ((v9 & 0xf) << 5);
            if (v22 == (uint64_t)(v7 & 0xfffffff) * 528) {
                v23 = (uint8_t)v6 & 0x7f;
                v24 = v7;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v24 == 0), 0)) {
                        v25 = 0;
                    } else {
                        v26 = *(ptr_u *)&g_149df7930;
                        v27 = v24 - 1;
                        v28 = v27 & ((uint32_t)v6 >> 7);
                        for (;;) {
                            v29 = v26 + (uint64_t)v28 * 528;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v31 != 0) {
                                v32 = (uint16_t)v31;
                                do {
                                    v33 = ctz32(v32);
                                    if (*(uint64_u *)(v29 + 16 + (v33 << 5)) != v6) goto continue_140769974;
                                    v34 = (uint32_t)v24 << 4;
                                    v35 = v33 | (v28 << 4);
                                    if (v35 == v34) {
                                        v36 = v34;
                                        v37 = v26 + (uint64_t)(v36 >> 4) * 528 + ((v36 & 0xf) << 5) + 24;
                                        goto L_b21;
                                    }
                                    v38 = v35;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) goto continue_140769a16;
                                        v39 = v38;
                                        v37 = v26 + (uint64_t)(v39 >> 4) * 528 + ((v39 & 0xf) << 5) + 24;
                                        goto L_b21;
                                    continue_140769a16:
                                        v40 = v38 + 1;
                                        v38 = v40;
                                    } while (v34 != v38);
                                    v41 = v34;
                                    v37 = v26 + (uint64_t)(v41 >> 4) * 528 + ((v41 & 0xf) << 5) + 24;
                                    goto L_b21;
                                continue_140769974:
                                    v42 = (v32 - 1) & v32;
                                    v32 = v42;
                                } while (v32 != 0);
                            }
                            v43 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            if (v43 != 0) break;
                            v28 = (v28 + 1) & v27;
                        }
                        v44 = *(uint32_u *)&g_149df792c;
                        if (v44 != (uint32_t)v24 * 1392 / 100) break;
                        v25 = v44;
                    }
                    sub_140769ee0(v25 << 1);
                    v24 = *(uint32_u *)&g_149df7928;
                }
                v45 = ctz32(v43);
                *(uint8_t *)(v29 + v45) = v23;
                *(uint32_u *)&g_149df792c = *(uint32_u *)&g_149df792c + 1;
                v46 = (v28 << 4) | v45;
                v47 = *(ptr_u *)&g_149df7930;
                v48 = *(uint32_u *)&g_149df7928 << 4;
                if (v46 == v48) {
                    v49 = v46;
                } else {
                    v49 = v46;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 528 + (v49 & 0xf)))) break;
                        v50 = v49 + 1;
                        if (v48 == v50) {
                            v49 = v48;
                            break;
                        }
                        v49 = v50;
                    }
                }
                v51 = ((v49 & 0xf) << 5) + ((uint64_t)(v49 >> 4) * 528 + (uint64_t)v47);
                *(uint64_u *)(v51 + 16) = v6;
                sub_1413d6280(v51 + 24);
                v37 = v47 + (uint64_t)(v49 >> 4) * 528 + ((v49 & 0xf) << 5) + 24;
            } else {
                v37 = v8 + (v22 + 16) + 8;
            }
        L_b21:
            sub_140769c90(v37, v4);
        continue_b7:
            sub_144eaa760(local_70);
            v1 = *(ptr_u *)local_70;
            v52 = *(uint32_u *)&local_70[8];
            v3 = v52;
        } while (((v52 != -1) | (v1 != NULL)) != 0);
        *(uint8_t *)&g_149df7910 = 1;
    } else if (a1 == 2) {
        sub_1453bb680(*(uint32_u *)&g_14a024240); return;
    }
    return;
}

void sub_140769af0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v2, *v13;
    bool v5;
    uint128_t v10, v14;
    uint64_t v23, v24;

    v1 = *(uint32_u *)&g_149df7998;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_149df79a0;
        v3 = v1 << 4;
    } else {
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v2 = *(ptr_u *)&g_149df79a0;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v1 - 1);
            v13 = v2 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(v13 + 16 + (v17 << 4)) & 0x3fffff;
                    if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v4 == v18) & v5) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_140769bd0;
                    v19 = v17 | (v12 << 4);
                    if (__builtin_expect(!!(v19 == -1), 1)) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v20 = v1 << 4;
                    if (v19 == v20) {
                        v3 = v19;
                        goto L_b10;
                    }
                    v3 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) goto L_b10;
                        v21 = v3 + 1;
                        if (v20 == v21) {
                            v3 = v20;
                            goto L_b10;
                        }
                        v3 = v21;
                    }
                continue_140769bd0:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v23 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v23 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v24 = *(uint64_u *)(v2 + (v23 + 16) + 8);
    } else {
        v24 = 0;
    }
    *(uint64_u *)a1 = v24;
    return;
}

void sub_140769c90(struct s_140769c90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v14, v17, v18, v20, v22;
    struct s_140769c90_32 *v2;
    void *v3, *v10, *v15, *v19;
    uint64_t v5, v7, v11, v16, v21, v23, v24;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = (struct s_140769c90_32 *)sub_144da24a0(&g_14a024230, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5) & 0x3fffff;
            if (((v6 != 0x3fffff) & (v1 == v6)) != 0) goto L_b15;
            v5 = v5 + 4;
        } while ((uint64_t)v4 << 2 != v5);
    }
    if (v4 != a1->f0x0_32) {
        v7 = v4;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0x8_64;
            if (v9 != 1) {
                memcpy(v3, v10, (uint64_t)v9 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v10;
            }
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v8;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v7 + 1;
    *(uint32_u *)(v3 + (v7 << 2)) = a2;
L_b15:
    sub_1451c62e0(&g_14a024230, &local_4c, a2);
    v12 = local_4c;
    v13 = v12 & 0x3fffff;
    if (v13 != 0x3fffff) {
        sub_140769c90(a1, v12);
    }
    sub_1452a0090(v2->f0x10_64, v2->f0x20_32, local_48);
    v14 = *(uint32_u *)&local_48[8];
    if (v14 != 0) {
        v15 = *(ptr_u *)local_48;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v15 + v16);
            v18 = v17 & 0x3fffff;
            if ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v18 == v13) & (v18 != 0x3fffff)) : (uint32_t)(v18 == 0x3fffff)) == 0) {
                sub_140769c90(a1, v17);
            }
            v16 = v16 + 4;
        } while ((uint64_t)v14 << 2 != v16);
    }
    v19 = (void *)v2->f0x10_64;
    v20 = v2->f0x20_32;
    v21 = sub_14555ca10(v19, v20);
    if (v21 == 0) {
        v22 = v20;
    } else {
        sub_144feb2d0(&g_14a024230, &local_50, v21);
        sub_140769c90(a1, local_50);
        v19 = (void *)v2->f0x10_64;
        v22 = v2->f0x20_32;
    }
    v23 = sub_14555ca30(v19, v22);
    if (v23 != 0) {
        sub_144feb2d0(&g_14a024230, &local_54, v23);
        sub_140769c90(a1, local_54);
        v19 = (void *)v2->f0x10_64;
        v22 = v2->f0x20_32;
    }
    v24 = sub_14555ca50(v19, v22);
    if (v24 != 0) {
        sub_144feb2d0(&g_14a024230, &local_58, v24);
        sub_140769c90(a1, local_58);
    }
    return;
}

void sub_140769ee0(uint32_t a1)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25, *v26, *v28, *v30, *v31, *v33, *v34;
    uint32_t v2, v17, v18, v22, v23, v27, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v32, v35;
    uint128_t v21;

    v1 = *(ptr_u *)&g_149df7930;
    v2 = *(uint32_u *)&g_149df7928;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_149df7930 = v10;
    *(uint32_u *)&g_149df7928 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b14;
            v15 = *(ptr_u *)&g_149df7930;
            v16 = (uint64_t)v12 + 16 + (v13 << 5);
            v17 = *(uint64_u *)v16;
            v18 = *(uint32_u *)&g_149df7928 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v15 + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v20 + (v23 << 5);
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v16;
            v25 = v24 + 24;
            *(uint128_u *)v25 = 0;
            v26 = (void *)(v16 + 12);
            v27 = *(uint32_u *)v26;
            v28 = (void *)(v16 + 8);
            v29 = *(uint32_u *)v28;
            if (__builtin_expect(!!(((v29 != 0) | (v27 == 0)) != 1), 0)) {
                v30 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                v31 = v24 + 32;
                *(ptr_u *)v31 = v30;
                if (v30 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v25 = v27;
                memcpy(v30, *(uint64_u *)(v16 + 16), (uint64_t)*(uint32_u *)v26 << 2);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v25 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v25 = v29;
                *(uint32_u *)(v24 + 28) = v27;
            }
            v33 = v24 + 32;
            *(uint64_u *)v33 = 0;
            v34 = (void *)(v16 + 16);
            *(uint64_u *)v33 = *(uint64_u *)v34;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)v28 = 0;
            *(uint8_t *)(v24 + 40) = *(uint8_t *)(v16 + 24);
            *(uint8_t *)v14 = 128;
            *(uint32_u *)v26 = 0;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)v28 = 0;
            *(uint64_u *)v34 = 0;
        continue_b14:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 528;
    } while ((uint64_t)v12 != (uint64_t)v2 * 528 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
