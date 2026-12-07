#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa780.h"

void sub_140c95450(struct s_140c95450_0 *a1, struct s_140c95450_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v10, v11, v14, v16, v17, v18, v25, v28, v29, v32, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v2, v3, v20, v23, v24, v26, v41;
    uint8_t v6, v22;
    uint128_t v7, v13, v31;
    void *v8, *v12, *v15, *v19, *v21, *v27, *v30, *v33;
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
        v9 = v1 - 1;
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v5;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v7));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a3) goto continue_140c956b5;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b6;
                    v19 = v8 + (uint64_t)(v18 >> 4) * 272;
                    v20 = ((v17 & 0xf) << 4) + (uint64_t)v19;
                    v21 = (void *)(v20 + 28);
                    *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                    v22 = *(uint8_t *)(v20 + 24);
                    v23 = v22;
                    v24 = ((uint64_t)v19 & 0xffffffffffffff00) | v22;
                    goto L_b17;
                continue_140c956b5:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b6:
    v24 = sub_140c957b0(a1->f0x300_32);
    v26 = v1;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v26 != 0), 1)) {
            v27 = (void *)a1->f0x310_64;
            v28 = v26 - 1;
            v29 = v5 & v28;
            for (;;) {
                v30 = v27 + (uint64_t)v29 * 272;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v7));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    local_60 = (uint64_t)v33;
                    v34 = (uint16_t)v32;
                    for (;;) {
                        local_64 = v34;
                        v35 = ctz32(v34);
                        if (__builtin_expect(!!(*(uint64_u *)(v33 + (v35 << 4)) == a3), 0)) {
                            v37 = v35 | (v29 << 4);
                            v36 = (uint32_t)v26 << 4;
                            if (v37 == v36) {
                                v38 = v36;
                            } else {
                                v39 = v37;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                                        v38 = v39;
                                        goto L_b38;
                                    }
                                    v40 = v39 + 1;
                                    v39 = v40;
                                } while (v36 != v39);
                                v38 = v36;
                            }
                        L_b38:
                            v41 = v38 >> 4;
                            v42 = v38 & 0xf;
                            goto break_b16;
                        }
                        v43 = (v34 - 1) & v34;
                        if (v43 == 0) break;
                        v34 = v43;
                    }
                }
                v44 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v44 != 0) break;
                v29 = (v29 + 1) & v28;
            }
            v45 = a1->f0x30c_32;
            if (v45 == (uint32_t)v26 * 1392 / 100) {
                v46 = v45;
                goto continue_b27;
            }
            v47 = ctz32(v44);
            *(uint8_t *)(v30 + v47) = v6;
            a1->f0x30c_32 = a1->f0x30c_32 + 1;
            v27 = (void *)a1->f0x310_64;
            v48 = (v29 << 4) | v47;
            v49 = a1->f0x308_32 << 4;
            if (v48 == v49) {
                v50 = v48;
            } else {
                v50 = v48;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) break;
                    v51 = v50 + 1;
                    if (v49 == v51) {
                        v50 = v49;
                        break;
                    }
                    v50 = v51;
                }
            }
            v52 = v50 & 0xf;
            v41 = v50 >> 4;
            *(uint64_u *)(v27 + v41 * 272 + (v52 << 4) + 16) = a3;
            v42 = v52;
            break;
        }
        v46 = 0;
    continue_b27:
        sub_1456fa780((void *)a1 + 776, v46 << 1);
        v26 = a1->f0x308_32;
        v24 = (uint32_t)v24;
    }
break_b16:
    v23 = (uint8_t)v24;
    *(uint64_u *)(v27 + v41 * 272 + (v42 << 4) + 24) = v23 | 0x100000000;
    a1->f0x300_32 = a1->f0x300_32 & rol32(0xfffffffe, (uint8_t)v24 & 0x1f);
L_b17:
    a2->f0x8_64 = (uint64_t)a1 + v23 * 24;
    a2->f0x0_64 = a3;
    a2->f0x10_8 = v24;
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
