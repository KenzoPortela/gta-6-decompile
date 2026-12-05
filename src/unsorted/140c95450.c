#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c95450.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456fa780.h"

void sub_140c95450(struct s_140c95450_0 *a1, struct s_140c95450_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v10, v13, v14, v15, v16, v23, v26, v27, v30, v32, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v2, v3, v18, v21, v22, v24, v39;
    uint8_t v6, v20;
    uint128_t v7, v12, v29;
    void *v8, *v11, *v17, *v19, *v25, *v28, *v31;
    uint32_t local_64;
    uint64_t local_60;

    sub_140004b40(&g_1477aedb0);
    v1 = a1->f0x308_32;
    v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = (void *)a1->f0x310_64;
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v5;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v8 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v7));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != a3) goto continue_140c956b5;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b6;
                    v17 = v8 + (uint64_t)(v16 >> 4) * 272;
                    v18 = ((v15 & 0xf) << 4) + (uint64_t)v17;
                    v19 = (void *)(v18 + 28);
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    v20 = *(uint8_t *)(v18 + 24);
                    v21 = v20;
                    v22 = ((uint64_t)v17 & 0xffffffffffffff00) | v20;
                    goto L_b17;
                continue_140c956b5:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    v22 = sub_140c957b0(a1->f0x300_32);
    v24 = v1;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v24 != 0), 1)) {
            v25 = (void *)a1->f0x310_64;
            v26 = v24 - 1;
            v27 = v5 & v26;
            for (;;) {
                v28 = v25 + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v7));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    local_60 = (uint64_t)v31;
                    v32 = (uint16_t)v30;
                    for (;;) {
                        local_64 = v32;
                        v33 = ctz32(v32);
                        if (*(uint64_u *)(v31 + (v33 << 4)) == a3) {
                            v34 = (uint32_t)v24 << 4;
                            v35 = v33 | (v27 << 4);
                            if (v35 == v34) {
                                v36 = v34;
                            } else {
                                v37 = v35;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) {
                                        v36 = v37;
                                        goto L_b38;
                                    }
                                    v38 = v37 + 1;
                                    v37 = v38;
                                } while (v34 != v37);
                                v36 = v34;
                            }
                        L_b38:
                            v39 = v36 >> 4;
                            v40 = v36 & 0xf;
                            goto break_b16;
                        }
                        v41 = (v32 - 1) & v32;
                        if (v41 == 0) break;
                        v32 = v41;
                    }
                }
                v42 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v42 != 0) break;
                v27 = (v27 + 1) & v26;
            }
            v43 = a1->f0x30c_32;
            if (v43 == (uint32_t)v24 * 1392 / 100) {
                v44 = v43;
                goto continue_b27;
            }
            v45 = ctz32(v42);
            *(uint8_t *)(v28 + v45) = v6;
            a1->f0x30c_32 = a1->f0x30c_32 + 1;
            v46 = (v27 << 4) | v45;
            v25 = (void *)a1->f0x310_64;
            v47 = a1->f0x308_32 << 4;
            if (v46 == v47) {
                v48 = v46;
            } else {
                v48 = v46;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                    v49 = v48 + 1;
                    if (v47 == v49) {
                        v48 = v47;
                        break;
                    }
                    v48 = v49;
                }
            }
            v50 = v48 & 0xf;
            v39 = v48 >> 4;
            *(uint64_u *)(v25 + v39 * 272 + (v50 << 4) + 16) = a3;
            v40 = v50;
            break;
        }
        v44 = 0;
    continue_b27:
        sub_1456fa780((void *)a1 + 776, v44 << 1);
        v24 = a1->f0x308_32;
        v22 = (uint32_t)v22;
    }
break_b16:
    v21 = (uint8_t)v22;
    *(uint64_u *)(v25 + v39 * 272 + (v40 << 4) + 24) = v21 | 0x100000000;
    a1->f0x300_32 = a1->f0x300_32 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
L_b17:
    a2->f0x0_64 = a3;
    a2->f0x8_64 = (uint64_t)a1 + v21 * 24;
    a2->f0x10_8 = v22;
    sub_144d9dab0(&g_1477aedb0); return;
}

int8_t sub_140c957b0(uint32_t a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(((uint8_t)a1 & 1) == 0), 0)) {
        if (((uint8_t)a1 & 2) != 0) {
            return 1;
        }
        if (((uint8_t)a1 & 4) != 0) {
            return 2;
        }
        if (((uint8_t)a1 & 8) != 0) {
            return 3;
        }
        if (((uint8_t)a1 & 0x10) != 0) {
            return 4;
        }
        if (((uint8_t)a1 & 0x20) != 0) {
            return 5;
        }
        if (((uint8_t)a1 & 0x40) != 0) {
            return 6;
        }
        if ((int8_t)a1 < 0) {
            return 7;
        }
        if ((a1 >> 8) & 1) {
            return 8;
        }
        if ((a1 >> 9) & 1) {
            return 9;
        }
        if ((a1 >> 10) & 1) {
            return 10;
        }
        if ((a1 >> 11) & 1) {
            return 11;
        }
        if ((a1 >> 12) & 1) {
            return 12;
        }
        if ((a1 >> 13) & 1) {
            return 13;
        }
        if ((a1 >> 14) & 1) {
            return 14;
        }
        if ((int16_t)a1 < 0) {
            return 15;
        }
        if ((a1 >> 16) & 1) {
            return 16;
        }
        if ((a1 >> 17) & 1) {
            return 17;
        }
        if ((a1 >> 18) & 1) {
            return 18;
        }
        if ((a1 >> 19) & 1) {
            return 19;
        }
        if ((a1 >> 20) & 1) {
            return 20;
        }
        if ((a1 >> 21) & 1) {
            return 21;
        }
        if ((a1 >> 22) & 1) {
            return 22;
        }
        if ((a1 >> 23) & 1) {
            return 23;
        }
        if ((a1 >> 24) & 1) {
            return 24;
        }
        if ((a1 >> 25) & 1) {
            return 25;
        }
        if ((a1 >> 26) & 1) {
            return 26;
        }
        if ((a1 >> 27) & 1) {
            return 27;
        }
        if ((a1 >> 28) & 1) {
            v1 = 28;
        } else if ((a1 >> 29) & 1) {
            v1 = 29;
        } else if ((a1 >> 30) & 1) {
            v1 = 30;
        } else {
            v1 = (a1 == 0) + 31;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
